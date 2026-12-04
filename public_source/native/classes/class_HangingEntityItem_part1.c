// ===== _ZN17HangingEntityItemD2Ev @ 0x28ca48 =====
// Alternative name is '_ZN17HangingEntityItemD1Ev'
void __fastcall HangingEntityItem::~HangingEntityItem(HangingEntityItem *this)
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


// ===== _ZN17HangingEntityItemD0Ev @ 0x28d0dc =====
void __fastcall HangingEntityItem::~HangingEntityItem(HangingEntityItem *this)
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


// ===== _ZN17HangingEntityItemC1Eii @ 0x297400 =====
// Alternative name is '_ZN17HangingEntityItemC2Eii'
void __fastcall HangingEntityItem::HangingEntityItem(HangingEntityItem *this, __int16 a2, int a3)
{
  Item::Item(this, a2);
  *((_DWORD *)this + 18) = a3;
  *(_DWORD *)this = &off_43BDD0;
}


// ===== _ZN17HangingEntityItem12createEntityER10TileSourceiiii @ 0x297428 =====
Painting **__fastcall HangingEntityItem::createEntity(
        Painting **this,
        TileSource *a2,
        TileSource *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  Painting **v8; // r4
  Painting *v10; // r5

  v8 = this;
  if ( *((_DWORD *)a2 + 18) == 83 )
  {
    v10 = (Painting *)operator new(0x160u);
    Painting::Painting(v10, a3, a4, a5, a6, a7);
    *v8 = v10;
    return v8;
  }
  else
  {
    *this = 0;
  }
  return this;
}


// ===== _ZN17HangingEntityItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x297468 =====
int __fastcall HangingEntityItem::useOn(
        HangingEntityItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        unsigned __int8 a7,
        float a8,
        float a9,
        float a10)
{
  TileSource *v15; // r6
  int v16; // r4
  int Level; // r5
  int v18; // r4
  Painting *v19; // r2
  void (__fastcall *v20)(int, Painting **); // r3
  Painting *v21; // [sp+10h] [bp-8h] BYREF
  Painting *v22; // [sp+14h] [bp-4h] BYREF

  if ( a7 <= 1u )
    return 0;
  v15 = (TileSource *)*((_DWORD *)a3 + 12);
  v16 = Direction::FACING_DIRECTION[(char)a7];
  Level = TileSource::getLevel(v15);
  HangingEntityItem::createEntity(&v21, this, v15, a4, a5, a6, v16);
  if ( v21 )
  {
    if ( (*(int (__fastcall **)(Painting *))(*(_DWORD *)v21 + 404))(v21) )
    {
      if ( !*(_BYTE *)(Level + 12) )
      {
        v18 = *(_DWORD *)Level;
        v19 = v21;
        v21 = (Painting *)*(unsigned __int8 *)(Level + 12);
        v20 = *(void (__fastcall **)(int, Painting **))(v18 + 48);
        v22 = v19;
        v20(Level, &v22);
        if ( v22 )
          (*(void (__fastcall **)(Painting *))(*(_DWORD *)v22 + 4))(v22);
      }
      Player::useItem(a3, a2);
    }
    if ( v21 )
      (*(void (__fastcall **)(Painting *))(*(_DWORD *)v21 + 4))(v21);
  }
  return 1;
}


// ===== DATA _ZTV17HangingEntityItem @ 0x43bdc8 =====
// hex: 000000000000000049ca2800ddd0280035212500392125003d21250051212500
// ===== DATA _ZTV17HangingEntityItem_ptr @ 0x483214 =====
// hex: c8bd430068be430018f83e008c22fa0048aa430068c74300a0c74300d8c74300
