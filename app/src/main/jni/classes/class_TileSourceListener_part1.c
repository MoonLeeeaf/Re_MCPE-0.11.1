// ===== _ZN18TileSourceListenerD2Ev @ 0x195a08 =====
// Alternative name is '_ZN18TileSourceListenerD1Ev'
void __fastcall TileSourceListener::~TileSourceListener(TileSourceListener *this)
{
  *(_DWORD *)this = &off_42A3D8;
}


// ===== _ZN18TileSourceListener15onSourceCreatedEP10TileSource @ 0x195a20 =====
void TileSourceListener::onSourceCreated()
{
  ;
}


// ===== _ZN18TileSourceListener17onSourceDestroyedEP10TileSource @ 0x195a24 =====
void TileSourceListener::onSourceDestroyed()
{
  ;
}


// ===== _ZN18TileSourceListener12onTilesDirtyEP10TileSourceiiiiii @ 0x195a28 =====
void TileSourceListener::onTilesDirty()
{
  ;
}


// ===== _ZN18TileSourceListener13onAreaChangedER10TileSourceRK7TilePosS4_ @ 0x195a2c =====
void TileSourceListener::onAreaChanged()
{
  ;
}


// ===== _ZN18TileSourceListener13onTileChangedEP10TileSourceRK7TilePos8FullTileS5_i @ 0x195a30 =====
void TileSourceListener::onTileChanged()
{
  ;
}


// ===== _ZN18TileSourceListener19onBrightnessChangedER10TileSourceRK7TilePos @ 0x195a34 =====
int __fastcall TileSourceListener::onBrightnessChanged(int a1, int a2, int a3)
{
  return (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)a1 + 20))(a1, a2, a3, a3);
}


// ===== _ZN18TileSourceListener19onTileEntityChangedER10TileSourceR10TileEntity @ 0x195a40 =====
void TileSourceListener::onTileEntityChanged()
{
  ;
}


// ===== _ZN18TileSourceListener19onTileEntityRemovedER10TileSourceRSt10unique_ptrI10TileEntitySt14default_deleteIS3_EE @ 0x195a44 =====
void TileSourceListener::onTileEntityRemoved()
{
  ;
}


// ===== _ZN18TileSourceListener11onTileEventEP10TileSourceiiiii @ 0x195a48 =====
void TileSourceListener::onTileEvent()
{
  ;
}


// ===== _ZN18TileSourceListenerD0Ev @ 0x196660 =====
void __fastcall TileSourceListener::~TileSourceListener(TileSourceListener *this)
{
  *(_DWORD *)this = &off_42A3D8;
  operator delete(this);
}


// ===== DATA _ZTV18TileSourceListener @ 0x42a3d0 =====
// hex: 0000000000000000095a190061661900215a1900255a1900295a19002d5a1900
// ===== DATA _ZTV18TileSourceListener_ptr @ 0x481bbc =====
// hex: d0a34200f00cfa00d4f9f900c0f9f900c4f9f900b8f9f900b4f9f900d40cfa00
