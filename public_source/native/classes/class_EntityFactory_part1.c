// ===== _ZN13EntityFactory12CreateEntityEiR10TileSource @ 0x1a4f08 =====
EntityFactory *__fastcall EntityFactory::CreateEntity(EntityFactory *this, int a2, TileSource *a3)
{
  ItemEntity *v6; // r5
  PrimedTnt *v7; // r5
  FallingTile *v8; // r5
  FishingHook *v9; // r5
  Arrow *v10; // r5
  Throwable *v11; // r7
  int *v12; // kr00_4
  int v13; // r2
  int v14; // r3
  Painting *v15; // r5
  MinecartRideable *v16; // r5
  Boat *v17; // r5

  switch ( a2 )
  {
    case '@':
      v6 = (ItemEntity *)operator new(0x168u);
      ItemEntity::ItemEntity(v6, a3);
      *(_DWORD *)this = v6;
      return this;
    case 'A':
      v7 = (PrimedTnt *)operator new(0x148u);
      PrimedTnt::PrimedTnt(v7, a3);
      *(_DWORD *)this = v7;
      return this;
    case 'B':
      v8 = (FallingTile *)operator new(0x150u);
      FallingTile::FallingTile(v8, a3);
      *(_DWORD *)this = v8;
      return this;
    case 'M':
      v9 = (FishingHook *)operator new(0x1B0u);
      FishingHook::FishingHook(v9, a3);
      *(_DWORD *)this = v9;
      return this;
    case 'P':
      v10 = (Arrow *)operator new(0x168u);
      Arrow::Arrow(v10, a3);
      *(_DWORD *)this = v10;
      return this;
    case 'Q':
      v11 = (Throwable *)operator new(0x170u);
      Throwable::Throwable(v11, a3);
      v12 = (int *)&`vtable for'Snowball;
      v13 = 29;
      goto LABEL_10;
    case 'R':
      v11 = (Throwable *)operator new(0x170u);
      Throwable::Throwable(v11, a3);
      v12 = (int *)&`vtable for'ThrownEgg;
      v13 = 28;
LABEL_10:
      v14 = *v12;
      *((_DWORD *)v11 + 58) = v13;
      *(_DWORD *)v11 = v14 + 8;
      *(_DWORD *)this = v11;
      return this;
    case 'S':
      v15 = (Painting *)operator new(0x160u);
      Painting::Painting(v15, a3);
      *(_DWORD *)this = v15;
      return this;
    case 'T':
      v16 = (MinecartRideable *)operator new(0x168u);
      MinecartRideable::MinecartRideable(v16, a3);
      *(_DWORD *)this = v16;
      return this;
    case 'Z':
      v17 = (Boat *)operator new(0x198u);
      Boat::Boat(v17, a3, 0);
      *(_DWORD *)this = v17;
      return this;
    default:
      *(_DWORD *)this = 0;
      return this;
  }
}


// ===== _ZN13EntityFactory10loadEntityEPK11CompoundTagR10TileSource @ 0x1a5028 =====
int *__fastcall EntityFactory::loadEntity(int *this, const CompoundTag *a2, TileSource *a3)
{
  int *v3; // r4
  int v6; // r3
  void *v7; // r0
  int Int; // r10
  void *v9; // r0
  float v10; // r6
  int v11; // r3
  unsigned int *v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+Ch] [bp-24h]
  float v17; // [sp+14h] [bp-1Ch] BYREF
  int v18[3]; // [sp+18h] [bp-18h] BYREF
  float v19[3]; // [sp+24h] [bp-Ch] BYREF

  v3 = this;
  if ( !a2 )
  {
    *this = 0;
    return this;
  }
  sub_3AC20C(v19, "id", &v17);
  v6 = CompoundTag::contains(a2, v19);
  v7 = (void *)(LODWORD(v19[0]) - 12);
  if ( (int *)(LODWORD(v19[0]) - 12) == &dword_FAFC38 )
    goto LABEL_3;
  v12 = (unsigned int *)(LODWORD(v19[0]) - 4);
  __dmb(0xFu);
  do
    v13 = __ldrex(v12);
  while ( __strex(v13 - 1, v12) );
  __dmb(0xFu);
  if ( v13 > 0 )
  {
LABEL_3:
    if ( v6 )
      goto LABEL_5;
LABEL_4:
    *v3 = v6;
    return v3;
  }
  v16 = v6;
  operator delete(v7);
  v6 = v16;
  if ( !v16 )
    goto LABEL_4;
LABEL_5:
  sub_3AC20C(v19, "id", &v17);
  Int = CompoundTag::getInt(a2, v19);
  v9 = (void *)(LODWORD(v19[0]) - 12);
  if ( (int *)(LODWORD(v19[0]) - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(LODWORD(v19[0]) - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v9);
  }
  if ( Int < 0 )
  {
    v10 = 0.0;
  }
  else
  {
    if ( (Int & 0x100) != 0 || (unsigned int)(Int - 10) <= 0x35 )
    {
      memset(v18, 0, sizeof(v18));
      Vec3::Vec3(v19, v18);
      MobFactory::CreateMob(&v17, Int, a3, v19, 0);
      v10 = v17;
    }
    else
    {
      EntityFactory::CreateEntity((EntityFactory *)v19, Int, a3);
      v10 = v19[0];
    }
    if ( v10 != 0.0 )
    {
      (*(void (__fastcall **)(float, const CompoundTag *))(*(_DWORD *)LODWORD(v10) + 300))(
        COERCE_FLOAT(LODWORD(v10)),
        a2);
      if ( *(_BYTE *)(LODWORD(v10) + 321) )
      {
        v11 = *(_DWORD *)LODWORD(v10);
        *v3 = 0;
        (*(void (__fastcall **)(float))(v11 + 4))(COERCE_FLOAT(LODWORD(v10)));
        return v3;
      }
    }
  }
  *(float *)v3 = v10;
  return v3;
}


