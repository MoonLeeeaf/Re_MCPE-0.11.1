// ===== _ZN18EntityTileRenderer9singletonEv @ 0x298e44 =====
int __fastcall EntityTileRenderer::singleton(EntityTileRenderer *this)
{
  void *v2; // r7
  ChestTileEntity *v3; // r4

  if ( EntityTileRenderer::instance )
    return EntityTileRenderer::instance;
  v2 = (void *)operator new(0xB0u);
  memset(v2, 0, 0xB0u);
  ChestTileEntity::ChestTileEntity((ChestTileEntity *)v2, (const TilePos *)&TilePos::MIN);
  v3 = (ChestTileEntity *)EntityTileRenderer::instance;
  EntityTileRenderer::instance = (int)v2;
  if ( !v3 )
    return (int)v2;
  ChestTileEntity::~ChestTileEntity(v3);
  operator delete(v3);
  return EntityTileRenderer::instance;
}


// ===== _ZN18EntityTileRenderer6renderEP4Tileif @ 0x2a4a68 =====
_DWORD *__fastcall EntityTileRenderer::render(EntityTileRenderer *this, Tile *a2, int a3, float a4)
{
  TileEntityRenderDispatcher *Instance; // r0

  Instance = (TileEntityRenderDispatcher *)TileEntityRenderDispatcher::getInstance(this);
  return TileEntityRenderDispatcher::render(
           Instance,
           this,
           (int)&Vec3::ZERO,
           0,
           (int)&MaterialPtr::NONE,
           (int)&Util::EMPTY_STRING);
}


// ===== DATA _ZN18EntityTileRenderer8instanceE_ptr @ 0x483220 =====
// hex: 8c22fa0048aa430068c74300a0c74300d8c7430060c84300a0c84300a8b74300
// ===== DATA _ZN18EntityTileRenderer8instanceE @ 0xfa228c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
