// ===== _ZN15TileTessellatorC1ER11TessellatorP10TileSource @ 0x221a18 =====
// Alternative name is '_ZN15TileTessellatorC2ER11TessellatorP10TileSource'
void __fastcall TileTessellator::TileTessellator(TileTessellator *this, Tessellator *a2, TileSource *a3)
{
  void *v5; // r0
  unsigned int v6; // r0
  size_t v7; // r6
  void *v8; // r7
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v12[2]; // [sp+Ch] [bp-8h] BYREF

  *((_DWORD *)this + 1) = a3;
  *(_BYTE *)this = 0;
  *((_BYTE *)this + 1) = 0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TileTessellator *)((char *)this + 8));
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 41) = 0;
  *((_BYTE *)this + 42) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 43) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  sub_3AC20C(v12, "ui_item", v11);
  MaterialPtr::MaterialPtr(
    (TileTessellator *)((char *)this + 652),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)v12);
  v5 = (void *)(v12[0] - 12);
  if ( (int *)(v12[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v5);
  }
  *((_DWORD *)this + 166) = a2;
  AABB::AABB((TileTessellator *)((char *)this + 668));
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 0;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 178) = 1065353216;
  v6 = sub_3AC360((char *)this + 712, 10);
  *((_DWORD *)this + 175) = v6;
  if ( v6 >= 0x40000000 )
    sub_3AC550(v6);
  v7 = 4 * v6;
  v8 = (void *)operator new(4 * v6);
  memset(v8, 0, v7);
  *((_DWORD *)this + 174) = v8;
  *((_DWORD *)this + 180) = 0;
  *((_DWORD *)this + 181) = 0;
  *((_DWORD *)this + 182) = 0;
  *((_DWORD *)this + 183) = 0;
  memset((char *)this + 128, 0, 0x18u);
}


// ===== _ZN15TileTessellator13_getTileColorERK7TilePosP4Tile @ 0x221b3c =====
float *__fastcall TileTessellator::_getTileColor(float *a1, int a2, _DWORD *a3, int a4)
{
  unsigned int v5; // r0
  int v6; // s14
  int v7; // s11
  int v8; // r3
  int v9; // s13

  v5 = (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a4 + 180))(
         a4,
         *(_DWORD *)(a2 + 4),
         *a3,
         a3[1],
         a3[2]);
  v6 = (unsigned __int8)v5;
  v7 = BYTE2(v5);
  v8 = BYTE1(v5);
  v9 = HIBYTE(v5);
  *a1 = (float)v7 * 0.0039216;
  a1[1] = (float)v8 * 0.0039216;
  a1[2] = (float)v6 * 0.0039216;
  a1[3] = (float)v9 * 0.0039216;
  return a1;
}


// ===== _ZN15TileTessellator15tessellateTorchEP4Tilefffff @ 0x221bb4 =====
int __fastcall TileTessellator::tessellateTorch(
        TileTessellator *this,
        Tile *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float *v10; // r0
  float v11; // s12
  float v12; // s19
  float v13; // s11
  float v14; // s15
  float v15; // s18
  float v16; // s16
  float v17; // s23
  float v18; // s24
  float v19; // s17
  float v20; // s19
  float v21; // s26
  float v22; // s28
  float v23; // s12
  float v24; // s25
  float v25; // r1
  float v26; // s28
  float v27; // s26
  float v28; // s24
  float v29; // s15
  float v30; // s26
  float v31; // s24
  float v32; // s28
  float v33; // s23
  float v34; // s22
  float v35; // s21
  float v36; // s27

  if ( *((_BYTE *)this + 40) )
    v10 = (float *)((char *)this + 8);
  else
    v10 = (float *)(*(int (__fastcall **)(Tile *))(*(_DWORD *)a2 + 28))(a2);
  v11 = v10[1];
  v12 = v10[3];
  v13 = v12 - v11;
  v14 = v10[2] - *v10;
  v15 = (float)(v11 + 0.0001) + (float)((float)(v12 - v11) * 0.375);
  v16 = (float)(*v10 + -0.0001) + (float)(v14 * 0.5625);
  v17 = a3 + 0.5;
  v18 = a5 + 0.5;
  v19 = (float)(*v10 + 0.0001) + (float)(v14 * 0.4375);
  if ( v15 != 0.0 )
    v11 = (float)(v11 + 0.0001) + (float)((float)(v12 - v11) * 0.375);
  v20 = v12 - 0.0001;
  v21 = v17 + (float)(a6 * 0.38125);
  v22 = v18 + (float)(a7 * 0.38125);
  v23 = v11 + (float)(v13 * 0.125);
  v24 = v22 - 0.0625;
  Tessellator::vertexUV(
    *((Tessellator **)this + 166),
    v21 - 0.0625,
    a4 + 0.61875,
    v22 - 0.0625,
    (float)(*v10 + 0.0001) + (float)(v14 * 0.4375),
    v15);
  v25 = v21 - 0.0625;
  v26 = v22 + 0.0625;
  v27 = v21 + 0.0625;
  Tessellator::vertexUV(*((Tessellator **)this + 166), v25, a4 + 0.61875, v26, v19, v23 - 0.0001);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v27, a4 + 0.61875, v26, v16, v23 - 0.0001);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v27, a4 + 0.61875, v24, v16, v15);
  v28 = v18 + (float)((float)(a7 * 0.61875) * 0.61875);
  v29 = v17 + (float)((float)(a6 * 0.61875) * 0.61875);
  v30 = v28 + 0.0625;
  v31 = v28 - 0.0625;
  v32 = (float)((float)(a6 * 0.61875) + 0.0625) + v29;
  v33 = v30 + (float)(a7 * 0.61875);
  v34 = (float)(v29 - 0.0625) + (float)(a6 * 0.61875);
  v35 = v31 + (float)(a7 * 0.61875);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v32, a4, v33, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v33, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v35, v16, v20);
  v36 = (float)(v29 + 0.0625) + (float)(a6 * 0.61875);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v32, a4, v35, v16, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 - 0.0625, a4 + 0.61875, v31, v19, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v35, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v33, v16, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 - 0.0625, a4 + 0.61875, v30, v16, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 + 0.0625, a4 + 0.61875, v30, v19, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v32, a4, v33, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v32, a4, v35, v16, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 + 0.0625, a4 + 0.61875, v31, v16, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 - 0.0625, a4 + 0.61875, v30, v19, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v33, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v36, a4, v33, v16, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 + 0.0625, a4 + 0.61875, v30, v16, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v29 + 0.0625, a4 + 0.61875, v31, v19, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v36, a4, v35, v19, v20);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v34, a4, v35, v16, v20);
  return Tessellator::vertexUV(*((Tessellator **)this + 166), v29 - 0.0625, a4 + 0.61875, v31, v16, v15);
}


// ===== _ZN15TileTessellator22tessellateCrossTextureERK22TextureUVCoordinateSetfffbP4Tile @ 0x221f60 =====
int __fastcall TileTessellator::tessellateCrossTexture(
        Tessellator **this,
        const TextureUVCoordinateSet *a2,
        float a3,
        float a4,
        float a5,
        bool a6,
        Tile *a7)
{
  float v9; // s20
  float v10; // r8
  float v11; // r6
  float v12; // s16
  float v13; // r5
  float v14; // r7
  float v15; // s17
  int result; // r0
  _DWORD v17[2]; // [sp+Ch] [bp-10h] BYREF
  int v18; // [sp+14h] [bp-8h]

  v9 = a5 + 0.14;
  v10 = *(float *)a2;
  v11 = *((float *)a2 + 2);
  v12 = a4;
  v13 = *((float *)a2 + 1);
  v14 = *((float *)a2 + 3);
  v15 = a5 + 0.86;
  if ( a7 == (Tile *)Tile::tallgrass )
  {
    TilePos::TilePos((TilePos *)v17, a3, a4, a5);
    v12 = v12
        - vcvts_n_f32_s32(
            ((_BYTE)v18
           + (unsigned __int8)(((_DWORD)&elf_hash_bucket[5151] + 3) * v17[1])
           + (unsigned __int8)((_DWORD)&unk_88F9FA * v17[0]))
          & 3,
            4u);
  }
  Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12 + 1.0, v9, v10, v13);
  Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12, v9, v10, v14);
  Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12, v15, v11, v14);
  Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12 + 1.0, v15, v11, v13);
  Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12 + 1.0, v15, v10, v13);
  Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12, v15, v10, v14);
  Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12, v9, v11, v14);
  result = Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12 + 1.0, v9, v11, v13);
  if ( a6 )
  {
    Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12 + 1.0, v15, v10, v13);
    Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12, v15, v10, v14);
    Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12, v9, v11, v14);
    Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12 + 1.0, v9, v11, v13);
    Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12 + 1.0, v9, v10, v13);
    Tessellator::vertexUV(*(this + 166), a3 + 0.86, v12, v9, v10, v14);
    Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12, v15, v11, v14);
    return Tessellator::vertexUV(*(this + 166), a3 + 0.14, v12 + 1.0, v15, v11, v13);
  }
  return result;
}


// ===== _ZN15TileTessellator22tessellateCrossTextureEP4Tilehfffb @ 0x2221ac =====
int __fastcall TileTessellator::tessellateCrossTexture(
        TileTessellator *this,
        Tile *a2,
        unsigned __int8 a3,
        float a4,
        float a5,
        float a6,
        Tile *a7)
{
  const TextureUVCoordinateSet *v10; // r1

  if ( *((_BYTE *)this + 40) )
    v10 = (TileTessellator *)((char *)this + 8);
  else
    v10 = (const TextureUVCoordinateSet *)(*(int (__fastcall **)(Tile *))(*(_DWORD *)a2 + 32))(a2);
  return TileTessellator::tessellateCrossTexture((Tessellator **)this, v10, a4, a5, a6, (bool)a7, a2);
}


// ===== _ZN15TileTessellator26tessellateCrossPolyTextureERK22TextureUVCoordinateSetRK4Vec3bP4Tile @ 0x2221ec =====
int __fastcall TileTessellator::tessellateCrossPolyTexture(int a1, int a2, _DWORD *a3, int a4)
{
  TileTextureTessellator::render(
    *(_DWORD *)(a1 + 664),
    *a3,
    a3[1],
    a3[2],
    a2,
    1,
    16,
    1110704128,
    &Vec3::ZERO,
    a4,
    *(unsigned __int8 *)(a1 + 1));
  return TileTextureTessellator::render(
           *(_DWORD *)(a1 + 664),
           *a3,
           a3[1],
           a3[2],
           a2,
           1,
           16,
           1124532224,
           &Vec3::ZERO,
           a4,
           *(unsigned __int8 *)(a1 + 1));
}


// ===== _ZN15TileTessellator21tessellateStemTextureEP4Tilehffff @ 0x222270 =====
int __fastcall TileTessellator::tessellateStemTexture(
        TileTessellator *this,
        Tile *a2,
        unsigned __int8 a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float *v9; // r3
  float v10; // s16
  float v11; // r11
  float v12; // s18
  float v13; // s17

  v9 = (float *)((char *)this + 8);
  if ( !*((_BYTE *)this + 40) )
    v9 = (float *)(*(int (__fastcall **)(Tile *))(*(_DWORD *)a2 + 32))(a2);
  v10 = v9[1];
  v11 = *v9;
  v12 = v9[2];
  v13 = (float)(v10 + -0.0001) + (float)((float)(v9[3] - v10) * a4);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a4 + a6, a7 + 0.05, *v9, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a6, a7 + 0.05, v11, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a6, a7 + 0.95, v12, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a4 + a6, a7 + 0.95, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a4 + a6, a7 + 0.95, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a6, a7 + 0.95, v12, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a6, a7 + 0.05, v11, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a4 + a6, a7 + 0.05, v11, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a4 + a6, a7 + 0.95, v11, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a6, a7 + 0.95, v11, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a6, a7 + 0.05, v12, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a4 + a6, a7 + 0.05, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a4 + a6, a7 + 0.05, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.95, a6, a7 + 0.05, v12, v13);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a6, a7 + 0.95, v11, v13);
  return Tessellator::vertexUV(*((Tessellator **)this + 166), a5 + 0.05, a4 + a6, a7 + 0.95, v11, v10);
}


// ===== _ZN15TileTessellator24tessellateStemDirTextureEP4Tilehiffff @ 0x222478 =====
int __fastcall TileTessellator::tessellateStemDirTexture(
        Tessellator **this,
        Tile *a2,
        unsigned __int8 a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v8; // r2
  char *ConnectedTexture; // r0
  float v12; // r5
  float v13; // r6
  float v14; // r7
  float v15; // r8
  float v16; // s19
  float v17; // s16
  float v18; // s20
  float v19; // r2
  float v20; // r1
  float v21; // r3

  v8 = *((unsigned __int8 *)this + 40);
  ConnectedTexture = (char *)(this + 2);
  if ( !v8 )
    ConnectedTexture = StemTile::getConnectedTexture(a2);
  v12 = *(float *)ConnectedTexture;
  v13 = *((float *)ConnectedTexture + 2);
  v14 = *((float *)ConnectedTexture + 1);
  v15 = *((float *)ConnectedTexture + 3);
  if ( ((((int)(a4 + 1 + ((unsigned int)(a4 + 1) >> 31)) < 0) + (unsigned __int8)((a4 + 1) / 2)) & 1)
     - ((a4 + 1 + ((unsigned int)(a4 + 1) >> 31)) >> 31) == 1 )
  {
    v12 = *((float *)ConnectedTexture + 2);
    v13 = *(float *)ConnectedTexture;
  }
  v16 = a8 + 1.0;
  v17 = a6 + 0.5;
  v18 = a7 + a5;
  if ( a4 <= 1 )
  {
    Tessellator::vertexUV(*(this + 166), a6, v18, a8 + 0.5, v12, v14);
    Tessellator::vertexUV(*(this + 166), a6, a7, a8 + 0.5, v12, v15);
    Tessellator::vertexUV(*(this + 166), a6 + 1.0, a7, a8 + 0.5, v13, v15);
    Tessellator::vertexUV(*(this + 166), a6 + 1.0, v18, a8 + 0.5, v13, v14);
    Tessellator::vertexUV(*(this + 166), a6 + 1.0, v18, a8 + 0.5, v13, v14);
    Tessellator::vertexUV(*(this + 166), a6 + 1.0, a7, a8 + 0.5, v13, v15);
    Tessellator::vertexUV(*(this + 166), a6, a7, a8 + 0.5, v12, v15);
    v19 = a7 + a5;
    v20 = a6;
    v21 = a8 + 0.5;
  }
  else
  {
    Tessellator::vertexUV(*(this + 166), v17, v18, v16, v12, v14);
    Tessellator::vertexUV(*(this + 166), v17, a7, v16, v12, v15);
    Tessellator::vertexUV(*(this + 166), v17, a7, a8, v13, v15);
    Tessellator::vertexUV(*(this + 166), v17, v18, a8, v13, v14);
    Tessellator::vertexUV(*(this + 166), v17, v18, a8, v13, v14);
    Tessellator::vertexUV(*(this + 166), v17, a7, a8, v13, v15);
    Tessellator::vertexUV(*(this + 166), v17, a7, v16, v12, v15);
    v19 = a7 + a5;
    v20 = a6 + 0.5;
    v21 = a8 + 1.0;
  }
  return Tessellator::vertexUV(*(this + 166), v20, v19, v21, v12, v14);
}


// ===== _ZN15TileTessellator10_findDepthERK7TilePosf @ 0x22269c =====
float __fastcall TileTessellator::_findDepth(TileSource **this, const TilePos *a2, float a3)
{
  int v3; // r3
  int v6; // r2
  float v7; // s16
  int TilePtr; // r0
  float v9; // s16
  float v10; // s16
  int v12; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+8h] [bp-8h]
  int v14; // [sp+Ch] [bp-4h]

  v3 = *((_DWORD *)a2 + 1);
  v6 = *((_DWORD *)a2 + 2);
  v12 = *(_DWORD *)a2;
  v13 = v3;
  v14 = v6;
  if ( v3 > 0 )
  {
    v7 = 0.0;
    while ( 1 )
    {
      TilePtr = TileSource::getTilePtr(*(this + 1), (const TilePos *)&v12);
      if ( TilePtr )
      {
        if ( *(_DWORD *)(TilePtr + 108) != Material::water || (--v13, v13 <= 0) )
        {
LABEL_8:
          v9 = v7 * 0.05;
          goto LABEL_9;
        }
      }
      else
      {
        v7 = v7 + 1.0;
        if ( --v13 <= 0 )
          goto LABEL_8;
      }
      if ( v7 > 20.0 )
        goto LABEL_8;
    }
  }
  v9 = 0.0;
LABEL_9:
  v10 = v9 + a3;
  if ( v10 <= 1.0 )
    return v10;
  else
    return 1.0;
}


// ===== _ZN15TileTessellator23_randomizeFaceDirectionEP4TileaRK7TilePos @ 0x222748 =====
int __fastcall TileTessellator::_randomizeFaceDirection(int result, int a2, int a3, _DWORD *a4)
{
  int v4; // r2
  int v5; // r3

  if ( ((*(_DWORD *)(a2 + 132) >> a3) & 1) != 0 )
  {
    v4 = result + 4 * a3;
    if ( !*(_DWORD *)(v4 + 128) )
    {
      v5 = (116129781 * a4[2]) ^ (((_DWORD)&off_2FC20C + 3) * *a4) ^ a4[1];
      *(_DWORD *)(v4 + 128) = ((unsigned int)(11 * v5 + 42317861 * v5 * v5) >> 24) & 3;
      return v5 * v5;
    }
  }
  return result;
}


// ===== _ZN15TileTessellator9canRenderEi @ 0x2227a4 =====
bool __fastcall TileTessellator::canRender(TileTessellator *this, int a2)
{
  _BOOL4 v2; // r3
  bool v3; // cc
  bool v4; // zf

  v2 = ((unsigned int)this & 0xFFFFFFDF) == 0;
  if ( this == (TileTessellator *)((char *)&dword_40 + 3) )
    v2 = 1;
  if ( v2 )
    return 1;
  v3 = (unsigned int)this > 0xD;
  if ( this != (TileTessellator *)&byte_9[4] )
    v3 = (unsigned int)this - 10 > 1;
  if ( !v3 || (unsigned int)this - 21 <= 1 )
    return 1;
  v4 = this == (TileTessellator *)((char *)&dword_1C + 3);
  if ( this != (TileTessellator *)((char *)&dword_1C + 3) )
    return this == (TileTessellator *)((char *)off_18 + 2);
  return v4;
}


// ===== _ZN15TileTessellator20tessellateRowTextureEP4Tilehfff @ 0x2227e0 =====
int __fastcall TileTessellator::tessellateRowTexture(
        TileTessellator *this,
        Tile *a2,
        unsigned __int8 a3,
        float a4,
        float a5,
        float a6)
{
  float *v8; // r3
  float v9; // r10
  float v10; // r7
  float v11; // r9
  float v12; // r8

  v8 = (float *)((char *)this + 8);
  if ( !*((_BYTE *)this + 40) )
    v8 = (float *)(*(int (__fastcall **)(Tile *))(*(_DWORD *)a2 + 32))(a2);
  v9 = *v8;
  v10 = v8[1];
  v11 = v8[3];
  v12 = v8[2];
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.25, a5 + 1.0, a6, *v8, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.25, a5, a6, v9, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.25, a5, a6 + 1.0, v12, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.25, a5 + 1.0, a6 + 1.0, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.75, a5 + 1.0, a6 + 1.0, v9, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.75, a5, a6 + 1.0, v9, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.75, a5, a6, v12, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 0.75, a5 + 1.0, a6, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4, a5 + 1.0, a6 + 0.25, v9, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4, a5, a6 + 0.25, v9, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 1.0, a5, a6 + 0.25, v12, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 1.0, a5 + 1.0, a6 + 0.25, v12, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 1.0, a5 + 1.0, a6 + 0.75, v9, v10);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4 + 1.0, a5, a6 + 0.75, v9, v11);
  Tessellator::vertexUV(*((Tessellator **)this + 166), a4, a5, a6 + 0.75, v12, v11);
  return Tessellator::vertexUV(*((Tessellator **)this + 166), a4, a5 + 1.0, a6 + 0.75, v12, v10);
}


// ===== _ZN15TileTessellator14clearTileCacheEv @ 0x2229e4 =====
void *__fastcall TileTessellator::clearTileCache(TileTessellator *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *result; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 176);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      Mesh::~Mesh((Mesh *)(v2 + 2));
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  result = memset(*((void **)this + 174), 0, 4 * *((_DWORD *)this + 175));
  *((_DWORD *)this + 177) = 0;
  *((_DWORD *)this + 176) = 0;
  return result;
}


// ===== _ZN15TileTessellator10resetCacheERK7TilePosP10TileSource @ 0x222a24 =====
int __fastcall TileTessellator::resetCache(TileTessellator *this, const TilePos *a2, TileSource *a3)
{
  return TileTessallatorCache::reset((TileTessellator *)((char *)this + 720), a3, a2);
}


// ===== _ZN15TileTessellator14getWaterHeightERK7TilePosPK8Material @ 0x222a84 =====
float __fastcall TileTessellator::getWaterHeight(TileTessellator *this, const TilePos *a2, const Material *a3)
{
  float v3; // s16
  int v7; // r4
  TileSource *v8; // r0
  int v9; // r2
  int v10; // r7
  const Material *Material; // r0
  LiquidTile *Data; // r0
  int v14; // r1
  LiquidTile *v15; // r11
  int v16; // [sp+4h] [bp-20h]
  int v17; // [sp+8h] [bp-1Ch] BYREF
  int v18; // [sp+Ch] [bp-18h]
  int v19; // [sp+10h] [bp-14h]
  _DWORD v20[4]; // [sp+14h] [bp-10h] BYREF

  v3 = 0.0;
  v7 = 0;
  v16 = 0;
  while ( 1 )
  {
    v8 = (TileSource *)*((_DWORD *)this + 1);
    v9 = *((_DWORD *)a2 + 2) - (v7 >> 1);
    v10 = *(_DWORD *)a2;
    v18 = *((_DWORD *)a2 + 1);
    v19 = v9;
    v20[1] = v18 + 1;
    v20[2] = v9;
    v17 = v10 - (v7 & 1);
    v20[0] = v17;
    if ( a3 == (const Material *)TileSource::getMaterial(v8, (const TilePos *)v20) )
      break;
    Material = (const Material *)TileSource::getMaterial(*((TileSource **)this + 1), (const TilePos *)&v17);
    if ( Material == a3 )
    {
      Data = (LiquidTile *)TileTessellator::getData((TileSource **)this, (const TilePos *)&v17);
      v15 = Data;
      if ( (unsigned __int8)((_BYTE)Data - 1) > 6u )
      {
        v16 += 10;
        v3 = v3 + (float)(COERCE_FLOAT(LiquidTile::getHeightFromData(Data, v14)) * 10.0);
      }
      ++v16;
      v3 = v3 + COERCE_FLOAT(LiquidTile::getHeightFromData(v15, v14));
    }
    else if ( !*((_BYTE *)Material + 13) )
    {
      v3 = v3 + 1.0;
      ++v16;
    }
    if ( ++v7 == 4 )
      return 1.0 - (float)(v3 / (float)v16);
  }
  return 1.0;
}


// ===== _ZN15TileTessellator5blendEiiii @ 0x222b74 =====
int __fastcall TileTessellator::blend(TileTessellator *this, int a2, int a3, int a4, int a5)
{
  return 0;
}


// ===== _ZN15TileTessellator13isTranslucentEPK4Tile @ 0x222b78 =====
int __fastcall TileTessellator::isTranslucent(TileTessellator *this, const Tile *a2)
{
  return 0;
}


// ===== _ZN15TileTessellator13isSolidRenderEPK4Tile @ 0x222b7c =====
int __fastcall TileTessellator::isSolidRender(TileTessellator *this, const Tile *a2)
{
  return 0;
}


// ===== _ZN15TileTessellator7guiTex1Ej @ 0x222bd4 =====
int __fastcall TileTessellator::guiTex1(Tessellator **this, unsigned int a2)
{
  return Tessellator::tex1(*(this + 166), (float)(unsigned __int16)a2 * 0.0039062, (float)HIWORD(a2) * 0.0039062);
}


// ===== _ZN15TileTessellator16getLightEmissionEP4Tile @ 0x222c08 =====
Tile *__fastcall TileTessellator::getLightEmission(TileTessellator *this, Tile *a2)
{
  Tile *result; // r0
  unsigned __int8 v3[4]; // [sp+0h] [bp-Ch] BYREF
  _BYTE v4[8]; // [sp+4h] [bp-8h] BYREF

  result = a2;
  if ( a2 )
  {
    v3[0] = *((_BYTE *)a2 + 68);
    Tile::getLightEmission(v4, v3);
    return (Tile *)v4[0];
  }
  return result;
}


// ===== _ZN15TileTessellator13getLightColorERK7TilePos @ 0x222c2c =====
int __fastcall TileTessellator::getLightColor(TileTessellator *this, const TilePos *a2)
{
  if ( *((_BYTE *)this + 42) )
    return 16711935;
  else
    return TileTessallatorCache::getLightColor((TileTessellator *)((char *)this + 720), a2);
}


// ===== _ZN15TileTessellator22_getLightColorForWaterERK7TilePosj @ 0x222c40 =====
int __fastcall TileTessellator::_getLightColorForWater(TileTessellator *this, const TilePos *a2, unsigned int a3)
{
  int Tile; // r0

  Tile = TileTessallatorCache::getTile((TileTessellator *)((char *)this + 720), a2);
  if ( Tile && Tile::translucency[*(unsigned __int8 *)(Tile + 68)] <= 0.5 )
    return a3;
  else
    return TileTessellator::getLightColor(this, a2);
}


