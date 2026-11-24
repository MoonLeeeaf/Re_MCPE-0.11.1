// ===== _ZN12MinecartItemD2Ev @ 0x28cacc =====
// Alternative name is '_ZN12MinecartItemD1Ev'
void __fastcall MinecartItem::~MinecartItem(MinecartItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN12MinecartItemD0Ev @ 0x28cfb8 =====
void __fastcall MinecartItem::~MinecartItem(MinecartItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN12MinecartItemC1Eii @ 0x297acc =====
// Alternative name is '_ZN12MinecartItemC2Eii'
void __fastcall MinecartItem::MinecartItem(MinecartItem *this, __int16 a2, int a3)
{
  Item::Item(this, a2);
  *((_DWORD *)this + 18) = a3;
  *(_DWORD *)this = &off_43BE70;
  Item::setMaxStackSize((int)this, 1u);
}


// ===== _ZN12MinecartItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x29d984 =====
bool __fastcall MinecartItem::useOn(
        MinecartItem *this,
        ItemInstance *a2,
        const TilePos **a3,
        int a4,
        int a5,
        int a6,
        signed __int8 a7,
        float a8,
        float a9,
        float a10)
{
  unsigned __int8 *v14; // r7
  int v15; // r1
  _BOOL4 result; // r0
  void **Entities; // r0
  void (__fastcall *v18)(unsigned __int8 *, float *); // r9
  AABB *v19; // [sp+Ch] [bp-58h]
  BaseRailTile *v20; // [sp+10h] [bp-54h] BYREF
  int v21; // [sp+14h] [bp-50h] BYREF
  int v22; // [sp+18h] [bp-4Ch]
  int v23; // [sp+1Ch] [bp-48h]
  int v24[3]; // [sp+20h] [bp-44h] BYREF
  float v25[3]; // [sp+2Ch] [bp-38h] BYREF
  float v26[3]; // [sp+38h] [bp-2Ch] BYREF
  _BYTE v27[32]; // [sp+44h] [bp-20h] BYREF

  TileSource::getTile((TileSource *)&v20, a3[12], a4, a5, a6);
  v21 = a4;
  v22 = a5;
  v23 = a6;
  v14 = (unsigned __int8 *)a3[14];
  result = BaseRailTile::isRail((BaseRailTile *)(unsigned __int8)v20, v15);
  if ( result )
  {
    Vec3::Vec3(v25, &v21);
    v24[1] = v22 + 1;
    v24[2] = v23 + 1;
    v24[0] = v21 + 1;
    Vec3::Vec3(v26, v24);
    AABB::AABB((int)v27, v25, v26);
    Entities = TileSource::getEntities(a3[12], 0, (const AABB *)v27);
    if ( !((unsigned int)((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2) )
    {
      if ( !v14[12] )
      {
        v18 = *(void (__fastcall **)(unsigned __int8 *, float *))(*(_DWORD *)v14 + 48);
        v19 = (AABB *)v14[12];
        Minecart::createMinecart(
          (Minecart *)v25,
          a3[12],
          (float)a4 + 0.5,
          (float)a5 + 0.5,
          (float)a6 + 0.5,
          *((_DWORD *)this + 18));
        v26[0] = v25[0];
        LODWORD(v25[0]) = v19;
        v18(v14, v26);
        if ( LODWORD(v26[0]) )
          (*(void (__fastcall **)(_DWORD))(*(_DWORD *)LODWORD(v26[0]) + 4))(LODWORD(v26[0]));
        if ( LODWORD(v25[0]) )
          (*(void (__fastcall **)(_DWORD))(*(_DWORD *)LODWORD(v25[0]) + 4))(LODWORD(v25[0]));
      }
      Player::useItem((Player *)a3, a2);
    }
    return 1;
  }
  return result;
}


// ===== DATA _ZTV12MinecartItem @ 0x43be68 =====
// hex: 0000000000000000cdca2800b9cf280035212500392125003d21250051212500
// ===== DATA _ZTV12MinecartItem_ptr @ 0x483218 =====
// hex: 68be430018f83e008c22fa0048aa430068c74300a0c74300d8c7430060c84300
