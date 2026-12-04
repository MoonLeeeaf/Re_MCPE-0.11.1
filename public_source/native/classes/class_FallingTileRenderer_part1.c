// ===== _ZN19FallingTileRendererD2Ev @ 0x2898fc =====
// Alternative name is '_ZN19FallingTileRendererD1Ev'
void __fastcall FallingTileRenderer::~FallingTileRenderer(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_43CAE0;
  MaterialPtr::~MaterialPtr(this + 17);
  EntityRenderer::~EntityRenderer((EntityRenderer *)this);
}


// ===== _ZN19FallingTileRendererD0Ev @ 0x289924 =====
void __fastcall FallingTileRenderer::~FallingTileRenderer(RenderMaterialGroup **this)
{
  FallingTileRenderer::~FallingTileRenderer(this);
  operator delete(this);
}


// ===== _ZN19FallingTileRenderer6renderER6EntityRK4Vec3ff @ 0x2922c8 =====
void __fastcall FallingTileRenderer::render(_DWORD **a1, float a2, float *a3, int a4, float a5)
{
  int v8; // r5
  TileSource *v9; // r6
  char *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // [sp+0h] [bp-2Ch] BYREF
  unsigned __int8 v14[4]; // [sp+8h] [bp-24h] BYREF
  char *v15; // [sp+Ch] [bp-20h] BYREF
  _BYTE v16[4]; // [sp+10h] [bp-1Ch] BYREF
  int v17; // [sp+14h] [bp-18h]
  MatrixStack *v18[4]; // [sp+1Ch] [bp-10h] BYREF

  FallingTile::getTile((FallingTile *)v14);
  v8 = Tile::tiles[v14[0]];
  Entity::getCenter((Entity *)v18, a2);
  TilePos::TilePos(v16, v18);
  v9 = *(TileSource **)(LODWORD(a2) + 48);
  while ( v8 == TileSource::getTilePtr(v9, (const TilePos *)v16) )
    ++v17;
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, v9, (const TilePos *)v16, a5);
  if ( v8 )
  {
    MatrixStack::push((MatrixStack *)v18, (int)&MatrixStack::World);
    Matrix::translate((float *)v18[1], a3);
    sub_3AC20C(&v15, "terrain-atlas.tga", &v13);
    EntityRenderer::bindTexture((int)a1, (const void **)&v15, 0);
    v10 = v15 - 12;
    if ( v15 - 12 != (char *)&dword_FAFC38 )
    {
      v11 = (unsigned int *)(v15 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v10);
    }
    TileTessellator::renderTile(a1[20], v14, (const MaterialPtr *)(a1 + 17));
    MatrixStack::Ref::~Ref(v18);
  }
}


// ===== _ZN19FallingTileRendererC1ER15TileTessellator @ 0x29d624 =====
// Alternative name is '_ZN19FallingTileRendererC2ER15TileTessellator'
void __fastcall FallingTileRenderer::FallingTileRenderer(FallingTileRenderer *this, TileTessellator *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  EntityRenderer::EntityRenderer(this, 0);
  *(_DWORD *)this = &off_43CAE0;
  sub_3AC20C(&v8, "heavy_tile", v7);
  MaterialPtr::MaterialPtr(
    (FallingTileRenderer *)((char *)this + 68),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)&v8);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 20) = a2;
}


// ===== DATA _ZTV19FallingTileRenderer @ 0x43cad8 =====
// hex: 0000000000000000fd9828002599280095042c00c9222900f5651a00512c1b00
// ===== DATA _ZTV19FallingTileRenderer_ptr @ 0x483150 =====
// hex: d8ca430028c0430008b5430038ca4300a8d0430050cf430000cb430020ca4300