// ===== _ZN15TileTessellator4tex1Ej @ 0x222c8c =====
int __fastcall TileTessellator::tex1(int this, unsigned int a2)
{
  if ( !*(_BYTE *)(this + 42) )
    return Tessellator::tex1(
             *(Tessellator **)(this + 664),
             (float)(unsigned __int16)a2 * 0.0039062,
             (float)HIWORD(a2) * 0.0039062);
  return this;
}


// ===== _ZN15TileTessellator22tessellateTorchInWorldEP4TileRK7TilePos @ 0x222cc8 =====
int __fastcall TileTessellator::tessellateTorchInWorld(TileSource **this, Tile *a2, const TilePos *a3)
{
  int Data; // r5
  unsigned int LightColor; // r0
  float v9; // r2
  float v10; // r3
  TileTessellator *v11; // r0
  Tile *v12; // r1
  float v13; // s14
  float v14; // s13
  TileTessellator *v15; // r0
  float v16; // r4
  float v17; // r3
  Tile *v18; // r1
  float v19; // s14
  float v20; // r2
  float v21; // [sp+14h] [bp-10h] BYREF
  float v22; // [sp+18h] [bp-Ch]
  float v23; // [sp+1Ch] [bp-8h]

  Data = TileTessellator::getData(this, a3);
  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Tessellator::color(*(this + 166), (const Color *)&Color::WHITE);
  Vec3::Vec3(&v21, (int *)a3);
  switch ( Data )
  {
    case 1:
      v15 = (TileTessellator *)this;
      v16 = v23;
      v17 = -0.4;
      v18 = a2;
      v19 = v22;
      v20 = v21 - 0.1;
LABEL_9:
      TileTessellator::tessellateTorch(v15, v18, v20, v19 + 0.2, v16, v17, 0.0);
      return 1;
    case 2:
      v15 = (TileTessellator *)this;
      v17 = 0.4;
      v19 = v22;
      v18 = a2;
      v16 = v23;
      v20 = v21 + 0.1;
      goto LABEL_9;
    case 3:
      v11 = (TileTessellator *)this;
      v14 = v23 - 0.1;
      v10 = -0.4;
      v9 = v21;
      v13 = v22;
      v12 = a2;
      break;
    case 4:
      v9 = v21;
      v10 = 0.4;
      v11 = (TileTessellator *)this;
      v12 = a2;
      v13 = v22;
      v14 = v23 + 0.1;
      break;
    default:
      TileTessellator::tessellateTorch((TileTessellator *)this, a2, v21, v22, v23, 0.0, 0.0);
      return 1;
  }
  TileTessellator::tessellateTorch(v11, v12, v9, v13 + 0.2, v14, 0.0, v10);
  return 1;
}


// ===== _ZN15TileTessellator23tessellateLadderInWorldEP4TileRK7TilePos @ 0x222e0c =====
int __fastcall TileTessellator::tessellateLadderInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  float *v5; // r6
  unsigned int LightColor; // r0
  float v7; // r9
  float v8; // r8
  float v9; // r7
  float v10; // r6
  char Data; // r0

  v5 = (float *)((char *)this + 8);
  if ( !*((_BYTE *)this + 40) )
    v5 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)a2 + 28))(a2, *((unsigned __int8 *)this + 40));
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::WHITE);
  v7 = *v5;
  v8 = v5[2];
  v9 = v5[1];
  v10 = v5[3];
  Data = TileTessellator::getData((TileSource **)this, a3);
  if ( Data == 5 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)(*((_DWORD *)a3 + 1) + 1),
      (float)(*((_DWORD *)a3 + 2) + 1),
      v7,
      v9);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)(*((_DWORD *)a3 + 2) + 1),
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v8,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)(*((_DWORD *)a3 + 1) + 1),
      (float)*((int *)a3 + 2),
      v8,
      v9);
    return 1;
  }
  if ( Data == 4 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)(*(_DWORD *)a3 + 1) - 0.05,
      (float)*((int *)a3 + 1),
      (float)(*((_DWORD *)a3 + 2) + 1),
      v8,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)(*(_DWORD *)a3 + 1) - 0.05,
      (float)(*((_DWORD *)a3 + 1) + 1),
      (float)(*((_DWORD *)a3 + 2) + 1),
      v8,
      v9);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)(*(_DWORD *)a3 + 1) - 0.05,
      (float)(*((_DWORD *)a3 + 1) + 1),
      (float)*((int *)a3 + 2),
      v7,
      v9);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)(*(_DWORD *)a3 + 1) - 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v7,
      v10);
    return 1;
  }
  if ( Data != 3 )
  {
    if ( Data == 2 )
    {
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)(*(_DWORD *)a3 + 1),
        (float)(*((_DWORD *)a3 + 1) + 1),
        (float)(*((_DWORD *)a3 + 2) + 1) - 0.05,
        v7,
        v9);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)(*(_DWORD *)a3 + 1),
        (float)*((int *)a3 + 1),
        (float)(*((_DWORD *)a3 + 2) + 1) - 0.05,
        v7,
        v10);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3,
        (float)*((int *)a3 + 1),
        (float)(*((_DWORD *)a3 + 2) + 1) - 0.05,
        v8,
        v10);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3,
        (float)(*((_DWORD *)a3 + 1) + 1),
        (float)(*((_DWORD *)a3 + 2) + 1) - 0.05,
        v8,
        v9);
    }
    return 1;
  }
  Tessellator::vertexUV(
    *((Tessellator **)this + 166),
    (float)(*(_DWORD *)a3 + 1),
    (float)*((int *)a3 + 1),
    (float)*((int *)a3 + 2) + 0.05,
    v8,
    v10);
  Tessellator::vertexUV(
    *((Tessellator **)this + 166),
    (float)(*(_DWORD *)a3 + 1),
    (float)(*((_DWORD *)a3 + 1) + 1),
    (float)*((int *)a3 + 2) + 0.05,
    v8,
    v9);
  Tessellator::vertexUV(
    *((Tessellator **)this + 166),
    (float)*(int *)a3,
    (float)(*((_DWORD *)a3 + 1) + 1),
    (float)*((int *)a3 + 2) + 0.05,
    v7,
    v9);
  Tessellator::vertexUV(
    *((Tessellator **)this + 166),
    (float)*(int *)a3,
    (float)*((int *)a3 + 1),
    (float)*((int *)a3 + 2) + 0.05,
    v7,
    v10);
  return 1;
}


// ===== _ZN15TileTessellator17_preparePolyCrossERK7TilePosP4Tile @ 0x223290 =====
TileTessellator *__fastcall TileTessellator::_preparePolyCross(
        TileTessellator *this,
        const TilePos *a2,
        Tile *a3,
        int a4)
{
  Tessellator *v4; // r9
  unsigned int LightColor; // r0
  int v10; // r3
  TileTessellator *result; // r0
  bool v12; // zf
  float v13; // s14
  float v14; // s15
  int v15; // r3
  unsigned int v16; // r3
  float v17; // s10
  float v18[5]; // [sp+0h] [bp-14h] BYREF

  v4 = (Tessellator *)*((_DWORD *)a2 + 166);
  TileTessellator::_getTileColor(v18, (int)a2, a3, a4);
  Tessellator::color(v4, (const Color *)v18);
  LightColor = TileTessellator::getLightColor(a2, a3);
  TileTessellator::tex1((int)a2, LightColor);
  Vec3::Vec3((float *)this, (int *)a3);
  v10 = Tile::yellowFlower;
  if ( a4 != Tile::tallgrass )
  {
    if ( a4 == Tile::yellowFlower )
    {
      v10 = a4;
    }
    else if ( a4 != Tile::redFlower )
    {
      return this;
    }
  }
  v12 = v10 == 0;
  v13 = *((float *)this + 1);
  v14 = *((float *)this + 2);
  v15 = (((_DWORD)&off_2FC20C + 3) * *(_DWORD *)a3) ^ (116129781 * *((_DWORD *)a3 + 2)) ^ *((_DWORD *)a3 + 1);
  result = this;
  v16 = 11 * v15 + 42317861 * v15 * v15;
  if ( v12 )
    v17 = 0.35;
  else
    v17 = 0.1;
  *(float *)this = *(float *)this + (float)((float)((float)((float)(HIWORD(v16) & 0xF) * 0.066667) + -0.5) * 0.35);
  *((float *)this + 1) = v13 + (float)(v17 * (float)((float)((float)((v16 >> 20) & 0xF) * 0.066667) + -1.0));
  *((float *)this + 2) = v14 + (float)((float)((float)((float)(HIBYTE(v16) & 0xF) * 0.066667) + -0.5) * 0.35);
  return result;
}


// ===== _ZN15TileTessellator22tessellateCrossInWorldEP4TileRK7TilePosb @ 0x2233d0 =====
int __fastcall TileTessellator::tessellateCrossInWorld(TileTessellator *this, Tile *a2, const TilePos *a3, Tile *a4)
{
  unsigned __int8 Data; // r0
  float v10[4]; // [sp+14h] [bp-10h] BYREF

  TileTessellator::_preparePolyCross((TileTessellator *)v10, this, a3, (int)a2);
  Data = TileTessellator::getData((TileSource **)this, a3);
  TileTessellator::tessellateCrossTexture(this, a2, Data, v10[0], v10[1], v10[2], a4);
  return 1;
}


// ===== _ZN15TileTessellator26tessellateCrossPolyInWorldEP4TileRK7TilePosb @ 0x22340c =====
int __fastcall TileTessellator::tessellateCrossPolyInWorld(TileTessellator *this, Tile *a2, const TilePos *a3, int a4)
{
  int Data; // r0
  int v9; // r0
  _DWORD v11[3]; // [sp+Ch] [bp-Ch] BYREF

  TileTessellator::_preparePolyCross((TileTessellator *)v11, this, a3, (int)a2);
  Data = TileTessellator::getData((TileSource **)this, a3);
  v9 = (*(int (__fastcall **)(Tile *, _DWORD, int))(*(_DWORD *)a2 + 32))(a2, 0, Data);
  TileTessellator::tessellateCrossPolyTexture((int)this, v9, v11, a4);
  return 1;
}


// ===== _ZN15TileTessellator24tessellateLilypadInWorldEP4TileRK7TilePos @ 0x223450 =====
int __fastcall TileTessellator::tessellateLilypadInWorld(Tessellator **this, Tile *a2, const TilePos *a3)
{
  int v3; // r3
  float *v7; // r0
  float v8; // r7
  float v9; // r6
  int v10; // r3
  float v11; // r8
  float v12; // r9
  int v13; // r3
  float v14; // s16
  float v15; // s19
  float v16; // s25
  float v17; // s24
  unsigned int LightColor; // r0
  float v19; // s26
  float v20; // s21
  unsigned int v21; // r0
  float v22; // s20
  float v23; // s24
  float v24; // s23
  float v25; // s22
  int v26; // lr
  int v27; // r2
  int v28; // r3
  int v29; // s13
  Tessellator *v30; // r0
  float v31; // s19
  float v32; // s24
  float v33; // s25
  float v34; // s26
  float v35; // s16
  Tessellator *v36; // r0
  float v38; // [sp+8h] [bp-20h] BYREF
  float v39; // [sp+Ch] [bp-1Ch]
  float v40; // [sp+10h] [bp-18h]
  float v41; // [sp+14h] [bp-14h]
  float v42[4]; // [sp+18h] [bp-10h] BYREF

  v3 = *((unsigned __int8 *)this + 40);
  v7 = (float *)(this + 2);
  if ( !v3 )
    v7 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)a2 + 28))(a2, 1);
  v8 = *v7;
  v9 = v7[1];
  v10 = (((_DWORD)&off_2FC20C + 3) * *(_DWORD *)a3) ^ (116129781 * *((_DWORD *)a3 + 2)) ^ *((_DWORD *)a3 + 1);
  v11 = v7[2];
  v12 = v7[3];
  v13 = (11 * v10 + 42317861 * v10 * v10) >> 16;
  v14 = (float)((float)(((v13 & 3) + 1) & 1) * 0.5) * (float)(1 - (((v13 & 3) + 1) & 2));
  v15 = (float)((float)(v13 & 1) * 0.5) * (float)(1 - (v13 & 2));
  v16 = (float)*(int *)a3 + 0.5;
  v17 = (float)*((int *)a3 + 2) + 0.5;
  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  v19 = v15 + v17;
  v20 = (float)(v15 + v16) - v14;
  TileTessellator::tex1((int)this, LightColor);
  v21 = (*(int (__fastcall **)(Tile *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 180))(
          a2,
          *(this + 1),
          *(_DWORD *)a3,
          *((_DWORD *)a3 + 1),
          *((_DWORD *)a3 + 2));
  v22 = (float)(v15 + v17) + v14;
  v23 = v17 - v15;
  v24 = (float)(v15 + v16) + v14;
  v25 = v23 + v14;
  v26 = (unsigned __int8)v21;
  v27 = BYTE2(v21);
  v28 = BYTE1(v21);
  v29 = HIBYTE(v21);
  v30 = *(this + 166);
  v38 = (float)v27 * 0.0039216;
  v39 = (float)v28 * 0.0039216;
  v40 = (float)v26 * 0.0039216;
  v41 = (float)v29 * 0.0039216;
  Tessellator::color(v30, (const Color *)&v38);
  Tessellator::vertexUV(*(this + 166), v20, (float)*((int *)a3 + 1) + 0.015625, v19 + v14, v8, v9);
  v31 = v16 - v15;
  Tessellator::vertexUV(*(this + 166), v24, (float)*((int *)a3 + 1) + 0.015625, v23 + v14, v11, v9);
  v32 = v23 - v14;
  v33 = v31 + v14;
  Tessellator::vertexUV(*(this + 166), v31 + v14, (float)*((int *)a3 + 1) + 0.015625, v32, v11, v12);
  v34 = v19 - v14;
  v35 = v31 - v14;
  Tessellator::vertexUV(*(this + 166), v35, (float)*((int *)a3 + 1) + 0.015625, v34, v8, v12);
  v36 = *(this + 166);
  v42[3] = v41;
  v42[1] = v39 * 0.0625;
  v42[2] = v40 * 0.0625;
  v42[0] = v38 * 0.0625;
  Tessellator::color(v36, (const Color *)v42);
  Tessellator::vertexUV(*(this + 166), v35, (float)*((int *)a3 + 1) + 0.005625, v34, v8, v12);
  Tessellator::vertexUV(*(this + 166), v33, (float)*((int *)a3 + 1) + 0.005625, v32, v11, v12);
  Tessellator::vertexUV(*(this + 166), v24, (float)*((int *)a3 + 1) + 0.005625, v25, v11, v9);
  Tessellator::vertexUV(*(this + 166), v20, (float)*((int *)a3 + 1) + 0.005625, v22, v8, v9);
  return 1;
}


// ===== _ZN15TileTessellator20tessellateBedInWorldEP4TileRK7TilePos @ 0x223768 =====
int __fastcall TileTessellator::tessellateBedInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  unsigned int Data; // r0
  unsigned int v6; // r8
  int v7; // r1
  unsigned int isHeadPiece; // r10
  unsigned int LightColor; // r9
  int Texture; // r0
  float v11; // s11
  float v12; // s13
  float v13; // s18
  float v14; // r11
  float v15; // s21
  float v16; // s19
  float v17; // s23
  float v18; // s22
  float v19; // s17
  float v20; // s20
  float v21; // s19
  float v22; // s18
  int v23; // r0
  int v24; // r7
  int v25; // r3
  int v26; // r11
  int v27; // r0
  float *v28; // r0
  float v29; // s18
  float v30; // r11
  float v31; // s17
  float v32; // r3
  float v33; // s23
  float v34; // r2
  float v35; // s25
  float v36; // s24
  float v37; // s15
  float v38; // s21
  float v39; // s22
  float v40; // s16
  float v41; // s19
  float v42; // s21
  float v43; // s20
  char v44; // r3
  int v45; // r10
  int v46; // r11
  float v47; // s18
  float v48; // s16
  float v49; // s17
  int v50; // r0
  int v51; // s15
  int v52; // r7
  int v53; // r3
  unsigned int v54; // r0
  int v55; // r11
  float v56; // s18
  float v57; // s16
  float v58; // s17
  int v59; // r0
  int v60; // s15
  int v61; // r11
  float v62; // s18
  float v63; // s16
  float v64; // s17
  int v65; // r0
  int v66; // s15
  int v67; // r7
  int v68; // r3
  unsigned int v69; // r0
  int v70; // s18
  int v71; // s17
  int v72; // s16
  int v73; // r7
  int v74; // r0
  int v75; // s15
  float v76; // s16
  int v78; // r7
  int v79; // r3
  unsigned int v80; // r0
  int v81; // r7
  int v82; // r3
  unsigned int v83; // r0
  _BYTE v85[12]; // [sp+30h] [bp-1Ch] BYREF
  int v86; // [sp+3Ch] [bp-10h] BYREF
  int v87; // [sp+40h] [bp-Ch]
  int v88; // [sp+44h] [bp-8h]

  Data = TileTessellator::getData((TileSource **)this, a3);
  v6 = Data & (unsigned __int8)DirectionalTile::DIRECTION_MASK;
  isHeadPiece = BedTile::isHeadPiece(Data, v7);
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_DOWN);
  Texture = TileTessellator::getTexture((int)this, (int)a2, a3, 0);
  v11 = *((float *)this + 169);
  v12 = (float)*((int *)a3 + 1);
  v13 = (float)*(int *)a3;
  v14 = *(float *)(Texture + 8);
  v15 = *(float *)(Texture + 4);
  v16 = (float)*((int *)a3 + 2);
  v17 = *(float *)Texture;
  v18 = *(float *)(Texture + 12);
  v19 = v16 + *((float *)this + 173);
  v20 = v13 + *((float *)this + 168);
  v21 = v16 + *((float *)this + 170);
  v22 = v13 + *((float *)this + 171);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v20, (float)(v11 + 0.1875) + v12, v19, *(float *)Texture, v18);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v20, (float)(v11 + 0.1875) + v12, v21, v17, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v22, (float)(v11 + 0.1875) + v12, v21, v14, v15);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v22, (float)(v11 + 0.1875) + v12, v19, v14, v18);
  v23 = TileTessellator::getLightColor(this, a3);
  v24 = *(_DWORD *)a3;
  v25 = *((_DWORD *)a3 + 1);
  v88 = *((_DWORD *)a3 + 2);
  v86 = v24;
  v87 = v25 + 1;
  v26 = v23;
  v27 = TileTessellator::getLightColor(this, (const TilePos *)&v86);
  TileTessellator::tex1((int)this, (unsigned int)(v27 + v26) >> 1);
  Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_UP);
  v28 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 1);
  v29 = *v28;
  v30 = v28[2];
  v31 = v28[1];
  v32 = v28[3];
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v34 = *v28;
      v35 = v28[1];
      v33 = v28[3];
      v36 = v28[2];
      v31 = v33;
      v29 = v36;
      v32 = v35;
      v30 = *v28;
    }
    else if ( v6 == 3 )
    {
      v36 = *v28;
      v34 = v28[2];
      v35 = v28[3];
      v29 = v34;
      v32 = v28[1];
      v33 = v32;
      v30 = *v28;
      v31 = v35;
    }
    else
    {
      v33 = v28[3];
      v34 = *v28;
      v35 = v28[1];
      v36 = v28[2];
    }
  }
  else
  {
    v33 = v28[1];
    v34 = v28[2];
    v35 = v28[3];
    v36 = *v28;
  }
  v37 = (float)*(int *)a3;
  v38 = (float)*((int *)a3 + 2);
  v39 = v37 + *((float *)this + 171);
  v40 = (float)*((int *)a3 + 1) + *((float *)this + 172);
  v41 = v38 + *((float *)this + 173);
  v42 = v38 + *((float *)this + 170);
  v43 = v37 + *((float *)this + 168);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v39, v40, v41, v34, v32);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v39, v40, v42, v29, v35);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v43, v40, v42, v36, v31);
  Tessellator::vertexUV(*((Tessellator **)this + 166), v43, v40, v41, v30, v33);
  v44 = Direction::DIRECTION_FACING[v6];
  if ( isHeadPiece )
    v44 = Direction::DIRECTION_FACING[Direction::DIRECTION_OPPOSITE[v6]];
  if ( v6 <= 3 )
    v45 = (unsigned __int8)a0123456789abcd[v6 + 20];
  else
    v45 = 4;
  TileOccluder::TileOccluder(
    (TileOccluder *)v85,
    (int)this + 720,
    a2,
    a3,
    (TileTessellator *)((char *)this + 668),
    (int)(&TileOccluder::ALL_EXCEPT_AXIS_Y + 2 * v44),
    *((_BYTE *)this + 42));
  if ( !TileOccluder::occludes((TileOccluder *)v85, 2) )
  {
    if ( *((float *)this + 170) <= 0.0 )
    {
      v78 = *(_DWORD *)a3;
      v79 = *((_DWORD *)a3 + 2);
      v87 = *((_DWORD *)a3 + 1);
      v86 = v78;
      v88 = v79 - 1;
      v80 = TileTessellator::getLightColor(this, (const TilePos *)&v86);
      TileTessellator::tex1((int)this, v80);
    }
    else
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_NORTH_SOUTH);
    v46 = *((_DWORD *)this + 166);
    v47 = (float)*((int *)a3 + 2) - 0.5;
    v48 = (float)*((int *)a3 + 1);
    v49 = (float)*(int *)a3;
    v50 = TileTessellator::getTexture((int)this, (int)a2, a3, 2);
    v51 = 1127481344;
    if ( v45 != 2 )
      v51 = 0;
    TileTextureTessellator::render(v46, LODWORD(v49), LODWORD(v48), LODWORD(v47), v50, 1, 16, v51, &Vec3::ZERO, 0, 0);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v85, 3) )
  {
    if ( *((float *)this + 173) < 1.0 )
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    else
    {
      v52 = *(_DWORD *)a3;
      v53 = *((_DWORD *)a3 + 2);
      v87 = *((_DWORD *)a3 + 1);
      v86 = v52;
      v88 = v53 + 1;
      v54 = TileTessellator::getLightColor(this, (const TilePos *)&v86);
      TileTessellator::tex1((int)this, v54);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_NORTH_SOUTH);
    v55 = *((_DWORD *)this + 166);
    v56 = (float)*((int *)a3 + 2) + 0.5;
    v57 = (float)*((int *)a3 + 1);
    v58 = (float)*(int *)a3;
    v59 = TileTessellator::getTexture((int)this, (int)a2, a3, 3);
    v60 = 0;
    if ( v45 != 3 )
      v60 = 1127481344;
    TileTextureTessellator::render(v55, LODWORD(v58), LODWORD(v57), LODWORD(v56), v59, 1, 16, v60, &Vec3::ZERO, 0, 0);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v85, 4) )
  {
    if ( *((float *)this + 168) <= 0.0 )
    {
      v81 = *((_DWORD *)a3 + 2);
      v82 = *(_DWORD *)a3;
      v87 = *((_DWORD *)a3 + 1);
      v88 = v81;
      v86 = v82 - 1;
      v83 = TileTessellator::getLightColor(this, (const TilePos *)&v86);
      TileTessellator::tex1((int)this, v83);
    }
    else
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_WEST_EAST);
    v61 = *((_DWORD *)this + 166);
    v62 = (float)*(int *)a3 - 0.5;
    v63 = (float)*((int *)a3 + 2);
    v64 = (float)*((int *)a3 + 1);
    v65 = TileTessellator::getTexture((int)this, (int)a2, a3, 4);
    v66 = 1132920832;
    if ( v45 != 4 )
      v66 = 1119092736;
    TileTextureTessellator::render(v61, LODWORD(v62), LODWORD(v64), LODWORD(v63), v65, 1, 16, v66, &Vec3::ZERO, 0, 0);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v85, 5) )
  {
    if ( *((float *)this + 171) < 1.0 )
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    else
    {
      v67 = *((_DWORD *)a3 + 2);
      v68 = *(_DWORD *)a3;
      v87 = *((_DWORD *)a3 + 1);
      v88 = v67;
      v86 = v68 + 1;
      v69 = TileTessellator::getLightColor(this, (const TilePos *)&v86);
      TileTessellator::tex1((int)this, v69);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_WEST_EAST);
    v70 = *(_DWORD *)a3;
    v71 = *((_DWORD *)a3 + 1);
    v72 = *((_DWORD *)a3 + 2);
    v73 = *((_DWORD *)this + 166);
    v74 = TileTessellator::getTexture((int)this, (int)a2, a3, 5);
    v75 = 1119092736;
    v76 = (float)v72;
    if ( v45 != 5 )
      v75 = 1132920832;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))TileTextureTessellator::render)(
      v73,
      (float)v70 + 0.5,
      (float)v71,
      LODWORD(v76),
      v74,
      1,
      16,
      v75,
      &Vec3::ZERO,
      0,
      0);
  }
  *((_BYTE *)this + 41) = 0;
  return 1;
}


// ===== _ZN15TileTessellator20tessellateRowInWorldEP4TileRK7TilePos @ 0x223de0 =====
int __fastcall TileTessellator::tessellateRowInWorld(Tessellator **this, Tile *a2, const TilePos *a3)
{
  unsigned int LightColor; // r0
  unsigned __int8 Data; // r0

  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Tessellator::color(*(this + 166), (const Color *)&Color::WHITE);
  Data = TileTessellator::getData(this, a3);
  TileTessellator::tessellateRowTexture(
    (TileTessellator *)this,
    a2,
    Data,
    (float)*(int *)a3,
    (float)*((int *)a3 + 1) - 0.0625,
    (float)*((int *)a3 + 2));
  return 1;
}


