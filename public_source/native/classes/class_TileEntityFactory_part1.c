// ===== _ZN17TileEntityFactory16createTileEntityE14TileEntityTypeRK7TilePos @ 0x17bf10 =====
FurnaceTileEntity *__fastcall TileEntityFactory::createTileEntity(int a1, const TilePos *a2)
{
  MobSpawnerTileEntity *v3; // r5
  FurnaceTileEntity *result; // r0
  FurnaceTileEntity *v5; // r5
  ChestTileEntity *v6; // r5
  NetherReactorTileEntity *v7; // r5
  SignTileEntity *v8; // r5

  switch ( a1 )
  {
    case 1:
      v5 = (FurnaceTileEntity *)operator new(0xA8u);
      FurnaceTileEntity::FurnaceTileEntity(v5, a2);
      result = v5;
      break;
    case 2:
      v6 = (ChestTileEntity *)operator new(0xB0u);
      ChestTileEntity::ChestTileEntity(v6, a2);
      result = v6;
      break;
    case 3:
      v7 = (NetherReactorTileEntity *)operator new(0xA3Cu);
      NetherReactorTileEntity::NetherReactorTileEntity(v7, a2);
      result = v7;
      break;
    case 4:
      v8 = (SignTileEntity *)operator new(0x78u);
      SignTileEntity::SignTileEntity(v8, a2);
      result = v8;
      break;
    case 5:
      v3 = (MobSpawnerTileEntity *)operator new(0x64u);
      MobSpawnerTileEntity::MobSpawnerTileEntity(v3, a2);
      result = v3;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


