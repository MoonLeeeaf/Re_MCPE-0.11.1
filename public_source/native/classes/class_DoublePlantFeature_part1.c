// ===== _ZN18DoublePlantFeature5placeEP10TileSourceiiiR6Randomi @ 0x22131c =====
int __fastcall DoublePlantFeature::place(
        DoublePlantFeature *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        Random *a6,
        char a7)
{
  int v9; // r5
  char v10; // r11
  unsigned int v11; // r8
  char v12; // r11
  unsigned int v13; // r11
  char v14; // r10
  char v15; // r0
  int v18; // [sp+18h] [bp-Ch]
  int v19; // [sp+24h] [bp+0h] BYREF
  int v20; // [sp+28h] [bp+4h]
  int v21; // [sp+2Ch] [bp+8h]

  v9 = 64;
  v18 = 0;
  do
  {
    while ( 1 )
    {
      v10 = Random::genrand_int32(a6);
      v11 = (v10 & 7) - (Random::genrand_int32(a6) & 7);
      v12 = Random::genrand_int32(a6);
      v13 = (v12 & 3) - (Random::genrand_int32(a6) & 3);
      v14 = Random::genrand_int32(a6);
      v15 = Random::genrand_int32(a6);
      v20 = a4 + v13;
      v19 = a3 + v11;
      v21 = (v14 & 7) - (v15 & 7) + a5;
      if ( TileSource::isEmptyTile(a2, (const TilePos *)&v19)
        && v20 <= 125
        && (*(int (__fastcall **)(int, TileSource *, int))(*(_DWORD *)Tile::doublePlant + 72))(
             Tile::doublePlant,
             a2,
             v19) )
      {
        break;
      }
      if ( !--v9 )
        return v18;
    }
    v18 = 1;
    DoublePlantTile::placeAt((DoublePlantTile *)Tile::doublePlant, a2, (const TilePos *)&v19, a7, 2);
    --v9;
  }
  while ( v9 );
  return v18;
}