// ===== _ZN15TileTessellator14renderFaceDownEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x223e5c =====
int __fastcall TileTessellator::renderFaceDown(int a1, int a2, float *a3, float *a4)
{
  float v7; // s14
  float v8; // s22
  float v9; // s15
  float v10; // s11
  float v11; // s9
  float v12; // s12
  float v13; // s10
  float v14; // s23
  float v15; // s17
  float v16; // s16
  float v17; // s22
  float v18; // s23
  float v19; // s17
  float v20; // s25
  float v21; // s29
  float v22; // s19
  float v23; // s21
  float v24; // s18
  float v25; // s20
  int v26; // r3
  float v27; // s28
  float v28; // s12
  float v29; // s13
  float v30; // s24
  float v31; // s11
  float v32; // s25
  float v33; // s26
  float v34; // s27
  float v35; // s15
  float v36; // s24
  float v37; // s22
  float v38; // s16
  Tessellator *v39; // r0
  _DWORD v41[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 672);
  v11 = *(float *)(a1 + 684);
  v12 = *(float *)(a1 + 680);
  v13 = *(float *)(a1 + 692);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v15 + v8;
  v18 = v7 - v14;
  v19 = v9 - v15;
  v20 = v18 - v16;
  v21 = v19 - v17;
  if ( v10 >= 0.0 && v11 <= 1.0 )
  {
    v23 = v16 + (float)(v20 * v10);
    v22 = v16 + (float)(v20 * v11);
  }
  else
  {
    v22 = v18;
    v23 = v16;
  }
  if ( v12 >= 0.0 && v13 <= 1.0 )
  {
    v25 = v17 + (float)(v21 * v12);
    v24 = v17 + (float)(v21 * v13);
  }
  else
  {
    v24 = v19;
    v25 = v17;
  }
  TilePos::TilePos(v41, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 0, v41);
  v26 = *(_DWORD *)(a1 + 128);
  switch ( v26 )
  {
    case 2:
      v28 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 684);
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v23 = v16 + (float)(v20 * v28);
      v22 = v16 + (float)(v20 * v29);
      v24 = v19 - (float)(v21 * v31);
      v25 = v19 - (float)(v21 * v30);
      v34 = v23;
      v32 = v24;
      v33 = v22;
      v27 = v25;
      break;
    case 1:
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v28 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 684);
      v22 = v18 - (float)(v20 * v29);
      v23 = v18 - (float)(v20 * v28);
      v25 = v17 + (float)(v21 * v30);
      v24 = v17 + (float)(v21 * v31);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v28 = *(float *)(a1 + 680);
      v29 = *(float *)(a1 + 692);
      v23 = v18 - (float)(v20 * v30);
      v22 = v18 - (float)(v20 * v31);
      v25 = v19 - (float)(v21 * v28);
      v24 = v19 - (float)(v21 * v29);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 680);
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[2];
  v36 = v30 + *a3;
  v37 = v31 + *a3;
  v38 = *(float *)(a1 + 676) + a3[1];
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::NEG_UNIT_Y);
  v39 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v39, (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v29 + v35, v33, v27);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v28 + v35, v23, v25);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v28 + v35, v34, v32);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
  }
  else
  {
    Tessellator::vertexUV(v39, v36, v38, v29 + v35, v33, v27);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v28 + v35, v23, v25);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v28 + v35, v34, v32);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v29 + v35, v22, v24);
}


// ===== _ZN15TileTessellator12renderFaceUpEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x2241a8 =====
int __fastcall TileTessellator::renderFaceUp(int a1, int a2, float *a3, float *a4)
{
  float v7; // s14
  float v8; // s22
  float v9; // s15
  float v10; // s11
  float v11; // s9
  float v12; // s12
  float v13; // s10
  float v14; // s23
  float v15; // s17
  float v16; // s16
  float v17; // s22
  float v18; // s23
  float v19; // s17
  float v20; // s25
  float v21; // s29
  float v22; // s21
  float v23; // s19
  float v24; // s20
  float v25; // s18
  int v26; // r3
  float v27; // s25
  float v28; // s12
  float v29; // s13
  float v30; // s11
  float v31; // s24
  float v32; // s28
  float v33; // s26
  float v34; // s27
  float v35; // s15
  float v36; // s22
  float v37; // s24
  float v38; // s16
  Tessellator *v39; // r0
  _DWORD v41[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 672);
  v11 = *(float *)(a1 + 684);
  v12 = *(float *)(a1 + 680);
  v13 = *(float *)(a1 + 692);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v15 + v8;
  v18 = v7 - v14;
  v19 = v9 - v15;
  v20 = v18 - v16;
  v21 = v19 - v17;
  if ( v10 >= 0.0 && v11 <= 1.0 )
  {
    v23 = v16 + (float)(v20 * v10);
    v22 = v16 + (float)(v20 * v11);
  }
  else
  {
    v22 = v18;
    v23 = v16;
  }
  if ( v12 >= 0.0 && v13 <= 1.0 )
  {
    v25 = v17 + (float)(v21 * v12);
    v24 = v17 + (float)(v21 * v13);
  }
  else
  {
    v24 = v19;
    v25 = v17;
  }
  TilePos::TilePos(v41, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 1, v41);
  v26 = *(_DWORD *)(a1 + 132);
  switch ( v26 )
  {
    case 1:
      v28 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 684);
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v23 = v16 + (float)(v20 * v28);
      v22 = v16 + (float)(v20 * v29);
      v24 = v19 - (float)(v21 * v31);
      v25 = v19 - (float)(v21 * v30);
      v34 = v23;
      v32 = v24;
      v33 = v22;
      v27 = v25;
      break;
    case 2:
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v28 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 684);
      v22 = v18 - (float)(v20 * v29);
      v23 = v18 - (float)(v20 * v28);
      v25 = v17 + (float)(v21 * v30);
      v24 = v17 + (float)(v21 * v31);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v28 = *(float *)(a1 + 680);
      v29 = *(float *)(a1 + 692);
      v23 = v18 - (float)(v20 * v30);
      v22 = v18 - (float)(v20 * v31);
      v25 = v19 - (float)(v21 * v28);
      v24 = v19 - (float)(v21 * v29);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 680);
      v29 = *(float *)(a1 + 692);
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[2];
  v36 = v30 + *a3;
  v37 = v31 + *a3;
  v38 = *(float *)(a1 + 688) + a3[1];
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::UNIT_Y);
  v39 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v39, (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v29 + v35, v22, v24);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v28 + v35, v34, v32);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v28 + v35, v23, v25);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
  }
  else
  {
    Tessellator::vertexUV(v39, v37, v38, v29 + v35, v22, v24);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v38, v28 + v35, v34, v32);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v28 + v35, v23, v25);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v38, v29 + v35, v33, v27);
}


// ===== _ZN15TileTessellator11renderNorthEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x2244f4 =====
int __fastcall TileTessellator::renderNorth(int a1, int a2, float *a3, float *a4)
{
  float v7; // s13
  float v8; // s24
  float v9; // s14
  float v10; // s15
  float v11; // s11
  float v12; // s9
  float v13; // s10
  float v14; // s21
  float v15; // s20
  float v16; // s18
  float v17; // s21
  float v18; // s24
  float v19; // s19
  float v20; // s20
  float v21; // s29
  float v22; // s16
  float v23; // s17
  float v24; // s22
  float v25; // s23
  int v26; // r3
  float v27; // s27
  float v28; // s12
  float v29; // s13
  float v30; // s10
  float v31; // s11
  float v32; // s28
  float v33; // s26
  float v34; // s25
  float v35; // s15
  float v36; // s20
  float v37; // s21
  float v38; // s18
  Tessellator *v39; // r0
  _DWORD v41[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 672);
  v11 = *(float *)(a1 + 684);
  v12 = *(float *)(a1 + 688);
  v13 = *(float *)(a1 + 676);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v7 - v14;
  v18 = v15 + v8;
  v19 = v17 - v16;
  v20 = v9 - v15;
  v21 = v20 - v18;
  v22 = v16 + (float)((float)(v17 - v16) * v10);
  v23 = v16 + (float)((float)(v17 - v16) * v11);
  if ( !*(_BYTE *)(a1 + 41) )
  {
    v23 = v16 + (float)((float)(v17 - v16) * v10);
    v22 = v16 + (float)((float)(v17 - v16) * v11);
  }
  if ( v10 < 0.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  else if ( v11 > 1.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  if ( v13 >= 0.0 && v12 <= 1.0 )
  {
    v25 = v20 - (float)(v21 * v12);
    v24 = v20 - (float)(v21 * v13);
  }
  else
  {
    v24 = v20;
    v25 = v18;
  }
  TilePos::TilePos(v41, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 2, v41);
  v26 = *(_DWORD *)(a1 + 136);
  switch ( v26 )
  {
    case 2:
      v28 = *(float *)(a1 + 676);
      v30 = *(float *)(a1 + 672);
      v29 = *(float *)(a1 + 688);
      v31 = *(float *)(a1 + 684);
      v23 = v16 + (float)(v19 * v28);
      v24 = v20 - (float)(v21 * v30);
      v22 = v16 + (float)(v19 * v29);
      v25 = v20 - (float)(v21 * v31);
      v34 = v23;
      v32 = v24;
      v33 = v22;
      v27 = v25;
      break;
    case 1:
      v29 = *(float *)(a1 + 688);
      v31 = *(float *)(a1 + 684);
      v28 = *(float *)(a1 + 676);
      v30 = *(float *)(a1 + 672);
      v22 = v17 - (float)(v19 * v29);
      v25 = v18 + (float)(v21 * v31);
      v23 = v17 - (float)(v19 * v28);
      v24 = v18 + (float)(v21 * v30);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v29 = *(float *)(a1 + 688);
      v28 = *(float *)(a1 + 676);
      v23 = v17 - (float)(v19 * v30);
      v22 = v17 - (float)(v19 * v31);
      v25 = v18 + (float)(v21 * v29);
      v24 = v18 + (float)(v21 * v28);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 676);
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[1];
  v36 = v30 + *a3;
  v37 = v31 + *a3;
  v38 = *(float *)(a1 + 680) + a3[2];
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::NEG_UNIT_Z);
  v39 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v39, (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v29 + v35, v38, v34, v32);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v29 + v35, v38, v23, v25);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v28 + v35, v38, v33, v27);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
  }
  else
  {
    Tessellator::vertexUV(v39, v36, v29 + v35, v38, v34, v32);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v29 + v35, v38, v23, v25);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v28 + v35, v38, v33, v27);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v38, v22, v24);
}


// ===== _ZN15TileTessellator11renderSouthEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x22485c =====
int __fastcall TileTessellator::renderSouth(int a1, int a2, float *a3, float *a4)
{
  float v7; // s13
  float v8; // s24
  float v9; // s14
  float v10; // s15
  float v11; // s11
  float v12; // s9
  float v13; // s10
  float v14; // s21
  float v15; // s20
  float v16; // s18
  float v17; // s21
  float v18; // s24
  float v19; // s19
  float v20; // s20
  float v21; // s28
  float v22; // s16
  float v23; // s17
  float v24; // s22
  float v25; // s23
  int v26; // r3
  float v27; // s27
  float v28; // s12
  float v29; // s13
  float v30; // s10
  float v31; // s11
  float v32; // s28
  float v33; // s26
  float v34; // s25
  float v35; // s15
  float v36; // s24
  float v37; // s20
  float v38; // s18
  Tessellator *v39; // r0
  _DWORD v41[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 672);
  v11 = *(float *)(a1 + 684);
  v12 = *(float *)(a1 + 688);
  v13 = *(float *)(a1 + 676);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v7 - v14;
  v18 = v15 + v8;
  v19 = v17 - v16;
  v20 = v9 - v15;
  v21 = v20 - v18;
  v22 = v16 + (float)((float)(v17 - v16) * v10);
  v23 = v16 + (float)((float)(v17 - v16) * v11);
  if ( !*(_BYTE *)(a1 + 41) )
  {
    v23 = v16 + (float)((float)(v17 - v16) * v10);
    v22 = v16 + (float)((float)(v17 - v16) * v11);
  }
  if ( v10 < 0.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  else if ( v11 > 1.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  if ( v13 >= 0.0 && v12 <= 1.0 )
  {
    v25 = v20 - (float)(v21 * v12);
    v24 = v20 - (float)(v21 * v13);
  }
  else
  {
    v24 = v20;
    v25 = v18;
  }
  TilePos::TilePos(v41, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 3, v41);
  v26 = *(_DWORD *)(a1 + 140);
  switch ( v26 )
  {
    case 1:
      v28 = *(float *)(a1 + 676);
      v30 = *(float *)(a1 + 672);
      v29 = *(float *)(a1 + 688);
      v31 = *(float *)(a1 + 684);
      v25 = v20 - (float)(v21 * v30);
      v23 = v16 + (float)(v19 * v28);
      v22 = v16 + (float)(v19 * v29);
      v24 = v20 - (float)(v21 * v31);
      v34 = v23;
      v27 = v25;
      v33 = v22;
      v32 = v24;
      break;
    case 2:
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 672);
      v28 = *(float *)(a1 + 676);
      v31 = *(float *)(a1 + 684);
      v25 = v18 + (float)(v21 * v30);
      v22 = v17 - (float)(v19 * v29);
      v23 = v17 - (float)(v19 * v28);
      v24 = v18 + (float)(v21 * v31);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v29 = *(float *)(a1 + 688);
      v28 = *(float *)(a1 + 676);
      v23 = v17 - (float)(v19 * v30);
      v24 = v18 + (float)(v21 * v28);
      v22 = v17 - (float)(v19 * v31);
      v25 = v18 + (float)(v21 * v29);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 676);
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 672);
      v31 = *(float *)(a1 + 684);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[1];
  v36 = v30 + *a3;
  v37 = v31 + *a3;
  v38 = *(float *)(a1 + 692) + a3[2];
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::UNIT_Z);
  v39 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v39, (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v29 + v35, v38, v23, v25);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v38, v33, v27);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v28 + v35, v38, v22, v24);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
  }
  else
  {
    Tessellator::vertexUV(v39, v36, v29 + v35, v38, v23, v25);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v38, v33, v27);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v28 + v35, v38, v22, v24);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v37, v29 + v35, v38, v34, v32);
}


// ===== _ZN15TileTessellator10renderWestEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x224bc4 =====
int __fastcall TileTessellator::renderWest(int a1, int a2, float *a3, float *a4)
{
  float v7; // s13
  float v8; // s24
  float v9; // s14
  float v10; // s15
  float v11; // s11
  float v12; // s9
  float v13; // s10
  float v14; // s21
  float v15; // s20
  float v16; // s18
  float v17; // s21
  float v18; // s24
  float v19; // s19
  float v20; // s20
  float v21; // s29
  float v22; // s16
  float v23; // s17
  float v24; // s22
  float v25; // s23
  int v26; // r3
  float v27; // s27
  float v28; // s10
  float v29; // s11
  float v30; // s12
  float v31; // s13
  float v32; // s28
  float v33; // s26
  float v34; // s25
  float v35; // s14
  float v36; // s18
  float v37; // s15
  Tessellator *v38; // r0
  _DWORD v40[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 680);
  v11 = *(float *)(a1 + 692);
  v12 = *(float *)(a1 + 688);
  v13 = *(float *)(a1 + 676);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v7 - v14;
  v18 = v15 + v8;
  v19 = v17 - v16;
  v20 = v9 - v15;
  v21 = v20 - v18;
  v22 = v16 + (float)((float)(v17 - v16) * v10);
  v23 = v16 + (float)((float)(v17 - v16) * v11);
  if ( !*(_BYTE *)(a1 + 41) )
  {
    v23 = v16 + (float)((float)(v17 - v16) * v10);
    v22 = v16 + (float)((float)(v17 - v16) * v11);
  }
  if ( v10 < 0.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  else if ( v11 > 1.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  if ( v13 >= 0.0 && v12 <= 1.0 )
  {
    v25 = v20 - (float)(v21 * v12);
    v24 = v20 - (float)(v21 * v13);
  }
  else
  {
    v24 = v20;
    v25 = v18;
  }
  TilePos::TilePos(v40, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 4, v40);
  v26 = *(_DWORD *)(a1 + 144);
  switch ( v26 )
  {
    case 1:
      v28 = *(float *)(a1 + 676);
      v31 = *(float *)(a1 + 692);
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 680);
      v23 = v16 + (float)(v19 * v28);
      v24 = v20 - (float)(v21 * v31);
      v22 = v16 + (float)(v19 * v29);
      v25 = v20 - (float)(v21 * v30);
      v34 = v23;
      v32 = v24;
      v33 = v22;
      v27 = v25;
      break;
    case 2:
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 680);
      v28 = *(float *)(a1 + 676);
      v31 = *(float *)(a1 + 692);
      v22 = v17 - (float)(v19 * v29);
      v25 = v18 + (float)(v21 * v30);
      v23 = v17 - (float)(v19 * v28);
      v24 = v18 + (float)(v21 * v31);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 692);
      v29 = *(float *)(a1 + 688);
      v28 = *(float *)(a1 + 676);
      v23 = v17 - (float)(v19 * v30);
      v22 = v17 - (float)(v19 * v31);
      v25 = v18 + (float)(v21 * v29);
      v24 = v18 + (float)(v21 * v28);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 676);
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 692);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[1];
  v36 = *(float *)(a1 + 672) + *a3;
  v37 = a3[2];
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::NEG_UNIT_X);
  v38 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v38, (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v29 + v35, v31 + v37, v34, v32);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v29 + v35, v30 + v37, v23, v25);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v30 + v37, v33, v27);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
  }
  else
  {
    Tessellator::vertexUV(v38, v36, v29 + v35, v31 + v37, v34, v32);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v29 + v35, v30 + v37, v23, v25);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v30 + v37, v33, v27);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v36, v28 + v35, v31 + v37, v22, v24);
}


// ===== _ZN15TileTessellator10renderEastEP4TileRK4Vec3RK22TextureUVCoordinateSet @ 0x224f2c =====
int __fastcall TileTessellator::renderEast(int a1, int a2, float *a3, float *a4)
{
  float v7; // s13
  float v8; // s24
  float v9; // s14
  float v10; // s15
  float v11; // s11
  float v12; // s9
  float v13; // s10
  float v14; // s21
  float v15; // s20
  float v16; // s18
  float v17; // s21
  float v18; // s24
  float v19; // s19
  float v20; // s20
  float v21; // s29
  float v22; // s17
  float v23; // s16
  float v24; // s23
  float v25; // s22
  int v26; // r3
  float v27; // s28
  float v28; // s10
  float v29; // s11
  float v30; // s12
  float v31; // s13
  float v32; // s27
  float v33; // s26
  float v34; // s25
  float v35; // s14
  float v36; // s15
  float v37; // s24
  float v38; // s18
  Tessellator *v39; // r0
  _DWORD v41[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 40) )
    a4 = (float *)(a1 + 8);
  v7 = a4[2];
  v8 = a4[1];
  v9 = a4[3];
  v10 = *(float *)(a1 + 680);
  v11 = *(float *)(a1 + 692);
  v12 = *(float *)(a1 + 688);
  v13 = *(float *)(a1 + 676);
  v14 = (float)(v7 - *a4) * 0.0001;
  v15 = (float)(v9 - v8) * 0.0001;
  v16 = v14 + *a4;
  v17 = v7 - v14;
  v18 = v15 + v8;
  v19 = v17 - v16;
  v20 = v9 - v15;
  v21 = v20 - v18;
  v22 = v16 + (float)((float)(v17 - v16) * v10);
  v23 = v16 + (float)((float)(v17 - v16) * v11);
  if ( !*(_BYTE *)(a1 + 41) )
  {
    v23 = v16 + (float)((float)(v17 - v16) * v10);
    v22 = v16 + (float)((float)(v17 - v16) * v11);
  }
  if ( v10 < 0.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  else if ( v11 > 1.0 )
  {
    v22 = v17;
    v23 = v16;
  }
  if ( v13 >= 0.0 && v12 <= 1.0 )
  {
    v25 = v20 - (float)(v21 * v12);
    v24 = v20 - (float)(v21 * v13);
  }
  else
  {
    v24 = v20;
    v25 = v18;
  }
  TilePos::TilePos(v41, a3);
  TileTessellator::_randomizeFaceDirection(a1, a2, 5, v41);
  v26 = *(_DWORD *)(a1 + 148);
  switch ( v26 )
  {
    case 2:
      v28 = *(float *)(a1 + 676);
      v30 = *(float *)(a1 + 680);
      v29 = *(float *)(a1 + 688);
      v31 = *(float *)(a1 + 692);
      v23 = v16 + (float)(v19 * v28);
      v24 = v20 - (float)(v21 * v30);
      v22 = v16 + (float)(v19 * v29);
      v25 = v20 - (float)(v21 * v31);
      v34 = v23;
      v32 = v24;
      v33 = v22;
      v27 = v25;
      break;
    case 1:
      v29 = *(float *)(a1 + 688);
      v31 = *(float *)(a1 + 692);
      v28 = *(float *)(a1 + 676);
      v30 = *(float *)(a1 + 680);
      v22 = v17 - (float)(v19 * v29);
      v25 = v18 + (float)(v21 * v31);
      v23 = v17 - (float)(v19 * v28);
      v24 = v18 + (float)(v21 * v30);
      v33 = v22;
      v27 = v25;
      v34 = v23;
      v32 = v24;
      break;
    case 3:
      v30 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 692);
      v29 = *(float *)(a1 + 688);
      v28 = *(float *)(a1 + 676);
      v23 = v17 - (float)(v19 * v30);
      v22 = v17 - (float)(v19 * v31);
      v25 = v18 + (float)(v21 * v29);
      v24 = v18 + (float)(v21 * v28);
      v33 = v23;
      v34 = v22;
      v32 = v25;
      v27 = v24;
      break;
    default:
      v27 = v24;
      v28 = *(float *)(a1 + 676);
      v29 = *(float *)(a1 + 688);
      v30 = *(float *)(a1 + 680);
      v31 = *(float *)(a1 + 692);
      v32 = v25;
      v33 = v23;
      v34 = v22;
      break;
  }
  v35 = a3[1];
  v36 = a3[2];
  v37 = v28 + v35;
  v38 = *(float *)(a1 + 684) + *a3;
  if ( *(_BYTE *)(a1 + 1) )
    Tessellator::normal(*(_DWORD *)(a1 + 664), &Vec3::UNIT_X);
  v39 = *(Tessellator **)(a1 + 664);
  if ( *(_BYTE *)(a1 + 44) )
  {
    Tessellator::color(v39, (const Color *)(a1 + 80));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 120));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v37, v31 + v36, v33, v27);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 64));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 116));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v37, v30 + v36, v22, v24);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 48));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 112));
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v29 + v35, v30 + v36, v34, v32);
    Tessellator::color(*(Tessellator **)(a1 + 664), (const Color *)(a1 + 96));
    TileTessellator::tex1(a1, *(_DWORD *)(a1 + 124));
  }
  else
  {
    Tessellator::vertexUV(v39, v38, v37, v31 + v36, v33, v27);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v37, v30 + v36, v22, v24);
    Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v29 + v35, v30 + v36, v34, v32);
  }
  return Tessellator::vertexUV(*(Tessellator **)(a1 + 664), v38, v29 + v35, v31 + v36, v23, v25);
}


// ===== _ZN15TileTessellator43tessellateBlockInWorldWithAmbienceOcclusionEP4Tile7TilePosRK5ColorRK12TileOccluder @ 0x225294 =====
int __fastcall TileTessellator::tessellateBlockInWorldWithAmbienceOcclusion(
        int a1,
        Tile *a2,
        const TilePos *a3,
        const Color *a4,
        TileOccluder *a5)
{
  int v9; // r10
  float v10; // s15
  int v11; // r9
  int v12; // r3
  int v13; // lr
  int v14; // r11
  int v15; // r10
  float *Texture; // r0
  float v17; // s14
  int v18; // r3
  int v19; // r9
  int v20; // lr
  int v21; // r11
  int v22; // r10
  float *v23; // r0
  float v24; // s15
  int v25; // r3
  int v26; // lr
  int v27; // r9
  int v28; // r11
  int v29; // r10
  float *v30; // r0
  float v31; // s14
  int v32; // r3
  int v33; // lr
  int v34; // r9
  int v35; // r11
  int v36; // r10
  float *v37; // r0
  float v38; // s15
  int v39; // r9
  int v40; // lr
  int v41; // r11
  int v42; // r10
  int v43; // r11
  float *v44; // r0
  float v45; // s14
  int v46; // r7
  int v47; // lr
  int v48; // r9
  int v49; // r11
  int v50; // r10
  float *v51; // r0
  bool v53[4]; // [sp+4h] [bp-B0h]
  bool v54[4]; // [sp+4h] [bp-B0h]
  bool v55[4]; // [sp+4h] [bp-B0h]
  bool v56[4]; // [sp+4h] [bp-B0h]
  bool v57[4]; // [sp+4h] [bp-B0h]
  int v58; // [sp+8h] [bp-ACh]
  int v59; // [sp+8h] [bp-ACh]
  int v60; // [sp+8h] [bp-ACh]
  int v61; // [sp+8h] [bp-ACh]
  int v62; // [sp+8h] [bp-ACh]
  int v63; // [sp+8h] [bp-ACh]
  bool v64; // [sp+Ch] [bp-A8h]
  float v65[3]; // [sp+14h] [bp-A0h] BYREF
  _BYTE v66[48]; // [sp+20h] [bp-94h] BYREF
  int v67; // [sp+50h] [bp-64h] BYREF
  int v68; // [sp+54h] [bp-60h]
  int v69; // [sp+58h] [bp-5Ch]
  int v70; // [sp+5Ch] [bp-58h]
  int v71; // [sp+60h] [bp-54h]
  int v72; // [sp+64h] [bp-50h]
  int v73; // [sp+68h] [bp-4Ch]
  int v74; // [sp+6Ch] [bp-48h]
  int v75; // [sp+70h] [bp-44h]
  int v76; // [sp+74h] [bp-40h]
  int v77; // [sp+78h] [bp-3Ch]
  int v78; // [sp+7Ch] [bp-38h]
  int v79; // [sp+80h] [bp-34h] BYREF
  int v80; // [sp+84h] [bp-30h]
  int v81; // [sp+88h] [bp-2Ch]
  int v82; // [sp+8Ch] [bp-28h]
  int v83; // [sp+90h] [bp-24h]
  int v84; // [sp+94h] [bp-20h]
  int v85; // [sp+98h] [bp-1Ch]
  int v86; // [sp+9Ch] [bp-18h]
  int v87; // [sp+A0h] [bp-14h]
  int v88; // [sp+A4h] [bp-10h]
  int v89; // [sp+A8h] [bp-Ch]
  int v90; // [sp+ACh] [bp-8h]

  *(_BYTE *)(a1 + 44) = 1;
  v9 = 0;
  v64 = Tile::grass != (_DWORD)a2;
  AmbientOcclusionCalculator::AmbientOcclusionCalculator(
    (AmbientOcclusionCalculator *)v66,
    a3,
    a2,
    (TileTessallatorCache *)(a1 + 720));
  AmbientOcclusionCalculator::setBaseColor((AmbientOcclusionCalculator *)v66, a4);
  AmbientOcclusionCalculator::setOutputColors((AmbientOcclusionCalculator *)v66, (Color *)(a1 + 48));
  AmbientOcclusionCalculator::setOutputLightTexturePositions(
    (AmbientOcclusionCalculator *)v66,
    (unsigned int *)(a1 + 112));
  if ( !TileOccluder::occludes(a5, 0) )
  {
    v10 = *(float *)(a1 + 676);
    v11 = *((_DWORD *)a3 + 1);
    if ( v11 > 0 && v10 <= 0.0 )
    {
      --v11;
      v12 = *(_DWORD *)a3;
      v13 = *((_DWORD *)a3 + 2);
    }
    else
    {
      v12 = *(_DWORD *)a3;
      v13 = *((_DWORD *)a3 + 2);
    }
    v14 = v13 - 1;
    v72 = v13;
    v15 = v12 - 1;
    v78 = v13;
    v67 = v12;
    v68 = v11;
    v71 = v11;
    v73 = v12;
    v74 = v11;
    v77 = v11;
    v75 = v13 + 1;
    v70 = v12 - 1;
    v76 = v12 + 1;
    *(_DWORD *)v53 = v13 + 1;
    v58 = v12 + 1;
    v69 = v13 - 1;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v79 = v15;
    v84 = *(_DWORD *)v53;
    v85 = v58;
    v87 = *(_DWORD *)v53;
    v88 = v58;
    v82 = v15;
    v9 = 1;
    v80 = v11;
    v83 = v11;
    v86 = v11;
    v89 = v11;
    v81 = v14;
    v90 = v14;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, v64);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v10 <= 0.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 0);
    Vec3::Vec3(v65, (int *)a3);
    Texture = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 0);
    TileTessellator::renderFaceDown(a1, (int)a2, v65, Texture);
  }
  if ( !TileOccluder::occludes(a5, 1) )
  {
    v17 = *(float *)(a1 + 688);
    if ( v17 >= 1.0 )
    {
      v18 = *(_DWORD *)a3;
      v19 = *((_DWORD *)a3 + 1) + 1;
      v20 = *((_DWORD *)a3 + 2);
    }
    else
    {
      v18 = *(_DWORD *)a3;
      v19 = *((_DWORD *)a3 + 1);
      v20 = *((_DWORD *)a3 + 2);
    }
    v21 = v20 - 1;
    v72 = v20;
    v22 = v18 + 1;
    v78 = v20;
    v67 = v18;
    v68 = v19;
    v71 = v19;
    v73 = v18;
    v74 = v19;
    v77 = v19;
    v75 = v20 + 1;
    v70 = v18 + 1;
    v76 = v18 - 1;
    *(_DWORD *)v54 = v20 + 1;
    v59 = v18 - 1;
    v69 = v20 - 1;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v79 = v22;
    v82 = v22;
    v9 = 1;
    v84 = *(_DWORD *)v54;
    v85 = v59;
    v87 = *(_DWORD *)v54;
    v88 = v59;
    v80 = v19;
    v83 = v19;
    v86 = v19;
    v89 = v19;
    v81 = v21;
    v90 = v21;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, 1);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v17 >= 1.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 1);
    Vec3::Vec3(v65, (int *)a3);
    v23 = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 1);
    TileTessellator::renderFaceUp(a1, (int)a2, v65, v23);
  }
  if ( !TileOccluder::occludes(a5, 2) )
  {
    v24 = *(float *)(a1 + 680);
    if ( v24 <= 0.0 )
    {
      v25 = *(_DWORD *)a3;
      v27 = *((_DWORD *)a3 + 2) - 1;
      v26 = *((_DWORD *)a3 + 1);
    }
    else
    {
      v25 = *(_DWORD *)a3;
      v26 = *((_DWORD *)a3 + 1);
      v27 = *((_DWORD *)a3 + 2);
    }
    v28 = v26 + 1;
    v71 = v26;
    v29 = v25 - 1;
    v77 = v26;
    v67 = v25;
    v69 = v27;
    v72 = v27;
    v73 = v25;
    v75 = v27;
    v78 = v27;
    v74 = v26 - 1;
    v70 = v25 - 1;
    v76 = v25 + 1;
    *(_DWORD *)v55 = v26 - 1;
    v60 = v25 + 1;
    v68 = v26 + 1;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v79 = v29;
    v83 = *(_DWORD *)v55;
    v85 = v60;
    v86 = *(_DWORD *)v55;
    v88 = v60;
    v82 = v29;
    v9 = 1;
    v81 = v27;
    v84 = v27;
    v87 = v27;
    v90 = v27;
    v80 = v28;
    v89 = v28;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, v64);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v24 <= 0.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 2);
    Vec3::Vec3(v65, (int *)a3);
    v30 = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 2);
    TileTessellator::renderNorth(a1, (int)a2, v65, v30);
  }
  if ( !TileOccluder::occludes(a5, 3) )
  {
    v31 = *(float *)(a1 + 692);
    if ( v31 >= 1.0 )
    {
      v32 = *(_DWORD *)a3;
      v34 = *((_DWORD *)a3 + 2) + 1;
      v33 = *((_DWORD *)a3 + 1);
    }
    else
    {
      v32 = *(_DWORD *)a3;
      v33 = *((_DWORD *)a3 + 1);
      v34 = *((_DWORD *)a3 + 2);
    }
    v35 = v33 + 1;
    v71 = v33;
    v36 = v32 + 1;
    v77 = v33;
    v67 = v32;
    v69 = v34;
    v72 = v34;
    v73 = v32;
    v75 = v34;
    v78 = v34;
    v74 = v33 - 1;
    v70 = v32 + 1;
    v76 = v32 - 1;
    *(_DWORD *)v56 = v33 - 1;
    v61 = v32 - 1;
    v68 = v33 + 1;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v79 = v36;
    v83 = *(_DWORD *)v56;
    v85 = v61;
    v86 = *(_DWORD *)v56;
    v88 = v61;
    v82 = v36;
    v9 = 1;
    v81 = v34;
    v84 = v34;
    v87 = v34;
    v90 = v34;
    v80 = v35;
    v89 = v35;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, v64);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v31 >= 1.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 3);
    Vec3::Vec3(v65, (int *)a3);
    v37 = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 3);
    TileTessellator::renderSouth(a1, (int)a2, v65, v37);
  }
  if ( !TileOccluder::occludes(a5, 4) )
  {
    v38 = *(float *)(a1 + 672);
    if ( v38 <= 0.0 )
    {
      v40 = *((_DWORD *)a3 + 1);
      v41 = *((_DWORD *)a3 + 2);
      v39 = *(_DWORD *)a3 - 1;
    }
    else
    {
      v39 = *(_DWORD *)a3;
      v40 = *((_DWORD *)a3 + 1);
      v41 = *((_DWORD *)a3 + 2);
    }
    v71 = v40;
    v42 = v41 + 1;
    v77 = v40;
    v67 = v39;
    v69 = v41;
    v70 = v39;
    v73 = v39;
    v75 = v41;
    v43 = v41 - 1;
    v76 = v39;
    v68 = v40 + 1;
    v74 = v40 - 1;
    v72 = v42;
    *(_DWORD *)v57 = v40 - 1;
    v62 = v40 + 1;
    v78 = v43;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v81 = v42;
    v80 = v62;
    v83 = *(_DWORD *)v57;
    v86 = *(_DWORD *)v57;
    v89 = v62;
    v84 = v42;
    v9 = 1;
    v79 = v39;
    v82 = v39;
    v85 = v39;
    v88 = v39;
    v87 = v43;
    v90 = v43;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, v64);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v38 <= 0.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 4);
    Vec3::Vec3(v65, (int *)a3);
    v44 = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 4);
    TileTessellator::renderWest(a1, (int)a2, v65, v44);
  }
  if ( !TileOccluder::occludes(a5, 5) )
  {
    v45 = *(float *)(a1 + 684);
    v46 = *(_DWORD *)a3;
    v47 = *((_DWORD *)a3 + 1);
    if ( v45 >= 1.0 )
      ++v46;
    v48 = *((_DWORD *)a3 + 2);
    v49 = v47 + 1;
    v71 = *((_DWORD *)a3 + 1);
    v50 = v48 - 1;
    v77 = v47;
    v69 = v48;
    v75 = v48++;
    v74 = v47 - 1;
    v72 = v50;
    v63 = v47 - 1;
    v67 = v46;
    v70 = v46;
    v73 = v46;
    v76 = v46;
    v68 = v47 + 1;
    v78 = v48;
    AmbientOcclusionCalculator::setLightColorPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v67);
    v81 = v50;
    v84 = v50;
    v9 = 1;
    v83 = v63;
    v86 = v63;
    v80 = v49;
    v87 = v48;
    v89 = v49;
    v90 = v48;
    v79 = v46;
    v82 = v46;
    v85 = v46;
    v88 = v46;
    AmbientOcclusionCalculator::setCornerPositions((AmbientOcclusionCalculator *)v66, (TilePos *)&v79);
    AmbientOcclusionCalculator::setTintSides((AmbientOcclusionCalculator *)v66, v64);
    AmbientOcclusionCalculator::setTouchEdge((AmbientOcclusionCalculator *)v66, v45 >= 1.0);
    AmbientOcclusionCalculator::calculate((AmbientOcclusionCalculator *)v66, 5);
    Vec3::Vec3(v65, (int *)a3);
    v51 = (float *)TileTessellator::getTexture(a1, (int)a2, a3, 5);
    TileTessellator::renderEast(a1, (int)a2, v65, v51);
  }
  *(_BYTE *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  return v9;
}


// ===== _ZN15TileTessellator23tessellateCactusInWorldEP4TileRK7TilePosRK5Color @ 0x225914 =====
int __fastcall TileTessellator::tessellateCactusInWorld(
        TileTessellator *this,
        Tile *a2,
        const TilePos *a3,
        const Color *a4)
{
  unsigned int LightColor; // r11
  int v9; // r3
  float v10; // r2
  unsigned int v11; // r0
  float v12; // s14
  float v13; // s15
  Tessellator *v14; // r0
  float v15; // s10
  float *v16; // r0
  float v17; // s14
  float v18; // s15
  Tessellator *v19; // r0
  float v20; // s10
  float *v21; // r0
  float *v22; // r0
  float v23; // s14
  float v24; // s15
  Tessellator *v25; // r0
  float v26; // s10
  float *v27; // r0
  float *v28; // r0
  float v30; // r2
  unsigned int v31; // r0
  float v32; // s14
  float v33; // s15
  Tessellator *v34; // r0
  float v35; // s10
  float *Texture; // r0
  char v37; // [sp+8h] [bp-34h]
  _BYTE v38[12]; // [sp+1Ch] [bp-20h] BYREF
  float v39; // [sp+28h] [bp-14h] BYREF
  float v40; // [sp+2Ch] [bp-10h]
  float v41; // [sp+30h] [bp-Ch]
  float v42; // [sp+34h] [bp-8h]

  v37 = *((_BYTE *)this + 42);
  v39 = *(float *)&off_484090;
  v40 = unk_484094;
  TileOccluder::TileOccluder(
    (TileOccluder *)v38,
    (int)this + 720,
    a2,
    a3,
    (TileTessellator *)((char *)this + 668),
    (int)&v39,
    v37);
  LightColor = TileTessellator::getLightColor(this, a3);
  if ( !TileOccluder::occludes((TileOccluder *)v38, 0) )
  {
    v41 = *((float *)a3 + 2);
    v30 = *(float *)a3;
    LODWORD(v40) = *((_DWORD *)a3 + 1) - 1;
    v39 = v30;
    v31 = TileTessellator::getLightColor(this, (const TilePos *)&v39);
    TileTessellator::tex1((int)this, v31);
    v32 = *((float *)a4 + 3);
    v33 = *(float *)a4;
    v34 = (Tessellator *)*((_DWORD *)this + 166);
    v35 = flt_F9FADC * *((float *)a4 + 1);
    v41 = flt_F9FAE0 * *((float *)a4 + 2);
    v40 = v35;
    v42 = flt_F9FAE4 * v32;
    v39 = Color::SHADE_DOWN * v33;
    Tessellator::color(v34, (const Color *)&v39);
    Vec3::Vec3(&v39, (int *)a3);
    Texture = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 0);
    TileTessellator::renderFaceDown((int)this, (int)a2, &v39, Texture);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v38, 1) )
  {
    if ( *((float *)this + 172) < 1.0 )
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    else
    {
      v9 = *((_DWORD *)a3 + 1);
      v41 = *((float *)a3 + 2);
      v10 = *(float *)a3;
      LODWORD(v40) = v9 + 1;
      v39 = v10;
      v11 = TileTessellator::getLightColor(this, (const TilePos *)&v39);
      TileTessellator::tex1((int)this, v11);
    }
    v12 = *((float *)a4 + 3);
    v13 = *(float *)a4;
    v14 = (Tessellator *)*((_DWORD *)this + 166);
    v15 = flt_F9FACC * *((float *)a4 + 1);
    v41 = flt_F9FAD0 * *((float *)a4 + 2);
    v40 = v15;
    v42 = flt_F9FAD4 * v12;
    v39 = Color::SHADE_UP * v13;
    Tessellator::color(v14, (const Color *)&v39);
    Vec3::Vec3(&v39, (int *)a3);
    v16 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 1);
    TileTessellator::renderFaceUp((int)this, (int)a2, &v39, v16);
  }
  TileTessellator::tex1((int)this, LightColor);
  v17 = *((float *)a4 + 3);
  v18 = *(float *)a4;
  v19 = (Tessellator *)*((_DWORD *)this + 166);
  v20 = flt_F9FABC * *((float *)a4 + 1);
  v41 = flt_F9FAC0 * *((float *)a4 + 2);
  v40 = v20;
  v42 = flt_F9FAC4 * v17;
  v39 = Color::SHADE_NORTH_SOUTH * v18;
  Tessellator::color(v19, (const Color *)&v39);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0, 0.0, 0.0625);
  Vec3::Vec3(&v39, (int *)a3);
  v21 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 2);
  TileTessellator::renderNorth((int)this, (int)a2, &v39, v21);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0, 0.0, -0.0625);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0, 0.0, -0.0625);
  Vec3::Vec3(&v39, (int *)a3);
  v22 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 3);
  TileTessellator::renderSouth((int)this, (int)a2, &v39, v22);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0, 0.0, 0.0625);
  v23 = *((float *)a4 + 3);
  v24 = *(float *)a4;
  v25 = (Tessellator *)*((_DWORD *)this + 166);
  v26 = flt_F9FAAC * *((float *)a4 + 1);
  v41 = flt_F9FAB0 * *((float *)a4 + 2);
  v40 = v26;
  v42 = flt_F9FAB4 * v23;
  v39 = Color::SHADE_WEST_EAST * v24;
  Tessellator::color(v25, (const Color *)&v39);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0625, 0.0, 0.0);
  Vec3::Vec3(&v39, (int *)a3);
  v27 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 4);
  TileTessellator::renderWest((int)this, (int)a2, &v39, v27);
  Tessellator::addOffset(*((Tessellator **)this + 166), -0.0625, 0.0, 0.0);
  Tessellator::addOffset(*((Tessellator **)this + 166), -0.0625, 0.0, 0.0);
  Vec3::Vec3(&v39, (int *)a3);
  v28 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 5);
  TileTessellator::renderEast((int)this, (int)a2, &v39, v28);
  Tessellator::addOffset(*((Tessellator **)this + 166), 0.0625, 0.0, 0.0);
  return 1;
}


// ===== _ZN15TileTessellator23tessellateCactusInWorldEP4TileRK7TilePos @ 0x225c90 =====
int __fastcall TileTessellator::tessellateCactusInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  unsigned int v6; // r0
  float v8[5]; // [sp+8h] [bp-14h] BYREF

  v6 = (*(int (__fastcall **)(Tile *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 180))(
         a2,
         *((_DWORD *)this + 1),
         *(_DWORD *)a3,
         *((_DWORD *)a3 + 1),
         *((_DWORD *)a3 + 2));
  v8[0] = (float)BYTE2(v6) * 0.0039216;
  v8[1] = (float)BYTE1(v6) * 0.0039216;
  v8[2] = (float)(unsigned __int8)v6 * 0.0039216;
  v8[3] = (float)HIBYTE(v6) * 0.0039216;
  return TileTessellator::tessellateCactusInWorld(this, a2, a3, (const Color *)v8);
}


// ===== _ZN15TileTessellator21tessellateDoorInWorldEP4TileRK7TilePos @ 0x225d10 =====
int __fastcall TileTessellator::tessellateDoorInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  unsigned int LightColor; // r10
  int v7; // r7
  int v8; // r2
  const TilePos *v9; // r2
  unsigned __int8 CompositeData; // r0
  unsigned __int8 v11; // r1
  unsigned __int8 isUpper; // r0
  int v13; // r7
  float *Texture; // r0
  int v15; // r7
  int v16; // r3
  unsigned int v17; // r0
  float *v18; // r0
  int v19; // r0
  float *v20; // r7
  int v21; // r7
  int v22; // r3
  unsigned int v23; // r0
  int v24; // r0
  float *v25; // r7
  int v26; // r0
  float *v27; // r7
  int v28; // r6
  int v29; // r3
  unsigned int v30; // r0
  int v31; // r0
  float *v32; // r6
  float *v34; // r3
  float *v35; // r3
  float *v36; // r3
  int v37; // r7
  int v38; // r3
  unsigned int v39; // r0
  int v40; // r7
  int v41; // r3
  unsigned int v42; // r0
  int v43; // r7
  int v44; // r3
  unsigned int v45; // r0
  float v46; // [sp+2Ch] [bp-28h] BYREF
  int v47; // [sp+30h] [bp-24h]
  float v48; // [sp+34h] [bp-20h]
  _DWORD v49[3]; // [sp+38h] [bp-1Ch] BYREF
  int v50; // [sp+44h] [bp-10h] BYREF
  int v51; // [sp+48h] [bp-Ch]
  int v52; // [sp+4Ch] [bp-8h]

  LightColor = TileTessellator::getLightColor(this, a3);
  TilePos::TilePos(v49, (char *)this + 672);
  v7 = *((_DWORD *)a3 + 2);
  v51 = v49[1] + *((_DWORD *)a3 + 1);
  v8 = *(_DWORD *)a3;
  v52 = v7 + v49[2];
  v50 = v49[0] + v8;
  Vec3::Vec3(&v46, &v50);
  CompositeData = DoorTile::getCompositeData(*((DoorTile **)this + 1), a3, v9);
  isUpper = DoorTile::isUpper((DoorTile *)CompositeData, v11);
  TileOccluder::TileOccluder(
    (TileOccluder *)v49,
    (int)this + 720,
    a2,
    a3,
    (TileTessellator *)((char *)this + 668),
    (int)(&TileOccluder::ALL_EXCEPT + 2 * (isUpper ^ 1)),
    *((_BYTE *)this + 42));
  v13 = 0;
  if ( !TileOccluder::occludes((TileOccluder *)v49, 0) )
  {
    if ( *((float *)this + 169) <= 0.0 )
    {
      v43 = *(_DWORD *)a3;
      v44 = *((_DWORD *)a3 + 1);
      v52 = *((_DWORD *)a3 + 2);
      v50 = v43;
      v51 = v44 - 1;
      v45 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
      TileTessellator::tex1((int)this, v45);
    }
    else
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    v13 = 1;
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_DOWN);
    Vec3::Vec3((float *)&v50, (int *)a3);
    Texture = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 0);
    TileTessellator::renderFaceDown((int)this, (int)a2, (float *)&v50, Texture);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v49, 1) )
  {
    if ( *((float *)this + 172) < 1.0 )
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    else
    {
      v15 = *(_DWORD *)a3;
      v16 = *((_DWORD *)a3 + 1);
      v52 = *((_DWORD *)a3 + 2);
      v50 = v15;
      v51 = v16 + 1;
      v17 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
      TileTessellator::tex1((int)this, v17);
    }
    v13 = 1;
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_UP);
    Vec3::Vec3((float *)&v50, (int *)a3);
    v18 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 1);
    TileTessellator::renderFaceUp((int)this, (int)a2, (float *)&v50, v18);
  }
  if ( !TileOccluder::occludes((TileOccluder *)v49, 2) )
  {
    if ( *((float *)this + 170) <= 0.0 )
    {
      v37 = *(_DWORD *)a3;
      v38 = *((_DWORD *)a3 + 2);
      v51 = *((_DWORD *)a3 + 1);
      v50 = v37;
      v52 = v38 - 1;
      v39 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
      TileTessellator::tex1((int)this, v39);
    }
    else
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_NORTH_SOUTH);
    v19 = TileTessellator::getTexture((int)this, (int)a2, a3, 2);
    v20 = (float *)v19;
    if ( (float)(*((float *)this + 171) - *((float *)this + 168)) < 0.95 )
    {
      Vec3::Vec3((float *)&v50, (int *)a3);
      v34 = v20;
      v13 = 1;
      TileTessellator::renderNorth((int)this, (int)a2, (float *)&v50, v34);
    }
    else
    {
      v13 = 1;
      TileTextureTessellator::render(
        *((_DWORD *)this + 166),
        LODWORD(v46),
        v47,
        (float)(v48 + *((float *)this + 170)) + -0.5,
        v19,
        0,
        16,
        0,
        &Vec3::ZERO,
        0,
        0);
    }
  }
  if ( !TileOccluder::occludes((TileOccluder *)v49, 3) )
  {
    if ( *((float *)this + 173) < 1.0 )
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    else
    {
      v21 = *(_DWORD *)a3;
      v22 = *((_DWORD *)a3 + 2);
      v51 = *((_DWORD *)a3 + 1);
      v50 = v21;
      v52 = v22 + 1;
      v23 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
      TileTessellator::tex1((int)this, v23);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_NORTH_SOUTH);
    v24 = TileTessellator::getTexture((int)this, (int)a2, a3, 3);
    v25 = (float *)v24;
    if ( (float)(*((float *)this + 171) - *((float *)this + 168)) < 0.95 )
    {
      Vec3::Vec3((float *)&v50, (int *)a3);
      v35 = v25;
      v13 = 1;
      TileTessellator::renderSouth((int)this, (int)a2, (float *)&v50, v35);
    }
    else
    {
      v13 = 1;
      TileTextureTessellator::render(
        *((_DWORD *)this + 166),
        LODWORD(v46),
        v47,
        (float)(v48 + *((float *)this + 173)) + -0.5,
        v24,
        0,
        16,
        1127481344,
        &Vec3::ZERO,
        0,
        0);
    }
  }
  if ( !TileOccluder::occludes((TileOccluder *)v49, 4) )
  {
    if ( *((float *)this + 168) <= 0.0 )
    {
      v40 = *((_DWORD *)a3 + 2);
      v41 = *(_DWORD *)a3;
      v51 = *((_DWORD *)a3 + 1);
      v52 = v40;
      v50 = v41 - 1;
      v42 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
      TileTessellator::tex1((int)this, v42);
    }
    else
    {
      TileTessellator::tex1((int)this, LightColor);
    }
    Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_WEST_EAST);
    v26 = TileTessellator::getTexture((int)this, (int)a2, a3, 4);
    v27 = (float *)v26;
    if ( (float)(*((float *)this + 173) - *((float *)this + 170)) < 0.95 )
    {
      Vec3::Vec3((float *)&v50, (int *)a3);
      v36 = v27;
      v13 = 1;
      TileTessellator::renderWest((int)this, (int)a2, (float *)&v50, v36);
    }
    else
    {
      v13 = 1;
      TileTextureTessellator::render(
        *((_DWORD *)this + 166),
        (float)(v46 + *((float *)this + 168)) + -0.5,
        v47,
        LODWORD(v48),
        v26,
        0,
        16,
        1119092736,
        &Vec3::ZERO,
        0,
        0);
    }
  }
  if ( TileOccluder::occludes((TileOccluder *)v49, 5) )
    return v13;
  if ( *((float *)this + 171) < 1.0 )
  {
    TileTessellator::tex1((int)this, LightColor);
  }
  else
  {
    v28 = *((_DWORD *)a3 + 2);
    v29 = *(_DWORD *)a3;
    v51 = *((_DWORD *)a3 + 1);
    v52 = v28;
    v50 = v29 + 1;
    v30 = TileTessellator::getLightColor(this, (const TilePos *)&v50);
    TileTessellator::tex1((int)this, v30);
  }
  Tessellator::color(*((Tessellator **)this + 166), (const Color *)&Color::SHADE_WEST_EAST);
  v31 = TileTessellator::getTexture((int)this, (int)a2, a3, 5);
  v32 = (float *)v31;
  if ( (float)(*((float *)this + 173) - *((float *)this + 170)) < 0.95 )
  {
    Vec3::Vec3((float *)&v50, (int *)a3);
    v13 = 1;
    TileTessellator::renderEast((int)this, (int)a2, (float *)&v50, v32);
    return v13;
  }
  TileTextureTessellator::render(
    *((_DWORD *)this + 166),
    (float)(v46 + *((float *)this + 171)) + -0.5,
    v47,
    LODWORD(v48),
    v31,
    0,
    16,
    1132920832,
    &Vec3::ZERO,
    0,
    0);
  return 1;
}


// ===== _ZN15TileTessellator21tessellateRailInWorldEP12BaseRailTileRK7TilePos @ 0x226240 =====
int __fastcall TileTessellator::tessellateRailInWorld(TileSource **this, BaseRailTile *a2, const TilePos *a3)
{
  float v6; // r5
  float *v7; // r0
  float v8; // r7
  float v9; // s18
  float v10; // s17
  float v11; // r6
  unsigned int LightColor; // r0
  float v13; // s19
  float v14; // s20
  float v15; // s15
  bool v16; // cc
  float v17; // s21
  float v18; // s16
  float v19; // s22
  bool v20; // zf
  float v22; // r10
  float v23; // r11
  float v24; // r9
  float v25; // r8
  bool v26; // zf
  float v27; // [sp+Ch] [bp-10h] BYREF
  float v28; // [sp+10h] [bp-Ch]
  float v29; // [sp+14h] [bp-8h]

  v6 = COERCE_FLOAT(TileTessellator::getData(this, a3));
  Vec3::Vec3(&v27, (int *)a3);
  v7 = (float *)(*(int (__fastcall **)(BaseRailTile *, _DWORD, float))(*(_DWORD *)a2 + 32))(
                  a2,
                  0,
                  COERCE_FLOAT(LODWORD(v6)));
  v8 = *v7;
  v9 = v7[1];
  v10 = v7[2];
  v11 = v7[3];
  if ( *((_BYTE *)this + 40) )
  {
    v8 = *((float *)this + 2);
    v9 = *((float *)this + 3);
    v11 = *((float *)this + 5);
    v10 = *((float *)this + 4);
  }
  if ( BaseRailTile::isUsesDataBit(a2) )
    LODWORD(v6) = LOBYTE(v6) & 7;
  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Tessellator::color(*(this + 166), (const Color *)&Color::SHADE_UP);
  v13 = v27;
  v14 = v29;
  v15 = 0.0625;
  v16 = LODWORD(v6) > 7;
  if ( LODWORD(v6) != 7 )
    v16 = (unsigned __int8)(LOBYTE(v6) - 1) > 2u;
  v17 = v27 + 1.0;
  v18 = v28 + 0.0625;
  v19 = v29 + 1.0;
  if ( !v16 )
  {
    v22 = v29;
    v23 = v29 + 1.0;
    v24 = v27 + 1.0;
    v25 = v27;
    goto LABEL_20;
  }
  if ( LODWORD(v6) == 8 )
  {
    v22 = v29;
    v23 = v29 + 1.0;
    v24 = v27 + 1.0;
    v25 = v27;
    goto LABEL_11;
  }
  v22 = v29 + 1.0;
  v23 = v29;
  v24 = v27;
  v25 = v27 + 1.0;
  if ( LODWORD(v6) == 9 )
  {
LABEL_11:
    v15 = v27 + 1.0;
    v19 = v29;
    v17 = v27;
    v14 = v29 + 1.0;
    v13 = v27 + 1.0;
    goto LABEL_12;
  }
LABEL_20:
  v26 = LODWORD(v6) == 2;
  if ( LODWORD(v6) != 2 )
    v26 = LODWORD(v6) == 4;
  if ( v26 )
  {
    v6 = v18 + 1.0;
    goto LABEL_19;
  }
LABEL_12:
  v20 = LODWORD(v6) == 3;
  if ( LODWORD(v6) != 3 )
    v20 = LODWORD(v6) == 5;
  if ( v20 )
    v15 = 1.0;
  else
    v6 = v28 + 0.0625;
  if ( v20 )
  {
    v6 = v28 + 0.0625;
    v18 = v18 + v15;
  }
LABEL_19:
  Tessellator::vertexUV(*(this + 166), v17, v6, v23, v10, v9);
  Tessellator::vertexUV(*(this + 166), v25, v18, v19, v10, v11);
  Tessellator::vertexUV(*(this + 166), v13, v18, v22, v8, v11);
  Tessellator::vertexUV(*(this + 166), v24, v6, v14, v8, v9);
  Tessellator::vertexUV(*(this + 166), v24, v6, v14, v8, v9);
  Tessellator::vertexUV(*(this + 166), v13, v18, v22, v8, v11);
  Tessellator::vertexUV(*(this + 166), v25, v18, v19, v10, v11);
  Tessellator::vertexUV(*(this + 166), v17, v6, v23, v10, v9);
  return 1;
}


// ===== _ZN15TileTessellator26tessellateBlockInWorldFlatEP4TileRK7TilePosRK5ColorRK12TileOccluder @ 0x226440 =====
int __fastcall TileTessellator::tessellateBlockInWorldFlat(
        TileTessellator *this,
        Tile *a2,
        const TilePos *a3,
        const Color *a4,
        const TileOccluder *a5)
{
  float v9; // s18
  float v10; // s16
  float v11; // s17
  int v12; // r9
  int LightColor; // r10
  float v14; // s15
  int v15; // r3
  int v16; // r2
  unsigned int v17; // r1
  float v18; // s14
  float v19; // s15
  float v20; // s13
  Tessellator *v21; // r0
  float *Texture; // r0
  float v23; // s14
  int v24; // r3
  int v25; // r2
  unsigned int v26; // r1
  float *v27; // r0
  float v28; // s15
  int v29; // r3
  int v30; // r2
  unsigned int v31; // r1
  float v32; // s14
  float v33; // s13
  float v34; // s15
  Tessellator *v35; // r0
  float *v36; // r0
  float v37; // s14
  int v38; // r3
  int v39; // r2
  unsigned int v40; // r1
  float v41; // s14
  float v42; // s15
  float v43; // s13
  Tessellator *v44; // r0
  float *v45; // r0
  float v46; // s15
  int v47; // r3
  int v48; // r2
  unsigned int v49; // r1
  float v50; // s14
  float v51; // s13
  float v52; // s15
  Tessellator *v53; // r0
  float *v54; // r0
  float v55; // s14
  int v56; // r3
  int v57; // r2
  unsigned int v58; // r1
  float v59; // s14
  float v60; // s15
  float v61; // s13
  Tessellator *v62; // r0
  float *v63; // r0
  int v65; // [sp+4h] [bp-20h] BYREF
  int v66; // [sp+8h] [bp-1Ch]
  int v67; // [sp+Ch] [bp-18h]
  float v68; // [sp+10h] [bp-14h] BYREF
  float v69; // [sp+14h] [bp-10h]
  float v70; // [sp+18h] [bp-Ch]
  int v71; // [sp+1Ch] [bp-8h]

  *((_BYTE *)this + 44) = 0;
  if ( Tile::lightEmission[*((unsigned __int8 *)a2 + 68)] )
  {
    v10 = 1.0;
    v9 = 1.0;
    v11 = 1.0;
  }
  else
  {
    v9 = 0.5;
    v10 = 0.8;
    v11 = 0.6;
  }
  v12 = 0;
  LightColor = TileTessellator::getLightColor(this, a3);
  if ( !TileOccluder::occludes(a5, 0) )
  {
    v14 = *((float *)this + 169);
    v15 = *(_DWORD *)a3;
    v16 = *((_DWORD *)a3 + 1);
    v67 = *((_DWORD *)a3 + 2);
    v65 = v15;
    v66 = v16 - 1;
    if ( v14 <= 0.0 )
      v17 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v17 = LightColor;
    TileTessellator::tex1((int)this, v17);
    v18 = *(float *)a4;
    v19 = *((float *)a4 + 2);
    v20 = v9 * *((float *)a4 + 1);
    v21 = (Tessellator *)*((_DWORD *)this + 166);
    v12 = 1;
    v71 = *((_DWORD *)a4 + 3);
    v69 = v20;
    v70 = v9 * v19;
    v68 = v9 * v18;
    Tessellator::color(v21, (const Color *)&v68);
    Vec3::Vec3(&v68, (int *)a3);
    Texture = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 0);
    TileTessellator::renderFaceDown((int)this, (int)a2, &v68, Texture);
  }
  if ( !TileOccluder::occludes(a5, 1) )
  {
    v23 = *((float *)this + 172);
    v24 = *(_DWORD *)a3;
    v25 = *((_DWORD *)a3 + 1);
    v67 = *((_DWORD *)a3 + 2);
    v65 = v24;
    v66 = v25 + 1;
    if ( v23 >= 1.0 )
      v26 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v26 = LightColor;
    TileTessellator::tex1((int)this, v26);
    v12 = 1;
    Tessellator::color(*((Tessellator **)this + 166), a4);
    Vec3::Vec3(&v68, (int *)a3);
    v27 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 1);
    TileTessellator::renderFaceUp((int)this, (int)a2, &v68, v27);
  }
  if ( !TileOccluder::occludes(a5, 2) )
  {
    v28 = *((float *)this + 170);
    v29 = *(_DWORD *)a3;
    v30 = *((_DWORD *)a3 + 2);
    v66 = *((_DWORD *)a3 + 1);
    v65 = v29;
    v67 = v30 - 1;
    if ( v28 <= 0.0 )
      v31 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v31 = LightColor;
    TileTessellator::tex1((int)this, v31);
    v32 = *((float *)a4 + 2);
    v33 = v10 * *((float *)a4 + 1);
    v34 = *(float *)a4;
    v35 = (Tessellator *)*((_DWORD *)this + 166);
    v12 = 1;
    v71 = *((_DWORD *)a4 + 3);
    v69 = v33;
    v70 = v10 * v32;
    v68 = v10 * v34;
    Tessellator::color(v35, (const Color *)&v68);
    Vec3::Vec3(&v68, (int *)a3);
    v36 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 2);
    TileTessellator::renderNorth((int)this, (int)a2, &v68, v36);
  }
  if ( !TileOccluder::occludes(a5, 3) )
  {
    v37 = *((float *)this + 173);
    v38 = *(_DWORD *)a3;
    v39 = *((_DWORD *)a3 + 2);
    v66 = *((_DWORD *)a3 + 1);
    v65 = v38;
    v67 = v39 + 1;
    if ( v37 >= 1.0 )
      v40 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v40 = LightColor;
    TileTessellator::tex1((int)this, v40);
    v41 = *(float *)a4;
    v42 = *((float *)a4 + 2);
    v43 = v10 * *((float *)a4 + 1);
    v44 = (Tessellator *)*((_DWORD *)this + 166);
    v12 = 1;
    v71 = *((_DWORD *)a4 + 3);
    v69 = v43;
    v70 = v10 * v42;
    v68 = v10 * v41;
    Tessellator::color(v44, (const Color *)&v68);
    Vec3::Vec3(&v68, (int *)a3);
    v45 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 3);
    TileTessellator::renderSouth((int)this, (int)a2, &v68, v45);
  }
  if ( !TileOccluder::occludes(a5, 4) )
  {
    v46 = *((float *)this + 168);
    v47 = *((_DWORD *)a3 + 2);
    v48 = *(_DWORD *)a3;
    v66 = *((_DWORD *)a3 + 1);
    v67 = v47;
    v65 = v48 - 1;
    if ( v46 <= 0.0 )
      v49 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v49 = LightColor;
    TileTessellator::tex1((int)this, v49);
    v50 = *((float *)a4 + 2);
    v51 = v11 * *((float *)a4 + 1);
    v52 = *(float *)a4;
    v53 = (Tessellator *)*((_DWORD *)this + 166);
    v12 = 1;
    v71 = *((_DWORD *)a4 + 3);
    v69 = v51;
    v70 = v11 * v50;
    v68 = v11 * v52;
    Tessellator::color(v53, (const Color *)&v68);
    Vec3::Vec3(&v68, (int *)a3);
    v54 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 4);
    TileTessellator::renderWest((int)this, (int)a2, &v68, v54);
  }
  if ( !TileOccluder::occludes(a5, 5) )
  {
    v55 = *((float *)this + 171);
    v56 = *((_DWORD *)a3 + 2);
    v57 = *(_DWORD *)a3;
    v66 = *((_DWORD *)a3 + 1);
    v67 = v56;
    v65 = v57 + 1;
    if ( v55 >= 1.0 )
      v58 = TileTessellator::getLightColor(this, (const TilePos *)&v65);
    else
      v58 = LightColor;
    v12 = 1;
    TileTessellator::tex1((int)this, v58);
    v59 = *(float *)a4;
    v60 = *((float *)a4 + 2);
    v61 = v11 * *((float *)a4 + 1);
    v62 = (Tessellator *)*((_DWORD *)this + 166);
    v71 = *((_DWORD *)a4 + 3);
    v69 = v61;
    v70 = v11 * v60;
    v68 = v11 * v59;
    Tessellator::color(v62, (const Color *)&v68);
    Vec3::Vec3(&v68, (int *)a3);
    v63 = (float *)TileTessellator::getTexture((int)this, (int)a2, a3, 5);
    TileTessellator::renderEast((int)this, (int)a2, &v68, v63);
  }
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 32) = 0;
  return v12;
}


// ===== _ZN15TileTessellator22tessellateBlockInWorldEP4TileRK7TilePos @ 0x22684c =====
int __fastcall TileTessellator::tessellateBlockInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  unsigned int v6; // r0
  char v7; // lr
  int v8; // r3
  int v10; // r7
  TileTessellator *v11; // r0
  int v12; // r4
  int v13; // r5
  _BYTE v14[12]; // [sp+10h] [bp-2Ch] BYREF
  _DWORD v15[3]; // [sp+1Ch] [bp-20h] BYREF
  float v16[5]; // [sp+28h] [bp-14h] BYREF

  v6 = (*(int (__fastcall **)(Tile *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 180))(
         a2,
         *((_DWORD *)this + 1),
         *(_DWORD *)a3,
         *((_DWORD *)a3 + 1),
         *((_DWORD *)a3 + 2));
  v7 = *((_BYTE *)this + 42);
  v16[0] = (float)BYTE2(v6) * 0.0039216;
  v16[1] = (float)BYTE1(v6) * 0.0039216;
  v16[2] = (float)(unsigned __int8)v6 * 0.0039216;
  v16[3] = (float)HIBYTE(v6) * 0.0039216;
  TileOccluder::TileOccluder(
    (TileOccluder *)v14,
    (int)this + 720,
    a2,
    a3,
    (TileTessellator *)((char *)this + 668),
    (int)&TileOccluder::ALL_FACES,
    v7);
  if ( *((_BYTE *)this + 42) )
    return TileTessellator::tessellateBlockInWorldFlat(this, a2, a3, (const Color *)v16, (const TileOccluder *)v14);
  v8 = *((unsigned __int8 *)a2 + 68);
  if ( Tile::lightEmission[v8] || Tile::translucency[v8] >= 0.9 )
    return TileTessellator::tessellateBlockInWorldFlat(this, a2, a3, (const Color *)v16, (const TileOccluder *)v14);
  v10 = *(_DWORD *)a3;
  v11 = this;
  v12 = *((_DWORD *)a3 + 1);
  v13 = *((_DWORD *)a3 + 2);
  v15[0] = v10;
  v15[1] = v12;
  v15[2] = v13;
  return TileTessellator::tessellateBlockInWorldWithAmbienceOcclusion(
           (int)v11,
           a2,
           (const TilePos *)v15,
           (const Color *)v16,
           (TileOccluder *)v14);
}


// ===== _ZN15TileTessellator22tessellateFenceInWorldEP9FenceTileRK7TilePos @ 0x226968 =====
int __fastcall TileTessellator::tessellateFenceInWorld(TileSource **this, FenceTile *a2, const TilePos *a3)
{
  int v6; // r5
  int v7; // r6
  TileSource *v8; // r1
  int v9; // r0
  int v10; // r5
  TileSource *v11; // r1
  int v12; // r7
  int v13; // r6
  int v14; // r0
  TileSource *v15; // r1
  int v16; // r5
  int v17; // r7
  int v18; // r0
  TileSource *v19; // r1
  int v20; // r5
  int v21; // r5
  int v22; // r0
  int v23; // r9
  float v24; // r6
  float v25; // s18
  float v26; // s16
  float v27; // s17
  int v29; // [sp+14h] [bp-30h]
  int v30; // [sp+18h] [bp-2Ch] BYREF
  int v31; // [sp+1Ch] [bp-28h]
  int v32; // [sp+20h] [bp-24h]
  _BYTE v33[32]; // [sp+24h] [bp-20h] BYREF

  AABB::AABB((AABB *)v33);
  AABB::set((int)(this + 167), 0.375, 0.0, 0.375, 0.625, 1.0, 0.625);
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  v6 = *((_DWORD *)a3 + 2);
  v7 = *(_DWORD *)a3;
  v8 = *(this + 1);
  v31 = *((_DWORD *)a3 + 1);
  v32 = v6;
  v30 = v7 - 1;
  v9 = FenceTile::connectsTo(a2, v8, a3, (const TilePos *)&v30);
  v10 = *(_DWORD *)a3;
  v11 = *(this + 1);
  v31 = *((_DWORD *)a3 + 1);
  v12 = *((_DWORD *)a3 + 2);
  v30 = v10 + 1;
  v32 = v12;
  v13 = v9;
  v14 = FenceTile::connectsTo(a2, v11, a3, (const TilePos *)&v30);
  v15 = *(this + 1);
  v31 = *((_DWORD *)a3 + 1);
  v16 = *(_DWORD *)a3;
  v32 = *((_DWORD *)a3 + 2) - 1;
  v30 = v16;
  v17 = v14;
  v18 = FenceTile::connectsTo(a2, v15, a3, (const TilePos *)&v30);
  v19 = *(this + 1);
  v31 = *((_DWORD *)a3 + 1);
  v20 = *(_DWORD *)a3;
  v32 = *((_DWORD *)a3 + 2) + 1;
  v30 = v20;
  v21 = (unsigned __int8)(v17 | v13);
  v29 = v18;
  v22 = FenceTile::connectsTo(a2, v19, a3, (const TilePos *)&v30);
  v23 = (unsigned __int8)(v22 | v29);
  if ( (unsigned __int8)v22 | (unsigned __int8)v29 )
  {
    v23 = 1;
LABEL_20:
    if ( v13 )
      v24 = 0.0;
    else
      v24 = 0.4375;
    goto LABEL_4;
  }
  if ( (unsigned __int8)v17 | (unsigned __int8)v13 )
    goto LABEL_20;
  v24 = 0.4375;
  v23 = 0;
  v21 = 1;
LABEL_4:
  if ( v17 )
    v25 = 1.0;
  else
    v25 = 0.5625;
  if ( v29 )
    v26 = 0.0;
  else
    v26 = 0.4375;
  if ( v22 )
    v27 = 1.0;
  else
    v27 = 0.5625;
  if ( v21 )
  {
    AABB::set((int)(this + 167), v24, 0.75, 0.4375, v25, 0.9375, 0.5625);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    if ( !v23 )
    {
LABEL_15:
      if ( !v21 )
        goto LABEL_16;
      goto LABEL_23;
    }
  }
  else if ( !v23 )
  {
    goto LABEL_15;
  }
  AABB::set((int)(this + 167), 0.4375, 0.75, v26, 0.5625, 0.9375, v27);
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  if ( v21 )
  {
LABEL_23:
    AABB::set((int)(this + 167), v24, 0.375, 0.4375, v25, 0.5625, 0.5625);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  }
LABEL_16:
  if ( v23 )
  {
    AABB::set((int)(this + 167), 0.4375, 0.375, v26, 0.5625, 0.5625, v27);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  }
  return 1;
}


// ===== _ZN15TileTessellator26tessellateFenceGateInWorldEP13FenceGateTileRK7TilePos @ 0x226b9c =====
int __fastcall TileTessellator::tessellateFenceGateInWorld(TileSource **this, FenceGateTile *a2, const TilePos *a3)
{
  FenceGateTile *Data; // r7
  int v7; // r1
  int isOpen; // r10
  int v9; // r1
  int Direction; // r8
  char *v11; // r7
  float v12; // r1
  char *v13; // r0
  float v14; // r3
  int v16; // r8
  float v17; // s16
  float v18; // r8
  float v19; // r10
  float v20; // [sp+0h] [bp-1Ch]
  float v21; // [sp+8h] [bp-14h]

  Data = (FenceGateTile *)TileTessellator::getData(this, a3);
  isOpen = FenceGateTile::isOpen(Data, v7);
  Direction = FenceGateTile::getDirection(Data, v9);
  if ( (Direction & 0xFFFFFFFD) == 1 )
  {
    v11 = (char *)(this + 167);
    AABB::set((int)(this + 167), 0.4375, 0.3125, 0.0, 0.5625, 1.0, 0.125);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    AABB::set((int)(this + 167), 0.4375, 0.3125, 0.875, 0.5625, 1.0, 1.0);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    if ( !isOpen )
    {
      AABB::set((int)(this + 167), 0.4375, 0.375, 0.375, 0.5625, 0.9375, 0.5);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.4375, 0.375, 0.5, 0.5625, 0.9375, 0.625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.4375, 0.375, 0.625, 0.5625, 0.5625, 0.875);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.4375, 0.75, 0.625, 0.5625, 0.9375, 0.875);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.4375, 0.375, 0.125, 0.5625, 0.5625, 0.375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      v12 = 0.4375;
      v13 = (char *)(this + 167);
      v14 = 0.125;
      v21 = 0.375;
      v20 = 0.5625;
LABEL_4:
      AABB::set((int)v13, v12, 0.75, v14, v20, 0.9375, v21);
LABEL_5:
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      return 1;
    }
  }
  else
  {
    v11 = (char *)(this + 167);
    AABB::set((int)(this + 167), 0.0, 0.3125, 0.4375, 0.125, 1.0, 0.5625);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    AABB::set((int)(this + 167), 0.875, 0.3125, 0.4375, 1.0, 1.0, 0.5625);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    if ( !isOpen )
    {
      AABB::set((int)(this + 167), 0.375, 0.375, 0.4375, 0.5, 0.9375, 0.5625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.5, 0.375, 0.4375, 0.625, 0.9375, 0.5625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.625, 0.375, 0.4375, 0.875, 0.5625, 0.5625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.625, 0.75, 0.4375, 0.875, 0.9375, 0.5625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.125, 0.375, 0.4375, 0.375, 0.5625, 0.5625);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)(this + 167), 0.125, 0.75, 0.4375, 0.375, 0.9375, 0.5625);
      goto LABEL_5;
    }
  }
  switch ( Direction )
  {
    case 3:
      v17 = 0.125;
      v18 = 0.5625;
      AABB::set((int)v11, 0.8125, 0.375, 0.0, 0.9375, 0.9375, 0.125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      v19 = 0.8125;
      AABB::set((int)v11, 0.8125, 0.375, 0.875, 0.9375, 0.9375, 1.0);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.5625, 0.375, 0.0, 0.8125, 0.5625, 0.125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.5625, 0.375, 0.875, 0.8125, 0.5625, 1.0);
LABEL_17:
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, v18, 0.75, 0.0, v19, 0.9375, v17);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, v18, 0.75, 0.875, v19, 0.9375, 1.0);
      goto LABEL_5;
    case 1:
      v17 = 0.125;
      v18 = 0.1875;
      v19 = 0.4375;
      AABB::set((int)v11, 0.0625, 0.375, 0.0, 0.1875, 0.9375, 0.125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.0625, 0.375, 0.875, 0.1875, 0.9375, 1.0);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.1875, 0.375, 0.0, 0.4375, 0.5625, 0.125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.1875, 0.375, 0.875, 0.4375, 0.5625, 1.0);
      goto LABEL_17;
    case 0:
      v16 = 1058013184;
      AABB::set((int)v11, 0.0, 0.375, 0.8125, 0.125, 0.9375, 0.9375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.875, 0.375, 0.8125, 1.0, 0.9375, 0.9375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.0, 0.375, 0.5625, 0.125, 0.5625, 0.8125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.875, 0.375, 0.5625, 1.0, 0.5625, 0.8125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.0, 0.75, 0.5625, 0.125, 0.9375, 0.8125);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      v20 = 1.0;
      v21 = 0.8125;
LABEL_14:
      v12 = 0.875;
      v14 = *(float *)&v16;
      v13 = v11;
      goto LABEL_4;
    case 2:
      v16 = 1044381696;
      AABB::set((int)v11, 0.0, 0.375, 0.0625, 0.125, 0.9375, 0.1875);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.875, 0.375, 0.0625, 1.0, 0.9375, 0.1875);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.0, 0.375, 0.1875, 0.125, 0.5625, 0.4375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.875, 0.375, 0.1875, 1.0, 0.5625, 0.4375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      AABB::set((int)v11, 0.0, 0.75, 0.1875, 0.125, 0.9375, 0.4375);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      v20 = 1.0;
      v21 = 0.4375;
      goto LABEL_14;
  }
  return 1;
}


// ===== _ZN15TileTessellator23tessellateStairsInWorldEP9StairTileRK7TilePos @ 0x227290 =====
int __fastcall TileTessellator::tessellateStairsInWorld(TileSource **this, StairTile *a2, const TilePos *a3)
{
  AABB *v6; // r7
  int v7; // r8

  v6 = (AABB *)(this + 167);
  StairTile::setBaseShape(
    a2,
    *(this + 1),
    *(_DWORD *)a3,
    *((_DWORD *)a3 + 1),
    *((_DWORD *)a3 + 2),
    (AABB *)(this + 167));
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  v7 = StairTile::setStepShape(a2, *(this + 1), *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2), v6);
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  if ( !v7
    || !StairTile::setInnerPieceShape(a2, *(this + 1), *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2), v6) )
  {
    return 1;
  }
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  return 1;
}


// ===== _ZN15TileTessellator21tessellateTreeInWorldEP4TileRK7TilePos @ 0x227318 =====
int __fastcall TileTessellator::tessellateTreeInWorld(TileSource **this, Tile *a2, const TilePos *a3)
{
  int v6; // r0

  v6 = TileTessellator::getData(this, a3) & 0xC;
  if ( v6 == 4 )
  {
    *(this + 34) = (TileSource *)(&dword_0 + 1);
    *(this + 35) = (TileSource *)(&dword_0 + 1);
    *(this + 33) = (TileSource *)(&dword_0 + 1);
    *(this + 32) = (TileSource *)(&dword_0 + 1);
  }
  else if ( v6 == 8 )
  {
    *(this + 37) = (TileSource *)(&dword_0 + 1);
    *(this + 36) = (TileSource *)(&dword_0 + 1);
  }
  return TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
}


// ===== _ZN15TileTessellator21tessellateWallInWorldEP8WallTileRK7TilePos @ 0x227360 =====
int __fastcall TileTessellator::tessellateWallInWorld(TileSource **this, WallTile *a2, const TilePos *a3)
{
  _BOOL4 v6; // r9
  int v7; // r10
  TileSource *v8; // r0
  int v9; // r7
  int v10; // r3
  int v11; // r7
  int v12; // r3
  _BOOL4 isEmptyTile; // r0
  float v14; // s17
  float v16; // s14
  char *v17; // r0
  float v18; // r3
  char v19; // [sp+8h] [bp-3Ch]
  char v20; // [sp+8h] [bp-3Ch]
  _BOOL4 v21; // [sp+14h] [bp-30h]
  _BOOL4 v22; // [sp+20h] [bp-24h]
  _BOOL4 v23; // [sp+24h] [bp-20h]
  void *v24; // [sp+2Ch] [bp-18h] BYREF
  int v25; // [sp+30h] [bp-14h]
  int v26; // [sp+34h] [bp-10h] BYREF
  int v27; // [sp+38h] [bp-Ch]
  int v28; // [sp+3Ch] [bp-8h]

  v22 = WallTile::connectsTo(a2, *(this + 1), *(_DWORD *)a3 - 1, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2));
  v23 = WallTile::connectsTo(a2, *(this + 1), *(_DWORD *)a3 + 1, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2));
  v6 = WallTile::connectsTo(a2, *(this + 1), *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2) - 1);
  v21 = WallTile::connectsTo(a2, *(this + 1), *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2) + 1);
  v7 = v21 && v6;
  if ( v21 && v6 )
    v7 = !v23 && !v22;
  v8 = *(this + 1);
  if ( v6 || v21 || !v22 || !v23 )
  {
    v11 = *(_DWORD *)a3;
    v12 = *((_DWORD *)a3 + 1);
    v28 = *((_DWORD *)a3 + 2);
    v26 = v11;
    v27 = v12 + 1;
    isEmptyTile = TileSource::isEmptyTile(v8, (const TilePos *)&v26);
    if ( v7 && isEmptyTile )
      goto LABEL_22;
LABEL_10:
    v19 = *((_BYTE *)this + 42);
    v24 = off_484098;
    v25 = unk_48409C;
    TileOccluder::TileOccluder((TileOccluder *)&v26, (int)(this + 180), a2, a3, (AABB *)(this + 167), (int)&v24, v19);
    v14 = 0.5 - 0.25;
    AABB::set((int)(this + 167), 0.5 - 0.25, 0.0, 0.5 - 0.25, 0.25 + 0.5, 1.0, 0.25 + 0.5);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    v20 = *((_BYTE *)this + 42);
    v24 = &unk_3EF838;
    v25 = 0;
    TileOccluder::TileOccluder((TileOccluder *)&v26, (int)(this + 180), a2, a3, (AABB *)(this + 167), (int)&v24, v20);
    if ( v22 )
    {
      AABB::set((int)(this + 167), 0.0, 0.0, 0.5 - 0.1875, v14, 0.8125, 0.1875 + 0.5);
      TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
      if ( !v23 )
      {
LABEL_12:
        if ( !v6 )
          goto LABEL_13;
        goto LABEL_20;
      }
    }
    else if ( !v23 )
    {
      goto LABEL_12;
    }
    AABB::set((int)(this + 167), 0.25 + 0.5, 0.0, 0.5 - 0.1875, 1.0, 0.8125, 0.1875 + 0.5);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    if ( !v6 )
    {
LABEL_13:
      if ( !v21 )
        return 1;
LABEL_15:
      v16 = 0.5;
      v17 = (char *)(this + 167);
      v18 = 0.25 + 0.5;
LABEL_16:
      AABB::set((int)v17, v16 - 0.1875, 0.0, v18, v16 + 0.1875, 0.8125, 1.0);
      goto LABEL_17;
    }
LABEL_20:
    AABB::set((int)(this + 167), 0.5 - 0.1875, 0.0, 0.0, 0.1875 + 0.5, 0.8125, v14);
    TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
    if ( !v21 )
      return 1;
    goto LABEL_15;
  }
  v9 = *(_DWORD *)a3;
  v10 = *((_DWORD *)a3 + 1);
  v28 = *((_DWORD *)a3 + 2);
  v26 = v9;
  v27 = v10 + 1;
  if ( !TileSource::isEmptyTile(v8, (const TilePos *)&v26) )
    goto LABEL_10;
  if ( v7 )
  {
LABEL_22:
    v16 = 0.5;
    v17 = (char *)(this + 167);
    v18 = 0.0;
    goto LABEL_16;
  }
  AABB::set((int)(this + 167), 0.0, 0.0, 0.5 - 0.1875, 1.0, 0.8125, 0.1875 + 0.5);
LABEL_17:
  TileTessellator::tessellateBlockInWorld((TileTessellator *)this, a2, a3);
  return 1;
}


// ===== _ZN15TileTessellator28tessellateDoublePlantInWorldEP15DoublePlantTileRK7TilePosbb @ 0x2276b0 =====
int __fastcall TileTessellator::tessellateDoublePlantInWorld(
        TileTessellator *this,
        DoublePlantTile *a2,
        const TilePos *a3,
        int a4,
        bool a5)
{
  Tessellator *v5; // r8
  unsigned int LightColor; // r0
  int v10; // r3
  unsigned int v11; // r8
  int v12; // r1
  int v13; // r1
  int isTop; // r7
  const TilePos *v15; // r1
  int v16; // r3
  const TextureUVCoordinateSet *StemTexture; // r0
  int v19; // r2
  int v20; // r3
  DoublePlantTile *v21; // r0
  int v22; // r1
  int Type; // r11
  int v24; // r9
  float v25; // s19
  float v26; // s18
  float v27; // s16
  int v28; // r0
  int v29; // r4
  float v30; // s17
  float v31; // r9
  float v32; // s18
  int v33; // r0
  float v34; // [sp+20h] [bp-34h]
  DoublePlantTile *Data; // [sp+24h] [bp-30h]
  _BYTE v37[4]; // [sp+30h] [bp-24h] BYREF
  float v38; // [sp+34h] [bp-20h] BYREF
  float v39; // [sp+38h] [bp-1Ch]
  float v40; // [sp+3Ch] [bp-18h]
  int v41; // [sp+40h] [bp-14h] BYREF
  int v42; // [sp+44h] [bp-10h]
  int v43; // [sp+48h] [bp-Ch]

  v5 = (Tessellator *)*((_DWORD *)this + 166);
  TileTessellator::_getTileColor((float *)&v41, (int)this, a3, (int)a2);
  Tessellator::color(v5, (const Color *)&v41);
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Vec3::Vec3(&v38, (int *)a3);
  v10 = (116129781 * *((_DWORD *)a3 + 2)) ^ (3129871 * *(_DWORD *)a3);
  v11 = 11 * v10 + 42317861 * v10 * v10;
  v38 = v38 + (float)((float)((float)((float)(HIWORD(v11) & 0xF) * 0.066667) + -0.5) * 0.3);
  v40 = v40 + (float)((float)((float)((float)(HIBYTE(v11) & 0xF) * 0.066667) + -0.5) * 0.3);
  Data = (DoublePlantTile *)TileTessellator::getData((TileSource **)this, a3);
  isTop = DoublePlantTile::isTop(Data, v12);
  if ( isTop )
  {
    v15 = (const TilePos *)*((_DWORD *)this + 1);
    v16 = *((_DWORD *)a3 + 2);
    v42 = *((_DWORD *)a3 + 1) - 1;
    v43 = v16;
    v41 = *(_DWORD *)a3;
    TileSource::getTile((TileSource *)v37, v15, (const TilePos *)&v41);
    if ( v37[0] != *((unsigned __int8 *)a2 + 68) )
      return 0;
    v19 = *((_DWORD *)a3 + 2);
    v41 = *(_DWORD *)a3;
    v20 = *((_DWORD *)a3 + 1);
    v43 = v19;
    v42 = v20 - 1;
    v21 = (DoublePlantTile *)TileTessellator::getData((TileSource **)this, (const TilePos *)&v41);
    Type = DoublePlantTile::getType(v21, v22);
  }
  else
  {
    Type = DoublePlantTile::getType(Data, v13);
  }
  StemTexture = (const TextureUVCoordinateSet *)DoublePlantTile::getStemTexture(a2, isTop, Type);
  if ( a4 )
    TileTessellator::tessellateCrossPolyTexture((int)this, (int)StemTexture, &v38, a5);
  else
    TileTessellator::tessellateCrossTexture((Tessellator **)this, StemTexture, v38, v39, v40, a5, a2);
  if ( !isTop || (unsigned __int8)DoublePlantTile::TYPE_SUNFLOWER != Type )
    return 1;
  v24 = *((_DWORD *)this + 166);
  v25 = v38;
  v26 = v40 + 0.05;
  v34 = v39;
  v27 = (float)(3.1416 * 0.1)
      * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.8) * (float)(int)v11) + 16384.0)];
  v28 = TextureAtlasTextureItem::operator[]((char *)a2 + 140, 0);
  v41 = 0;
  v42 = 0;
  v43 = -1097229926;
  TileTextureTessellator::render(v24, v25 + 0.5, LODWORD(v34), LODWORD(v26), v28, 1, 0, LODWORD(v27), &v41, 0, 0);
  v29 = *((_DWORD *)this + 166);
  v30 = v38 - 0.5;
  v31 = v39;
  v32 = v40 + 0.065;
  v33 = TextureAtlasTextureItem::operator[]((char *)a2 + 140, 1);
  v41 = 0;
  v42 = 0;
  v43 = -1097229926;
  TileTextureTessellator::render(v29, LODWORD(v30), LODWORD(v31), LODWORD(v32), v33, 1, 0, v27 + 180.0, &v41, 0, 0);
  return 1;
}


// ===== _ZN15TileTessellator21tessellateVineInWorldEP4TileRK7TilePos @ 0x2279a0 =====
int __fastcall TileTessellator::tessellateVineInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  float *v6; // r0
  float v7; // r11
  float v8; // r7
  float v9; // r8
  float v10; // r9
  unsigned int v11; // r0
  int v12; // s14
  int v13; // s11
  int v14; // r3
  int v15; // s13
  Tessellator *v16; // r0
  unsigned int LightColor; // r0
  int Data; // r10
  _BYTE v20[4]; // [sp+Ch] [bp-18h] BYREF
  float v21[5]; // [sp+10h] [bp-14h] BYREF

  v6 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)a2 + 28))(a2, 0);
  v7 = *v6;
  v8 = v6[1];
  v9 = v6[2];
  v10 = v6[3];
  if ( *((_BYTE *)this + 40) )
  {
    v7 = *((float *)this + 2);
    v8 = *((float *)this + 3);
    v9 = *((float *)this + 4);
    v10 = *((float *)this + 5);
  }
  v11 = (*(int (__fastcall **)(Tile *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 180))(
          a2,
          *((_DWORD *)this + 1),
          *(_DWORD *)a3,
          *((_DWORD *)a3 + 1),
          *((_DWORD *)a3 + 2));
  v12 = (unsigned __int8)v11;
  v13 = BYTE2(v11);
  v14 = BYTE1(v11);
  v15 = HIBYTE(v11);
  v16 = (Tessellator *)*((_DWORD *)this + 166);
  v21[0] = (float)v13 * 0.0039216;
  v21[1] = (float)v14 * 0.0039216;
  v21[2] = (float)v12 * 0.0039216;
  v21[3] = (float)v15 * 0.0039216;
  Tessellator::color(v16, (const Color *)v21);
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Data = TileTessellator::getData((TileSource **)this, a3);
  if ( (Data & VineTile::VINE_WEST) != 0 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 1.0,
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 1.0,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2),
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2),
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 1.0,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.05,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 1.0,
      v7,
      v8);
  }
  if ( (Data & VineTile::VINE_EAST) != 0 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 1.0,
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 1.0,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2),
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2),
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 1.0,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 0.95,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 1.0,
      v9,
      v10);
  }
  if ( (Data & VineTile::VINE_NORTH) != 0 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.05,
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.05,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.05,
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.05,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.05,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.05,
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.05,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.05,
      v9,
      v10);
  }
  if ( (Data & VineTile::VINE_SOUTH) != 0 )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.95,
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.95,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.95,
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.95,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.95,
      v9,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.95,
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.95,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)*((int *)a3 + 1) + 1.0,
      (float)*((int *)a3 + 2) + 0.95,
      v7,
      v8);
  }
  TileSource::getTile(
    (TileSource *)v20,
    *((const TilePos **)this + 1),
    *(_DWORD *)a3,
    *((_DWORD *)a3 + 1) + 1,
    *((_DWORD *)a3 + 2));
  if ( Tile::solid[v20[0]] )
  {
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)(*((_DWORD *)a3 + 1) + 1) - 0.05,
      (float)*((int *)a3 + 2),
      v7,
      v8);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3 + 1.0,
      (float)(*((_DWORD *)a3 + 1) + 1) - 0.05,
      (float)*((int *)a3 + 2) + 1.0,
      v7,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)(*((_DWORD *)a3 + 1) + 1) - 0.05,
      (float)*((int *)a3 + 2) + 1.0,
      v9,
      v10);
    Tessellator::vertexUV(
      *((Tessellator **)this + 166),
      (float)*(int *)a3,
      (float)(*((_DWORD *)a3 + 1) + 1) - 0.05,
      (float)*((int *)a3 + 2),
      v9,
      v8);
  }
  return 1;
}


// ===== _ZN15TileTessellator26tessellateThinFenceInWorldEP13ThinFenceTileRK7TilePos @ 0x2283a8 =====
int __fastcall TileTessellator::tessellateThinFenceInWorld(const TilePos **this, ThinFenceTile *a2, const TilePos *a3)
{
  unsigned int LightColor; // r0
  unsigned int v7; // r0
  int v8; // r2
  int v9; // r3
  int v10; // r1
  int v11; // s14
  Tessellator *v12; // r0
  int v13; // r6
  float v14; // r1
  float v15; // r2
  float v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  float v20; // r1
  float v21; // r2
  float v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  float v26; // s23
  float v27; // s27
  int v28; // lr
  float v29; // s22
  float v30; // s26
  int v31; // r1
  float v32; // s31
  float v33; // s28
  float v34; // s17
  float v35; // s18
  float v36; // s16
  float v37; // s25
  float v38; // s24
  int v39; // r3
  float v40; // s21
  float v41; // s30
  float v42; // s19
  float v43; // s20
  float v44; // s29
  const TilePos *v45; // r1
  int v46; // r3
  int v47; // r3
  bool v48; // r3
  const TilePos *v49; // r1
  int v50; // r3
  int v51; // r11
  const TilePos *v52; // r1
  int v53; // r3
  int v54; // r10
  int v55; // r3
  int v56; // r2
  _BOOL4 v57; // r9
  int v58; // r2
  int v59; // r3
  int v60; // r2
  int v61; // r2
  int v62; // r2
  int v63; // r2
  unsigned __int8 v64; // r1
  int v65; // r3
  int v67; // r2
  int v68; // r2
  int Data; // r0
  int v70; // r0
  float v71; // r1
  float v72; // r2
  float v73; // r3
  int v74; // r1
  int v75; // r2
  int v76; // r3
  float v77; // r1
  float v78; // r2
  float v79; // r3
  int v80; // r1
  int v81; // r2
  int v82; // r3
  int v83; // r2
  int v84; // r2
  int v85; // r2
  int v86; // r2
  int v87; // r2
  int v88; // r2
  char v89; // [sp+8h] [bp-BCh]
  int v90; // [sp+10h] [bp-B4h]
  int v91; // [sp+14h] [bp-B0h]
  float v92; // [sp+18h] [bp-ACh]
  char v93; // [sp+20h] [bp-A4h]
  float v94; // [sp+24h] [bp-A0h]
  float v95; // [sp+28h] [bp-9Ch]
  float v96; // [sp+2Ch] [bp-98h]
  float v97; // [sp+30h] [bp-94h]
  float v98; // [sp+34h] [bp-90h]
  _DWORD v99[2]; // [sp+3Ch] [bp-88h] BYREF
  int v100; // [sp+44h] [bp-80h] BYREF
  int v101; // [sp+48h] [bp-7Ch]
  int v102; // [sp+4Ch] [bp-78h]
  float v103[4]; // [sp+50h] [bp-74h] BYREF
  float v104; // [sp+60h] [bp-64h] BYREF
  float v105; // [sp+64h] [bp-60h]
  float v106; // [sp+68h] [bp-5Ch]
  float v107; // [sp+6Ch] [bp-58h]
  int v108; // [sp+70h] [bp-54h]
  int v109; // [sp+74h] [bp-50h]
  int v110; // [sp+78h] [bp-4Ch]
  int v111; // [sp+7Ch] [bp-48h]
  float v112; // [sp+80h] [bp-44h] BYREF
  float v113; // [sp+84h] [bp-40h]
  float v114; // [sp+88h] [bp-3Ch]
  float v115; // [sp+8Ch] [bp-38h]
  int v116; // [sp+90h] [bp-34h]
  int v117; // [sp+94h] [bp-30h]
  int v118; // [sp+98h] [bp-2Ch]
  int v119; // [sp+9Ch] [bp-28h]
  float v120; // [sp+A0h] [bp-24h]
  float v121; // [sp+A4h] [bp-20h]
  float v122; // [sp+A8h] [bp-1Ch]
  float v123; // [sp+ACh] [bp-18h]
  int v124; // [sp+B0h] [bp-14h]
  int v125; // [sp+B4h] [bp-10h]
  int v126; // [sp+B8h] [bp-Ch]
  int v127; // [sp+BCh] [bp-8h]

  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  TileTessellator::tex1((int)this, LightColor);
  v7 = (*(int (__fastcall **)(ThinFenceTile *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 180))(
         a2,
         *(this + 1),
         *(_DWORD *)a3,
         *((_DWORD *)a3 + 1),
         *((_DWORD *)a3 + 2));
  v8 = BYTE1(v7);
  v9 = HIBYTE(v7);
  v10 = BYTE2(v7);
  v11 = (unsigned __int8)v7;
  v12 = *(this + 166);
  v103[0] = (float)v10 * 0.0039216;
  v103[1] = (float)v8 * 0.0039216;
  v103[2] = (float)v11 * 0.0039216;
  v103[3] = (float)v9 * 0.0039216;
  Tessellator::color(v12, (const Color *)v103);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)&v104);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)&v112);
  v13 = *((unsigned __int8 *)this + 40);
  if ( *((_BYTE *)this + 40) )
  {
    v14 = *((float *)this + 3);
    v15 = *((float *)this + 4);
    v16 = *((float *)this + 5);
    v104 = *((float *)this + 2);
    v105 = v14;
    v106 = v15;
    v107 = v16;
    v17 = (int)*(this + 7);
    v18 = (int)*(this + 8);
    v19 = (int)*(this + 9);
    v108 = (int)*(this + 6);
    v109 = v17;
    v110 = v18;
    v111 = v19;
    v20 = *((float *)this + 3);
    v21 = *((float *)this + 4);
    v22 = *((float *)this + 5);
    v112 = *((float *)this + 2);
    v113 = v20;
    v114 = v21;
    v115 = v22;
    v23 = (int)*(this + 7);
    v24 = (int)*(this + 8);
    v25 = (int)*(this + 9);
    v116 = (int)*(this + 6);
    v117 = v23;
    v118 = v24;
    v119 = v25;
  }
  else
  {
    Data = TileTessellator::getData(this, a3);
    v70 = (*(int (__fastcall **)(ThinFenceTile *, int, int))(*(_DWORD *)a2 + 32))(a2, v13, Data);
    v71 = *(float *)(v70 + 4);
    v72 = *(float *)(v70 + 8);
    v73 = *(float *)(v70 + 12);
    v104 = *(float *)v70;
    v105 = v71;
    v106 = v72;
    v107 = v73;
    v74 = *(_DWORD *)(v70 + 20);
    v75 = *(_DWORD *)(v70 + 24);
    v76 = *(_DWORD *)(v70 + 28);
    v108 = *(_DWORD *)(v70 + 16);
    v109 = v74;
    v110 = v75;
    v111 = v76;
    v77 = *((float *)a2 + 36);
    v78 = *((float *)a2 + 37);
    v79 = *((float *)a2 + 38);
    v120 = *((float *)a2 + 35);
    v121 = v77;
    v122 = v78;
    v123 = v79;
    v80 = *((_DWORD *)a2 + 40);
    v81 = *((_DWORD *)a2 + 41);
    v82 = *((_DWORD *)a2 + 42);
    v124 = *((_DWORD *)a2 + 39);
    v125 = v80;
    v126 = v81;
    v127 = v82;
    v112 = v120;
    v113 = v121;
    v114 = v122;
    v115 = v123;
    v116 = v124;
    v117 = v80;
    v118 = v81;
    v119 = v82;
  }
  v26 = v104;
  v27 = v106;
  v28 = *((_DWORD *)a3 + 2);
  v29 = v113;
  v30 = v115;
  v101 = *((_DWORD *)a3 + 1);
  v31 = *(_DWORD *)a3;
  v102 = v28 - 1;
  v100 = v31;
  v32 = v105;
  v33 = v107;
  v34 = (float)*(int *)a3;
  v35 = (float)v28;
  v98 = v104 + (float)((float)(v106 - v104) * 0.49);
  v92 = v113 + (float)((float)(v115 - v113) * 0.5);
  v36 = (float)v101 + 0.001;
  v37 = v112 + (float)((float)(v114 - v112) * 0.4375);
  v94 = v34 + 0.4375;
  v38 = v112 + (float)((float)(v114 - v112) * 0.56187);
  v96 = (float)v28 + 0.4375;
  v95 = v34 + 0.5625;
  v97 = (float)v28 + 0.5625;
  TileSource::getTile((TileSource *)v99, *(this + 1), (const TilePos *)&v100);
  v39 = Tile::solid[LOBYTE(v99[0])];
  v40 = v34 + 0.5;
  v41 = v34 + 1.0;
  v42 = v36 + 0.998;
  v43 = v35 + 0.5;
  v44 = v35 + 1.0;
  if ( Tile::solid[LOBYTE(v99[0])] )
  {
    v91 = 1;
  }
  else if ( LOBYTE(v99[0]) == *((unsigned __int8 *)a2 + 68) )
  {
    v91 = 1;
  }
  else
  {
    if ( LOBYTE(v99[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
    {
      v39 = 1;
    }
    else if ( LOBYTE(v99[0]) )
    {
      v39 = *(_DWORD *)(Tile::tiles[LOBYTE(v99[0])] + 88) == *((_DWORD *)a2 + 22);
    }
    v91 = v39;
  }
  v45 = *(this + 1);
  v46 = *((_DWORD *)a3 + 1);
  v102 = *((_DWORD *)a3 + 2) + 1;
  v101 = v46;
  v100 = *(_DWORD *)a3;
  TileSource::getTile((TileSource *)v99, v45, (const TilePos *)&v100);
  v90 = Tile::solid[LOBYTE(v99[0])];
  if ( Tile::solid[LOBYTE(v99[0])] )
    goto LABEL_66;
  if ( LOBYTE(v99[0]) == *((unsigned __int8 *)a2 + 68) )
  {
    v93 = 1;
    v90 = v91;
    goto LABEL_18;
  }
  if ( LOBYTE(v99[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
LABEL_66:
    v93 = 1;
    v90 = v91;
  }
  else
  {
    if ( LOBYTE(v99[0]) )
    {
      v47 = v91;
      if ( *(_DWORD *)(Tile::tiles[LOBYTE(v99[0])] + 88) != *((_DWORD *)a2 + 22) )
        v47 = 0;
      v90 = v47;
      v48 = *(_DWORD *)(Tile::tiles[LOBYTE(v99[0])] + 88) == *((_DWORD *)a2 + 22);
    }
    else
    {
      v48 = 0;
    }
    v93 = v48;
  }
LABEL_18:
  v49 = *(this + 1);
  v50 = *((_DWORD *)a3 + 1);
  v100 = *(_DWORD *)a3 - 1;
  v101 = v50;
  v102 = *((_DWORD *)a3 + 2);
  TileSource::getTile((TileSource *)v99, v49, (const TilePos *)&v100);
  if ( Tile::solid[LOBYTE(v99[0])]
    || LOBYTE(v99[0]) == *((unsigned __int8 *)a2 + 68)
    || LOBYTE(v99[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v51 = 1;
  }
  else
  {
    v51 = Tile::solid[LOBYTE(v99[0])];
    if ( LOBYTE(v99[0]) )
      v51 = *(_DWORD *)(Tile::tiles[LOBYTE(v99[0])] + 88) == *((_DWORD *)a2 + 22);
  }
  v52 = *(this + 1);
  v53 = *((_DWORD *)a3 + 1);
  v100 = *(_DWORD *)a3 + 1;
  v101 = v53;
  v102 = *((_DWORD *)a3 + 2);
  TileSource::getTile((TileSource *)v99, v52, (const TilePos *)&v100);
  v54 = Tile::solid[LOBYTE(v99[0])];
  if ( Tile::solid[LOBYTE(v99[0])]
    || LOBYTE(v99[0]) == *((unsigned __int8 *)a2 + 68)
    || LOBYTE(v99[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v54 = v51;
    v57 = 1;
  }
  else if ( LOBYTE(v99[0]) )
  {
    v55 = *((_DWORD *)a2 + 22);
    v56 = *(_DWORD *)(Tile::tiles[LOBYTE(v99[0])] + 88);
    if ( v56 == v55 )
      v54 = v51;
    else
      v54 = 0;
    v57 = v56 == v55;
  }
  else
  {
    v57 = 0;
  }
  v89 = *((_BYTE *)this + 42);
  v99[0] = off_4840A0;
  v99[1] = unk_4840A4;
  TileOccluder::TileOccluder((TileOccluder *)&v100, (int)(this + 180), a2, a3, (AABB *)(this + 167), (int)v99, v89);
  if ( v54
    || (v58 = (unsigned __int8)v51 ^ 1, v59 = !v57, (v58 & v59) != 0)
    && (((unsigned __int8)v93 ^ 1) & ((unsigned __int8)v91 ^ 1)) != 0 )
  {
    Tessellator::vertexUV(*(this + 166), v34, v42, v43, v26, v32);
    Tessellator::vertexUV(*(this + 166), v34, v36, v43, v26, v33);
    Tessellator::vertexUV(*(this + 166), v41, v36, v43, v27, v33);
    Tessellator::vertexUV(*(this + 166), v41, v42, v43, v27, v32);
    if ( TileOccluder::occludes((TileOccluder *)&v100, 1) )
    {
      v60 = *((_DWORD *)a3 + 1);
      if ( v60 <= 126 )
      {
        if ( TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 - 1, v60 + 1, *((_DWORD *)a3 + 2)) )
        {
          Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v97, v38, v92);
          Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v97, v38, v30);
          Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v96, v37, v30);
          Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v96, v37, v92);
        }
        v60 = *((_DWORD *)a3 + 1);
      }
      if ( v60 <= 126 && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 + 1, v60 + 1, *((_DWORD *)a3 + 2)) )
      {
        Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v97, v38, v29);
        Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v97, v38, v92);
        Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v96, v37, v92);
        Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v96, v37, v29);
      }
    }
    else
    {
      Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v97, v38, v30);
      Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v97, v38, v29);
      Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v96, v37, v29);
      Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v96, v37, v30);
    }
    if ( TileOccluder::occludes((TileOccluder *)&v100, 0) )
    {
      v61 = *((_DWORD *)a3 + 1);
      if ( v61 > 1 )
      {
        if ( TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 - 1, v61 - 1, *((_DWORD *)a3 + 2)) )
        {
          Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v97, v38, v92);
          Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v97, v38, v30);
          Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v96, v37, v30);
          Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v96, v37, v92);
        }
        v61 = *((_DWORD *)a3 + 1);
      }
      if ( v61 > 1 && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 + 1, v61 - 1, *((_DWORD *)a3 + 2)) )
        goto LABEL_44;
    }
    else
    {
      Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v97, v38, v30);
      Tessellator::vertexUV(*(this + 166), v41, v36 - 0.01, v97, v38, v29);
      Tessellator::vertexUV(*(this + 166), v41, v36 - 0.01, v96, v37, v29);
      Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v96, v37, v30);
    }
  }
  else if ( (v59 & v51) != 0 )
  {
    Tessellator::vertexUV(*(this + 166), v34, v42, v43, v26, v32);
    Tessellator::vertexUV(*(this + 166), v34, v36, v43, v26, v33);
    Tessellator::vertexUV(*(this + 166), v40, v36, v43, v98, v33);
    Tessellator::vertexUV(*(this + 166), v40, v42, v43, v98, v32);
    if ( (((unsigned __int8)v93 ^ 1) & ((unsigned __int8)v91 ^ 1)) != 0 )
    {
      Tessellator::vertexUV(*(this + 166), v40, v42, v97, v37, v29);
      Tessellator::vertexUV(*(this + 166), v40, v36, v97, v37, v30);
      Tessellator::vertexUV(*(this + 166), v40, v36, v96, v38, v30);
      Tessellator::vertexUV(*(this + 166), v40, v42, v96, v38, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 1)
      || (v83 = *((_DWORD *)a3 + 1), v83 <= 126)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 - 1, v83 + 1, *((_DWORD *)a3 + 2)) )
    {
      Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v97, v38, v92);
      Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v97, v38, v30);
      Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v96, v37, v30);
      Tessellator::vertexUV(*(this + 166), v34, v42 + 0.01, v96, v37, v92);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 0)
      || (v84 = *((_DWORD *)a3 + 1), v84 > 1)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 - 1, v84 - 1, *((_DWORD *)a3 + 2)) )
    {
      Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v97, v38, v92);
      Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v97, v38, v30);
      Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v96, v37, v30);
      Tessellator::vertexUV(*(this + 166), v34, v36 - 0.01, v96, v37, v92);
    }
  }
  else if ( (v57 & v58) != 0 )
  {
    Tessellator::vertexUV(*(this + 166), v40, v42, v43, v98, v32);
    Tessellator::vertexUV(*(this + 166), v40, v36, v43, v98, v33);
    Tessellator::vertexUV(*(this + 166), v41, v36, v43, v27, v33);
    Tessellator::vertexUV(*(this + 166), v41, v42, v43, v27, v32);
    if ( (((unsigned __int8)v93 ^ 1) & ((unsigned __int8)v91 ^ 1)) != 0 )
    {
      Tessellator::vertexUV(*(this + 166), v40, v42, v96, v37, v29);
      Tessellator::vertexUV(*(this + 166), v40, v36, v96, v37, v30);
      Tessellator::vertexUV(*(this + 166), v40, v36, v97, v38, v30);
      Tessellator::vertexUV(*(this + 166), v40, v42, v97, v38, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 1)
      || (v87 = *((_DWORD *)a3 + 1), v87 <= 126)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 + 1, v87 + 1, *((_DWORD *)a3 + 2)) )
    {
      Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v97, v38, v29);
      Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v97, v38, v92);
      Tessellator::vertexUV(*(this + 166), v41, v42 + 0.01, v96, v37, v92);
      Tessellator::vertexUV(*(this + 166), v40, v42 + 0.01, v96, v37, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 0)
      || (v88 = *((_DWORD *)a3 + 1), v88 > 1)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3 + 1, v88 - 1, *((_DWORD *)a3 + 2)) )
    {
LABEL_44:
      Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v97, v38, v29);
      Tessellator::vertexUV(*(this + 166), v41, v36 - 0.01, v97, v38, v92);
      Tessellator::vertexUV(*(this + 166), v41, v36 - 0.01, v96, v37, v92);
      Tessellator::vertexUV(*(this + 166), v40, v36 - 0.01, v96, v37, v29);
      if ( v90 )
        goto LABEL_45;
      goto LABEL_59;
    }
  }
  if ( v90 )
    goto LABEL_45;
LABEL_59:
  if ( (!v57 & ((unsigned __int8)v51 ^ 1)) == 0 )
  {
    v64 = v91;
    if ( (((unsigned __int8)v93 ^ 1) & (unsigned __int8)v91) == 0 )
      goto LABEL_62;
LABEL_69:
    Tessellator::vertexUV(*(this + 166), v40, v42, v35, v26, v32);
    Tessellator::vertexUV(*(this + 166), v40, v36, v35, v26, v33);
    Tessellator::vertexUV(*(this + 166), v40, v36, v43, v98, v33);
    Tessellator::vertexUV(*(this + 166), v40, v42, v43, v98, v32);
    if ( (!v57 & ((unsigned __int8)v51 ^ 1)) != 0 )
    {
      Tessellator::vertexUV(*(this + 166), v94, v42, v43, v37, v29);
      Tessellator::vertexUV(*(this + 166), v94, v36, v43, v37, v30);
      Tessellator::vertexUV(*(this + 166), v95, v36, v43, v38, v30);
      Tessellator::vertexUV(*(this + 166), v95, v42, v43, v38, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 1)
      || (v67 = *((_DWORD *)a3 + 1), v67 <= 126)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v67 + 1, *((_DWORD *)a3 + 2) - 1) )
    {
      Tessellator::vertexUV(*(this + 166), v94, v42, v35, v38, v29);
      Tessellator::vertexUV(*(this + 166), v94, v42, v43, v38, v92);
      Tessellator::vertexUV(*(this + 166), v95, v42, v43, v37, v92);
      Tessellator::vertexUV(*(this + 166), v95, v42, v35, v37, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 0)
      || (v68 = *((_DWORD *)a3 + 1), v68 > 1)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v68 - 1, *((_DWORD *)a3 + 2) - 1) )
    {
      Tessellator::vertexUV(*(this + 166), v94, v36, v35, v38, v29);
      Tessellator::vertexUV(*(this + 166), v94, v36, v43, v38, v92);
      Tessellator::vertexUV(*(this + 166), v95, v36, v43, v37, v92);
      Tessellator::vertexUV(*(this + 166), v95, v36, v35, v37, v29);
    }
    return 1;
  }
  v64 = v91;
  v65 = (unsigned __int8)v93 ^ 1;
  if ( (v65 & (v91 ^ 1)) != 0 )
  {
LABEL_45:
    Tessellator::vertexUV(*(this + 166), v40, v42, v44, v26, v32);
    Tessellator::vertexUV(*(this + 166), v40, v36, v44, v26, v33);
    Tessellator::vertexUV(*(this + 166), v40, v36, v35, v27, v33);
    Tessellator::vertexUV(*(this + 166), v40, v42, v35, v27, v32);
    if ( TileOccluder::occludes((TileOccluder *)&v100, 1) )
    {
      v62 = *((_DWORD *)a3 + 1);
      if ( v62 <= 126 )
      {
        if ( TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v62 + 1, *((_DWORD *)a3 + 2) - 1) )
        {
          Tessellator::vertexUV(*(this + 166), v94, v42, v35, v38, v29);
          Tessellator::vertexUV(*(this + 166), v94, v42, v43, v38, v92);
          Tessellator::vertexUV(*(this + 166), v95, v42, v43, v37, v92);
          Tessellator::vertexUV(*(this + 166), v95, v42, v35, v37, v29);
        }
        v62 = *((_DWORD *)a3 + 1);
      }
      if ( v62 <= 126 && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v62 + 1, *((_DWORD *)a3 + 2) + 1) )
      {
        Tessellator::vertexUV(*(this + 166), v94, v42, v43, v37, v92);
        Tessellator::vertexUV(*(this + 166), v94, v42, v44, v37, v30);
        Tessellator::vertexUV(*(this + 166), v95, v42, v44, v38, v30);
        Tessellator::vertexUV(*(this + 166), v95, v42, v43, v38, v92);
      }
    }
    else
    {
      Tessellator::vertexUV(*(this + 166), v95, v42, v44, v38, v30);
      Tessellator::vertexUV(*(this + 166), v95, v42, v35, v38, v29);
      Tessellator::vertexUV(*(this + 166), v94, v42, v35, v37, v29);
      Tessellator::vertexUV(*(this + 166), v94, v42, v44, v37, v30);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 0) )
    {
      Tessellator::vertexUV(*(this + 166), v95, v36, v44, v38, v30);
      Tessellator::vertexUV(*(this + 166), v95, v36, v35, v38, v29);
      Tessellator::vertexUV(*(this + 166), v94, v36, v35, v37, v29);
      Tessellator::vertexUV(*(this + 166), v94, v36, v44, v37, v30);
      return 1;
    }
    v63 = *((_DWORD *)a3 + 1);
    if ( v63 > 1 )
    {
      if ( TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v63 - 1, *((_DWORD *)a3 + 2) - 1) )
      {
        Tessellator::vertexUV(*(this + 166), v94, v36, v35, v38, v29);
        Tessellator::vertexUV(*(this + 166), v94, v36, v43, v38, v92);
        Tessellator::vertexUV(*(this + 166), v95, v36, v43, v37, v92);
        Tessellator::vertexUV(*(this + 166), v95, v36, v35, v37, v29);
      }
      v63 = *((_DWORD *)a3 + 1);
    }
    if ( v63 > 1 && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v63 - 1, *((_DWORD *)a3 + 2) + 1) )
      goto LABEL_55;
    return 1;
  }
  if ( (v65 & v91) != 0 )
    goto LABEL_69;
LABEL_62:
  if ( ((v64 ^ 1) & (unsigned __int8)v93) != 0 )
  {
    Tessellator::vertexUV(*(this + 166), v40, v42, v43, v98, v32);
    Tessellator::vertexUV(*(this + 166), v40, v36, v43, v98, v33);
    Tessellator::vertexUV(*(this + 166), v40, v36, v44, v27, v33);
    Tessellator::vertexUV(*(this + 166), v40, v42, v44, v27, v32);
    if ( (!v57 & ((unsigned __int8)v51 ^ 1)) != 0 )
    {
      Tessellator::vertexUV(*(this + 166), v95, v42, v43, v37, v29);
      Tessellator::vertexUV(*(this + 166), v95, v36, v43, v37, v30);
      Tessellator::vertexUV(*(this + 166), v94, v36, v43, v38, v30);
      Tessellator::vertexUV(*(this + 166), v94, v42, v43, v38, v29);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 1)
      || (v85 = *((_DWORD *)a3 + 1), v85 <= 126)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v85 + 1, *((_DWORD *)a3 + 2) + 1) )
    {
      Tessellator::vertexUV(*(this + 166), v94, v42, v43, v37, v92);
      Tessellator::vertexUV(*(this + 166), v94, v42, v44, v37, v30);
      Tessellator::vertexUV(*(this + 166), v95, v42, v44, v38, v30);
      Tessellator::vertexUV(*(this + 166), v95, v42, v43, v38, v92);
    }
    if ( !TileOccluder::occludes((TileOccluder *)&v100, 0)
      || (v86 = *((_DWORD *)a3 + 1), v86 > 1)
      && TileSource::isEmptyTile(*(this + 1), *(_DWORD *)a3, v86 - 1, *((_DWORD *)a3 + 2) + 1) )
    {
LABEL_55:
      Tessellator::vertexUV(*(this + 166), v94, v36, v43, v37, v92);
      Tessellator::vertexUV(*(this + 166), v94, v36, v44, v37, v30);
      Tessellator::vertexUV(*(this + 166), v95, v36, v44, v38, v30);
      Tessellator::vertexUV(*(this + 166), v95, v36, v43, v38, v92);
    }
  }
  return 1;
}


// ===== _ZN15TileTessellator21tessellateStemInWorldEP4TileRK7TilePos @ 0x229880 =====
int __fastcall TileTessellator::tessellateStemInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  Tessellator *v3; // r8
  unsigned int LightColor; // r0
  int ConnectDir; // r7
  unsigned __int8 Data; // r0
  unsigned __int8 v10; // r0
  float v12[4]; // [sp+10h] [bp+0h] BYREF

  v3 = (Tessellator *)*((_DWORD *)this + 166);
  TileTessellator::_getTileColor(v12, (int)this, a3, (int)a2);
  Tessellator::color(v3, (const Color *)v12);
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  ConnectDir = StemTile::getConnectDir(
                 a2,
                 *((TileSource **)this + 1),
                 *(_DWORD *)a3,
                 *((_DWORD *)a3 + 1),
                 *((_DWORD *)a3 + 2));
  Data = TileTessellator::getData((TileSource **)this, a3);
  if ( ConnectDir < 0 )
  {
    TileTessellator::tessellateStemTexture(
      this,
      a2,
      Data,
      *((float *)this + 172),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) - 0.0625,
      (float)*((int *)a3 + 2));
  }
  else
  {
    TileTessellator::tessellateStemTexture(
      this,
      a2,
      Data,
      0.5,
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) - 0.0625,
      (float)*((int *)a3 + 2));
    v10 = TileTessellator::getData((TileSource **)this, a3);
    TileTessellator::tessellateStemDirTexture(
      (Tessellator **)this,
      a2,
      v10,
      ConnectDir,
      *((float *)this + 172),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1) - 0.0625,
      (float)*((int *)a3 + 2));
  }
  return 1;
}


// ===== _ZN15TileTessellator22tessellateCocoaInWorldEP9CocoaTileRK7TilePos @ 0x2299ac =====
int __fastcall TileTessellator::tessellateCocoaInWorld(Tessellator **this, CocoaTile *a2, const TilePos *a3)
{
  unsigned int LightColor; // r0
  int Data; // r0
  float *TextureForAge; // r0
  int v9; // r3
  float v10; // s20
  float v11; // s10
  float v12; // s16
  float v13; // s12
  float v14; // s13
  float v15; // s15
  float v16; // s19
  float v17; // s16
  float v18; // s17
  float v19; // s18
  float v20; // s9
  float v21; // s6
  float v22; // s7
  float v23; // s13
  float v24; // s11
  float v25; // s9
  float v26; // r6
  float v27; // s12
  float v28; // s6
  float v29; // s12
  float v30; // s7
  float v31; // r10
  int v32; // r1
  float v33; // s17
  float v34; // s16
  float v35; // s20
  float v36; // s18
  float v37; // s19
  float *v39; // [sp+24h] [bp-18h]
  int v40; // [sp+28h] [bp-14h]
  int Age; // [sp+30h] [bp-Ch]

  Tessellator::color(*(this + 166), (const Color *)&Color::WHITE);
  LightColor = TileTessellator::getLightColor((TileTessellator *)this, a3);
  TileTessellator::tex1((int)this, LightColor);
  Data = TileTessellator::getData(this, a3);
  v40 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK & Data);
  Age = CocoaTile::getAge((CocoaTile *)Data, (int)&GLOBAL_OFFSET_TABLE_);
  TextureForAge = (float *)CocoaTile::getTextureForAge(a2, Age);
  v9 = Age + 2;
  v10 = (float)(2 * (Age + 2));
  v11 = (float)(2 * (Age + 2) + 1);
  v12 = TextureForAge[1];
  v13 = TextureForAge[3] - v12;
  v14 = TextureForAge[2] - *TextureForAge;
  v15 = 15.0 - v10;
  v16 = (float)(v12 + -0.0002) + (float)((float)(v13 * 0.0625) * (float)(v11 + 4.0));
  v17 = (float)(v12 + 0.0002) + (float)(v13 * 0.25);
  v18 = (float)(*TextureForAge + 0.0002) + (float)((float)(v14 * 0.0625) * (float)(15.0 - v10));
  v19 = (float)(*TextureForAge + -0.0002) + (float)(v14 * 0.9375);
  switch ( v40 )
  {
    case 0:
      v20 = 15.0 - v10;
      v22 = v15 * 0.0625;
      v15 = 8.0 - (float)v9;
      v21 = v15 * 0.0625;
      break;
    case 1:
      v20 = 8.0 - (float)v9;
      v21 = 0.0625;
      v15 = 1.0;
      v22 = v20 * 0.0625;
      break;
    case 2:
      v15 = 8.0 - (float)v9;
      v22 = 0.0625;
      v20 = 1.0;
      v21 = v15 * 0.0625;
      break;
    case 3:
      v20 = 8.0 - (float)v9;
      v21 = v15 * 0.0625;
      v22 = v20 * 0.0625;
      break;
    default:
      v22 = 0.0;
      v21 = 0.0;
      v20 = 0.0;
      v15 = 0.0;
      break;
  }
  v39 = TextureForAge;
  v23 = (float)*((int *)a3 + 1);
  v24 = (float)*((int *)a3 + 2);
  v25 = v20 + v10;
  v26 = v23 + (float)((float)(12.0 - v11) * 0.0625);
  v27 = (float)*(int *)a3;
  v28 = v21 + v27;
  v29 = v27 + (float)((float)(v15 + v10) * 0.0625);
  v30 = v22 + v24;
  v31 = v23 + 0.75;
  Tessellator::vertexUV(*(this + 166), v28, v26, v30, v18, v16);
  Tessellator::vertexUV(*(this + 166), v28, v26, v24 + (float)(v25 * 0.0625), v19, v16);
  Tessellator::vertexUV(*(this + 166), v28, v23 + 0.75, v24 + (float)(v25 * 0.0625), v19, v17);
  Tessellator::vertexUV(*(this + 166), v28, v23 + 0.75, v30, v18, v17);
  Tessellator::vertexUV(*(this + 166), v29, v26, v24 + (float)(v25 * 0.0625), v18, v16);
  Tessellator::vertexUV(*(this + 166), v29, v26, v30, v19, v16);
  Tessellator::vertexUV(*(this + 166), v29, v23 + 0.75, v30, v19, v17);
  Tessellator::vertexUV(*(this + 166), v29, v23 + 0.75, v24 + (float)(v25 * 0.0625), v18, v17);
  Tessellator::vertexUV(*(this + 166), v29, v26, v30, v18, v16);
  Tessellator::vertexUV(*(this + 166), v28, v26, v30, v19, v16);
  Tessellator::vertexUV(*(this + 166), v28, v23 + 0.75, v30, v19, v17);
  Tessellator::vertexUV(*(this + 166), v29, v23 + 0.75, v30, v18, v17);
  Tessellator::vertexUV(*(this + 166), v28, v26, v24 + (float)(v25 * 0.0625), v18, v16);
  Tessellator::vertexUV(*(this + 166), v29, v26, v24 + (float)(v25 * 0.0625), v19, v16);
  Tessellator::vertexUV(*(this + 166), v29, v23 + 0.75, v24 + (float)(v25 * 0.0625), v19, v17);
  Tessellator::vertexUV(*(this + 166), v28, v23 + 0.75, v24 + (float)(v25 * 0.0625), v18, v17);
  v33 = v39[1];
  if ( Age > 1 )
    v32 = 2 * (Age + 2);
  v34 = *v39;
  if ( Age > 1 )
    v10 = (float)(v32 - 1);
  v35 = v10 * 0.0625;
  v36 = v33 + (float)(v35 * (float)(v39[3] - v33));
  v37 = v34 + (float)(v35 * (float)(v39[2] - *v39));
  Tessellator::vertexUV(*(this + 166), v28, v31, v24 + (float)(v25 * 0.0625), *v39, v36);
  Tessellator::vertexUV(*(this + 166), v29, v31, v24 + (float)(v25 * 0.0625), v37, v36);
  Tessellator::vertexUV(*(this + 166), v29, v31, v30, v37, v33);
  Tessellator::vertexUV(*(this + 166), v28, v31, v30, v34, v33);
  Tessellator::vertexUV(*(this + 166), v28, v26, v30, v34, v33);
  Tessellator::vertexUV(*(this + 166), v29, v26, v30, v37, v33);
  Tessellator::vertexUV(*(this + 166), v29, v26, v24 + (float)(v25 * 0.0625), v37, v36);
  Tessellator::vertexUV(*(this + 166), v28, v26, v24 + (float)(v25 * 0.0625), v34, v36);
  if ( v40 == 2 )
  {
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))TileTextureTessellator::render)(
      *(this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) - 0.25,
      v39,
      1,
      0,
      1132920832,
      &Vec3::ZERO,
      0,
      0);
  }
  else if ( v40 == 1 )
  {
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))TileTextureTessellator::render)(
      *(this + 166),
      (float)*(int *)a3 - 0.25,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2),
      v39,
      1,
      0,
      0,
      &Vec3::ZERO,
      0,
      0);
  }
  else if ( v40 )
  {
    if ( v40 == 3 )
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))TileTextureTessellator::render)(
        *(this + 166),
        (float)*(int *)a3 + 0.25,
        (float)*((int *)a3 + 1),
        (float)*((int *)a3 + 2),
        v39,
        1,
        0,
        1127481344,
        &Vec3::ZERO,
        0,
        0);
  }
  else
  {
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))TileTextureTessellator::render)(
      *(this + 166),
      (float)*(int *)a3,
      (float)*((int *)a3 + 1),
      (float)*((int *)a3 + 2) + 0.25,
      v39,
      1,
      0,
      1119092736,
      &Vec3::ZERO,
      0,
      0);
  }
  return 1;
}


// ===== _ZN15TileTessellator21tessellateFireInWorldEP4Tile7TilePos @ 0x22a7d8 =====
int __fastcall TileTessellator::tessellateFireInWorld(TileSource **a1, int a2, int *a3)
{
  float *v6; // r5
  int v7; // r0
  float v8; // r10
  float v9; // s18
  float v10; // r11
  float v11; // s19
  float *v12; // r6
  unsigned int LightColor; // r0
  int v14; // r3
  TileSource *v15; // r0
  int v16; // r2
  float v17; // s15
  float v18; // s14
  float v19; // r7
  float v20; // r8
  float v21; // r10
  float v22; // r6
  float v23; // s19
  float v24; // s18
  float v25; // s22
  float v26; // s19
  float v27; // r8
  float v28; // r6
  float v29; // r7
  float v30; // r5
  int v32; // r3
  int v33; // r7
  float v34; // r1
  float v35; // s18
  int v36; // r2
  float v37; // r7
  int v38; // r3
  float v39; // r8
  float v40; // r10
  float v41; // r5
  float v42; // s16
  float v43; // r7
  float v44; // r8
  float v45; // r5
  float v46; // r6
  float v47; // r7
  float v48; // r8
  float v49; // r5
  float v50; // r6
  _DWORD v51[4]; // [sp+Ch] [bp-10h] BYREF

  v6 = (float *)(*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)a2 + 28))(a2, 0);
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 28))(a2, 1);
  v8 = *v6;
  v9 = v6[1];
  v10 = v6[2];
  v11 = v6[3];
  v12 = (float *)v7;
  Tessellator::color(a1[166], (const Color *)&Color::WHITE);
  LightColor = TileTessellator::getLightColor((TileTessellator *)a1, (const TilePos *)a3);
  TileTessellator::tex1((int)a1, LightColor);
  v14 = a3[1];
  v15 = a1[1];
  v51[2] = a3[2];
  v16 = *a3;
  v51[1] = v14 - 1;
  v51[0] = v16;
  if ( TileSource::isSolidBlockingTile(v15, (const TilePos *)v51)
    || FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3, a3[1] - 1, a3[2]) )
  {
    v17 = (float)a3[2];
    v18 = (float)*a3;
    Tessellator::vertexUV(a1[166], v18 + 0.2, (float)a3[1] + 1.4, v17 + 1.0, v10, v9);
    Tessellator::vertexUV(a1[166], v18 + 0.7, (float)a3[1], (float)a3[2] + 1.0, v10, v11);
    Tessellator::vertexUV(a1[166], v18 + 0.7, (float)a3[1], (float)a3[2], v8, v11);
    Tessellator::vertexUV(a1[166], v18 + 0.2, (float)a3[1] + 1.4, (float)a3[2], v8, v9);
    Tessellator::vertexUV(a1[166], v18 + 0.8, (float)a3[1] + 1.4, (float)a3[2], v10, v9);
    Tessellator::vertexUV(a1[166], v18 + 0.3, (float)a3[1], (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], v18 + 0.3, (float)a3[1], (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], v18 + 0.8, (float)a3[1] + 1.4, (float)a3[2] + 1.0, v8, v9);
    v19 = v12[1];
    v20 = v12[2];
    v21 = *v12;
    v22 = v12[3];
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4, v17 + 0.8, v20, v19);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v17 + 0.3, v20, v22);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v17 + 0.3, v21, v22);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4, v17 + 0.8, v21, v19);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4, v17 + 0.2, v20, v19);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v17 + 0.7, v20, v22);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v17 + 0.7, v21, v22);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4, v17 + 0.2, v21, v19);
    v23 = (float)*a3;
    v24 = (float)a3[2];
    Tessellator::vertexUV(a1[166], v23 + 0.1, (float)a3[1] + 1.4, v24, v21, v19);
    v25 = v23 + 0.9;
    Tessellator::vertexUV(a1[166], v23, (float)a3[1], (float)a3[2], v21, v22);
    Tessellator::vertexUV(a1[166], v23, (float)a3[1], (float)a3[2] + 1.0, v20, v22);
    Tessellator::vertexUV(a1[166], v23 + 0.1, (float)a3[1] + 1.4, (float)a3[2] + 1.0, v20, v19);
    Tessellator::vertexUV(a1[166], v23 + 0.9, (float)a3[1] + 1.4, (float)a3[2] + 1.0, v21, v19);
    v26 = v23 + 1.0;
    Tessellator::vertexUV(a1[166], v26, (float)a3[1], (float)a3[2] + 1.0, v21, v22);
    Tessellator::vertexUV(a1[166], v26, (float)a3[1], (float)a3[2], v20, v22);
    Tessellator::vertexUV(a1[166], v25, (float)a3[1] + 1.4, (float)a3[2], v20, v19);
    v27 = *v6;
    v28 = v6[1];
    v29 = v6[2];
    v30 = v6[3];
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4, v24 + 0.9, v27, v28);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v24 + 1.0, v27, v30);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v24 + 1.0, v29, v30);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4, v24 + 0.9, v29, v28);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4, v24 + 0.1, v27, v28);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v24, v27, v30);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v24, v29, v30);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4, v24 + 0.1, v29, v28);
    return 1;
  }
  v32 = a3[1];
  v33 = a3[2];
  if ( ((*a3 + v32 + v33) & 1) != 0 )
  {
    v8 = *v12;
    v9 = v12[1];
    v10 = v12[2];
    v11 = v12[3];
  }
  if ( ((v32 / 2 + *a3 / 2 + v33 / 2) & 1) == 0 )
  {
    v34 = v10;
    v10 = v8;
    v8 = v34;
  }
  if ( FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3 - 1, v32, a3[2]) )
  {
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.2, (float)a3[1] + 1.4625, (float)a3[2] + 1.0, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.2, (float)a3[1] + 1.4625, (float)a3[2], v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.2, (float)a3[1] + 1.4625, (float)a3[2], v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.2, (float)a3[1] + 1.4625, (float)a3[2] + 1.0, v8, v9);
  }
  if ( FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3 + 1, a3[1], a3[2]) )
  {
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.8, (float)a3[1] + 1.4625, (float)a3[2], v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.8, (float)a3[1] + 1.4625, (float)a3[2] + 1.0, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.8, (float)a3[1] + 1.4625, (float)a3[2] + 1.0, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 0.8, (float)a3[1] + 1.4625, (float)a3[2], v10, v9);
  }
  if ( FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3, a3[1], a3[2] - 1) )
  {
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4625, (float)a3[2] + 0.2, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2], v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4625, (float)a3[2] + 0.2, v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4625, (float)a3[2] + 0.2, v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2], v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2], v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4625, (float)a3[2] + 0.2, v8, v9);
  }
  if ( FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3, a3[1], a3[2] + 1) )
  {
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4625, (float)a3[2] + 0.8, v10, v9);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4625, (float)a3[2] + 0.8, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 1.4625, (float)a3[2] + 0.8, v8, v9);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v8, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 0.0625, (float)a3[2] + 1.0, v10, v11);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] + 1.4625, (float)a3[2] + 0.8, v10, v9);
  }
  if ( !FireTile::canBurn((FireTile *)Tile::fire, a1[1], *a3, a3[1] + 1, a3[2]) )
    return 1;
  v35 = (float)*a3;
  v36 = a3[1] + 1;
  v37 = *v6;
  v38 = *a3 + v36 + a3[2];
  v39 = v6[1];
  v40 = v6[2];
  v41 = v6[3];
  v42 = (float)a3[2];
  a3[1] = v36;
  if ( (v38 & 1) != 0 )
  {
    Tessellator::vertexUV(a1[166], v35, (float)v36 - 0.2, v42 + 1.0, v40, v39);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v42, v40, v41);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v42, v37, v41);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] - 0.2, v42 + 1.0, v37, v39);
    v43 = v12[1];
    v44 = v12[2];
    v45 = *v12;
    v46 = v12[3];
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1] - 0.2, v42, v44, v43);
    Tessellator::vertexUV(a1[166], (float)*a3 + 1.0, (float)a3[1], v42 + 1.0, v44, v46);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1], v42 + 1.0, v45, v46);
    Tessellator::vertexUV(a1[166], (float)*a3, (float)a3[1] - 0.2, v42, v45, v43);
  }
  else
  {
    Tessellator::vertexUV(a1[166], v35, (float)v36 - 0.2, v42, v40, v39);
    Tessellator::vertexUV(a1[166], v35 + 1.0, (float)a3[1], (float)a3[2], v40, v41);
    Tessellator::vertexUV(a1[166], v35 + 1.0, (float)a3[1], (float)a3[2] + 1.0, v37, v41);
    Tessellator::vertexUV(a1[166], v35, (float)a3[1] - 0.2, (float)a3[2] + 1.0, v37, v39);
    v47 = v12[1];
    v48 = v12[2];
    v49 = *v12;
    v50 = v12[3];
    Tessellator::vertexUV(a1[166], v35 + 1.0, (float)a3[1] - 0.2, (float)a3[2] + 1.0, v48, v47);
    Tessellator::vertexUV(a1[166], v35, (float)a3[1], (float)a3[2] + 1.0, v48, v50);
    Tessellator::vertexUV(a1[166], v35, (float)a3[1], (float)a3[2], v49, v50);
    Tessellator::vertexUV(a1[166], v35 + 1.0, (float)a3[1] - 0.2, (float)a3[2], v49, v47);
  }
  return 1;
}


// ===== _ZN15TileTessellator31tessellateAirPortalFrameInWorldEP18EndPortalFrameTileRK7TilePosh @ 0x233388 =====
int __fastcall TileTessellator::tessellateAirPortalFrameInWorld(
        TileTessellator *this,
        EndPortalFrameTile *a2,
        const TilePos *a3,
        unsigned __int8 a4)
{
  int v7; // r1
  int v8; // r3
  int v9; // r5
  int v10; // r5
  char *EyeTexture; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3

  v7 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK & a4);
  if ( v7 )
  {
    if ( v7 == 3 )
    {
      *((_DWORD *)this + 33) = 1;
    }
    else if ( v7 == 1 )
    {
      *((_DWORD *)this + 33) = 2;
    }
  }
  else
  {
    *((_DWORD *)this + 33) = 3;
  }
  v8 = a4 & 4;
  v9 = (unsigned __int8)v8;
  if ( v8 )
  {
    v10 = *((_DWORD *)this + 33);
    AABB::set((int)this + 668, 0.0, 0.0, 0.0, 1.0, 0.8125, 1.0);
    TileTessellator::tessellateBlockInWorld(this, a2, a3);
    *((_DWORD *)this + 33) = v10;
    *((_BYTE *)this + 40) = 1;
    EyeTexture = EndPortalFrameTile::getEyeTexture(a2);
    v12 = *((_DWORD *)EyeTexture + 1);
    v13 = *((_DWORD *)EyeTexture + 2);
    v14 = *((_DWORD *)EyeTexture + 3);
    *((_DWORD *)this + 2) = *(_DWORD *)EyeTexture;
    *((_DWORD *)this + 3) = v12;
    *((_DWORD *)this + 4) = v13;
    *((_DWORD *)this + 5) = v14;
    v15 = *((_DWORD *)EyeTexture + 5);
    v16 = *((_DWORD *)EyeTexture + 6);
    v17 = *((_DWORD *)EyeTexture + 7);
    *((_DWORD *)this + 6) = *((_DWORD *)EyeTexture + 4);
    *((_DWORD *)this + 7) = v15;
    *((_DWORD *)this + 8) = v16;
    *((_DWORD *)this + 9) = v17;
    AABB::set((int)this + 668, 0.25, 0.8125, 0.25, 0.75, 1.0, 0.75);
    TileTessellator::tessellateBlockInWorld(this, a2, a3);
    *((_BYTE *)this + 40) = 0;
    *((_DWORD *)this + 33) = 0;
  }
  else
  {
    AABB::set((int)this + 668, 0.0, 0.0, 0.0, 1.0, 0.8125, 1.0);
    TileTessellator::tessellateBlockInWorld(this, a2, a3);
    *((_DWORD *)this + 33) = v9;
  }
  return 1;
}


// ===== _ZN15TileTessellator13renderGuiTileERK8FullTileff @ 0x2334a0 =====
int __fastcall TileTessellator::renderGuiTile(_BYTE *a1, unsigned __int8 *a2, float a3, float a4)
{
  AABB *v6; // r10
  float v9; // s17
  Tile *v10; // r4
  _DWORD *v11; // r0
  float v12; // s18
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r7
  int result; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r7
  bool v21; // zf
  bool v22; // zf
  int v23; // r2
  float *v24; // r0
  float *v25; // r0
  float *v26; // r0
  float v27; // s17
  int v28; // r8
  float v29; // s18
  float *v30; // r0
  float *v31; // r0
  float *v32; // r0
  float *v33; // r0
  float *v34; // r0
  float *v35; // r0
  int v36; // r12
  float *v37; // r0
  float *v38; // r0
  float *v39; // r0
  float *v40; // r0
  float *v41; // r0
  float *v42; // r0
  int v43; // r10
  float *v44; // r0
  float *v45; // r0
  float *v46; // r0
  float *v47; // r0
  float *v48; // r0
  float *v49; // r0
  float *v50; // r0
  float *v51; // r0
  float *v52; // r0
  int (__fastcall *v53)(Tile *, int); // r3
  float *v54; // r0
  float *v55; // r0
  int (__fastcall *v56)(Tile *, int); // r3
  float *v57; // r0
  int v58; // r11
  float *v59; // r0
  float *v60; // r0
  float *v61; // r0
  float *v62; // r0
  float *v63; // r0
  float *v64; // r0
  int v65; // [sp+14h] [bp-30h]
  char v66; // [sp+18h] [bp-2Ch]
  AABB *v67; // [sp+1Ch] [bp-28h]
  float v68; // [sp+28h] [bp-1Ch] BYREF
  float v69; // [sp+2Ch] [bp-18h]
  float v70; // [sp+30h] [bp-14h]
  float v71; // [sp+34h] [bp-10h] BYREF
  float v72; // [sp+38h] [bp-Ch]
  float v73; // [sp+3Ch] [bp-8h]

  v6 = (AABB *)(a1 + 668);
  a1[42] = 1;
  v66 = a1[1];
  a1[43] = a2[1];
  v9 = 1.0;
  v10 = (Tile *)Tile::tiles[*a2];
  a1[1] = 0;
  v11 = (_DWORD *)(*(int (__fastcall **)(Tile *, _DWORD, _BYTE *, _DWORD))(*(_DWORD *)v10 + 16))(
                    v10,
                    a2[1],
                    a1 + 668,
                    0);
  v12 = 1.0;
  v13 = v11[1];
  v14 = v11[2];
  v15 = v11[3];
  v16 = v11 + 4;
  *(_DWORD *)v6 = *v11;
  *((_DWORD *)v6 + 1) = v13;
  *((_DWORD *)v6 + 2) = v14;
  *((_DWORD *)v6 + 3) = v15;
  result = v11[4];
  v18 = v16[1];
  v19 = v16[2];
  *((_DWORD *)v6 + 4) = *v16;
  *((_DWORD *)v6 + 5) = v18;
  *((_DWORD *)v6 + 6) = v19;
  v20 = *((_DWORD *)v10 + 21);
  if ( !Tile::lightEmission[*((unsigned __int8 *)v10 + 68)] )
  {
    v9 = 0.5;
    v12 = 0.73;
  }
  v21 = v20 == 31;
  if ( v20 != 31 )
    v21 = v20 == 0;
  if ( v21 )
    goto LABEL_22;
  v22 = v20 == 67;
  if ( v20 != 67 )
    v22 = v20 == 22;
  if ( v22 )
  {
LABEL_22:
    Tessellator::begin(Tessellator::instance, 1, 24);
    Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
    v24 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 44))(v10, 1, a2[1]);
    TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v24);
    Tessellator::color((Tessellator *)Tessellator::instance, v9 * a3, v9 * a3, v9 * a3, a4);
    v25 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 44))(v10, 3, a2[1]);
    TileTessellator::renderSouth((int)a1, (int)v10, &Vec3::ZERO, v25);
    Tessellator::color((Tessellator *)Tessellator::instance, v12 * a3, v12 * a3, v12 * a3, a4);
    v26 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 44))(v10, 4, a2[1]);
    TileTessellator::renderWest((int)a1, (int)v10, &Vec3::ZERO, v26);
    result = Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 652));
    goto LABEL_23;
  }
  switch ( v20 )
  {
    case 1:
      Tessellator::begin((Tessellator *)Tessellator::instance, 8);
      Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
      TileTessellator::tessellateCrossTexture(
        (TileTessellator *)a1,
        v10,
        a2[1],
        -0.5,
        -0.5,
        -0.5,
        (Tile *)((char *)&dword_0 + 1));
      result = Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 652));
      break;
    case 13:
      Tessellator::begin((Tessellator *)Tessellator::instance, 24);
      v68 = 0.0;
      v69 = 0.0;
      v70 = 0.0625;
      Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
      v50 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v10 + 28))(v10, 0);
      TileTessellator::renderFaceDown((int)a1, (int)v10, &Vec3::ZERO, v50);
      v51 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 1);
      TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v51);
      Tessellator::color((Tessellator *)Tessellator::instance, v9 * a3, v9 * a3, v9 * a3, a4);
      v52 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 2);
      TileTessellator::renderNorth((int)a1, (int)v10, &v68, v52);
      v53 = *(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28);
      v72 = -v69;
      v73 = -v70;
      v71 = -v68;
      v54 = (float *)v53(v10, 3);
      TileTessellator::renderSouth((int)a1, (int)v10, &v71, v54);
      Tessellator::color((Tessellator *)Tessellator::instance, v12 * a3, v12 * a3, v12 * a3, a4);
      v55 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 4);
      TileTessellator::renderWest((int)a1, (int)v10, &v68, v55);
      v56 = *(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28);
      v72 = -v69;
      v73 = -v70;
      v71 = -v68;
      v57 = (float *)v56(v10, 5);
      TileTessellator::renderEast((int)a1, (int)v10, &v71, v57);
      result = Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 652));
      break;
    case 10:
      v27 = v9 * a3;
      v28 = 0;
      Tessellator::begin((Tessellator *)Tessellator::instance, 48);
      v29 = v12 * a3;
      do
      {
        if ( v28 )
          AABB::set((int)v6, 0.0, 0.0, 0.5, 1.0, 0.5, 1.0);
        else
          AABB::set((int)v6, 0.0, 0.0, 0.0, 1.0, 1.0, 0.5);
        ++v28;
        Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
        v30 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v10 + 28))(v10, 0);
        TileTessellator::renderFaceDown((int)a1, (int)v10, &Vec3::ZERO, v30);
        v31 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 1);
        TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v31);
        Tessellator::color((Tessellator *)Tessellator::instance, v27, v27, v27, a4);
        v32 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 2);
        TileTessellator::renderNorth((int)a1, (int)v10, &Vec3::ZERO, v32);
        v33 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 3);
        TileTessellator::renderSouth((int)a1, (int)v10, &Vec3::ZERO, v33);
        Tessellator::color((Tessellator *)Tessellator::instance, v29, v29, v29, a4);
        v34 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 4);
        TileTessellator::renderWest((int)a1, (int)v10, &Vec3::ZERO, v34);
        v35 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 5);
        TileTessellator::renderEast((int)a1, (int)v10, &Vec3::ZERO, v35);
      }
      while ( v28 != 2 );
      goto LABEL_28;
    case 11:
      Tessellator::begin((Tessellator *)Tessellator::instance, 96);
      v36 = 0;
      do
      {
        if ( v36 )
        {
          switch ( v36 )
          {
            case 1:
              AABB::set((int)v6, 0.375, 0.0, 0.75, 0.625, 1.0, 1.0);
              v36 = 1;
              break;
            case 2:
              AABB::set((int)v6, 0.4375, 0.8125, -0.125, 0.5625, 0.9375, 1.125);
              v36 = 2;
              break;
            case 3:
              AABB::set((int)v6, 0.4375, 0.3125, -0.125, 0.5625, 0.4375, 1.125);
              v36 = 3;
              break;
          }
        }
        else
        {
          AABB::set((int)v6, 0.375, 0.0, 0.0, 0.625, 1.0, 0.25);
          v36 = 0;
        }
        v65 = v36 + 1;
        Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
        v37 = (float *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v10 + 32))(v10, 0, a2[1]);
        TileTessellator::renderFaceDown((int)a1, (int)v10, &Vec3::ZERO, v37);
        v38 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 1, a2[1]);
        TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v38);
        Tessellator::color((Tessellator *)Tessellator::instance, v9 * a3, v9 * a3, v9 * a3, a4);
        v39 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 2, a2[1]);
        TileTessellator::renderNorth((int)a1, (int)v10, &Vec3::ZERO, v39);
        v40 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 3, a2[1]);
        TileTessellator::renderSouth((int)a1, (int)v10, &Vec3::ZERO, v40);
        Tessellator::color((Tessellator *)Tessellator::instance, v12 * a3, v12 * a3, v12 * a3, a4);
        v41 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 4, a2[1]);
        TileTessellator::renderWest((int)a1, (int)v10, &Vec3::ZERO, v41);
        v42 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 5, a2[1]);
        TileTessellator::renderEast((int)a1, (int)v10, &Vec3::ZERO, v42);
        v36 = v65;
      }
      while ( v65 != 4 );
      goto LABEL_28;
    case 21:
      Tessellator::begin((Tessellator *)Tessellator::instance, 72);
      v67 = v6;
      v43 = 0;
      do
      {
        if ( v43 )
        {
          if ( v43 == 1 )
            AABB::set((int)v67, 0.4375, 0.3, 0.875, 0.5625, 1.0, 1.0);
          else
            AABB::set((int)v67, 0.4375, 0.5, 0.0, 0.5625, 0.9375, 1.0);
        }
        else
        {
          AABB::set((int)v67, 0.4375, 0.3, 0.0, 0.5625, 1.0, 0.125);
        }
        ++v43;
        Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
        v44 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v10 + 28))(v10, 0);
        TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v44);
        v45 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 1);
        TileTessellator::renderFaceDown((int)a1, (int)v10, &Vec3::ZERO, v45);
        Tessellator::color((Tessellator *)Tessellator::instance, v9 * a3, v9 * a3, v9 * a3, a4);
        v46 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 2);
        TileTessellator::renderNorth((int)a1, (int)v10, &Vec3::ZERO, v46);
        v47 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 3);
        TileTessellator::renderSouth((int)a1, (int)v10, &Vec3::ZERO, v47);
        Tessellator::color((Tessellator *)Tessellator::instance, v12 * a3, v12 * a3, v12 * a3, a4);
        v48 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 4);
        TileTessellator::renderWest((int)a1, (int)v10, &Vec3::ZERO, v48);
        v49 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v10 + 28))(v10, 5);
        TileTessellator::renderEast((int)a1, (int)v10, &Vec3::ZERO, v49);
      }
      while ( v43 != 3 );
      goto LABEL_28;
    case 32:
      Tessellator::begin((Tessellator *)Tessellator::instance, 96);
      v58 = 0;
      do
      {
        if ( v58 )
        {
          if ( v58 == 1 )
          {
            AABB::set((int)v6, 0.5, 0.0, 0.5 - 0.1875, 1.0 - 0.25, 0.8125, 0.1875 + 0.5);
          }
          else if ( v58 == 2 )
          {
            AABB::set((int)v6, 0.25, 0.0, 0.5 - 0.1875, 0.5, 0.8125, 0.1875 + 0.5);
          }
          else
          {
            AABB::set((int)v6, -0.25, 0.0, 0.5 - 0.25, 0.25, 1.0, 0.25 + 0.5);
          }
        }
        else
        {
          AABB::set((int)v6, 1.0 - 0.25, 0.0, 0.5 - 0.25, 0.25 + 1.0, 1.0, 0.25 + 0.5);
        }
        ++v58;
        Tessellator::color((Tessellator *)Tessellator::instance, a3, a3, a3, a4);
        v59 = (float *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v10 + 32))(v10, 0, a2[1]);
        TileTessellator::renderFaceUp((int)a1, (int)v10, &Vec3::ZERO, v59);
        v60 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 1, a2[1]);
        TileTessellator::renderFaceDown((int)a1, (int)v10, &Vec3::ZERO, v60);
        Tessellator::color((Tessellator *)Tessellator::instance, v9 * a3, v9 * a3, v9 * a3, a4);
        v61 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 2, a2[1]);
        TileTessellator::renderNorth((int)a1, (int)v10, &Vec3::ZERO, v61);
        v62 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 3, a2[1]);
        TileTessellator::renderSouth((int)a1, (int)v10, &Vec3::ZERO, v62);
        Tessellator::color((Tessellator *)Tessellator::instance, v12 * a3, v12 * a3, v12 * a3, a4);
        v63 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 4, a2[1]);
        TileTessellator::renderWest((int)a1, (int)v10, &Vec3::ZERO, v63);
        v64 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v10 + 32))(v10, 5, a2[1]);
        TileTessellator::renderEast((int)a1, (int)v10, &Vec3::ZERO, v64);
      }
      while ( v58 != 4 );
LABEL_28:
      result = Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 652));
      break;
    case 26:
      if ( (a2[1] & 4) != 0 )
        v23 = 48;
      else
        v23 = 24;
      Tessellator::begin(Tessellator::instance, 1, v23);
      TileTessellator::tessellateAirPortalFrameInWorld(
        (TileTessellator *)a1,
        v10,
        (const TilePos *)&TilePos::ZERO,
        a2[1]);
      result = Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 652));
      break;
  }
LABEL_23:
  a1[42] = 0;
  a1[1] = v66;
  return result;
}


