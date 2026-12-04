// ===== _ZN16MinecartRideable7getTypeEv @ 0x286d58 =====
int __fastcall MinecartRideable::getType(MinecartRideable *this)
{
  return 0;
}


// ===== _ZN16MinecartRideable18interactWithPlayerEP6Player @ 0x288d18 =====
int __fastcall MinecartRideable::interactWithPlayer(MinecartRideable *this, Player *a2)
{
  int result; // r0

  if ( Entity::isRider(this, a2) )
    return 1;
  if ( !Entity::isRide(this) || (result = Entity::isRider(this, a2)) != 0 )
  {
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      (*(void (__fastcall **)(Player *, MinecartRideable *))(*(_DWORD *)a2 + 100))(a2, this);
    return 1;
  }
  return result;
}


// ===== _ZN16MinecartRideableD2Ev @ 0x28c7e8 =====
// Alternative name is '_ZN16MinecartRideableD1Ev'
void __fastcall MinecartRideable::~MinecartRideable(MinecartRideable *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 82);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_429600;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Entity::~Entity(this);
}


// ===== _ZN16MinecartRideableD0Ev @ 0x28cd80 =====
void __fastcall MinecartRideable::~MinecartRideable(MinecartRideable *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 82);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_429600;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN16MinecartRideableC1ER10TileSource @ 0x296cd4 =====
// Alternative name is '_ZN16MinecartRideableC2ER10TileSource'
void __fastcall MinecartRideable::MinecartRideable(MinecartRideable *this, TileSource *a2)
{
  Minecart::Minecart(this, a2);
  *(_DWORD *)this = &off_43B9E8;
}


// ===== _ZN16MinecartRideableC1ER10TileSourcefff @ 0x296cf8 =====
// Alternative name is '_ZN16MinecartRideableC2ER10TileSourcefff'
void __fastcall MinecartRideable::MinecartRideable(
        MinecartRideable *this,
        TileSource *a2,
        float a3,
        float a4,
        float a5)
{
  Minecart::Minecart(this, a2, a3, a4, a5);
  *(_DWORD *)this = &off_43B9E8;
}


// ===== DATA _ZTV16MinecartRideable @ 0x43b9e0 =====
// hex: 0000000000000000e9c7280081cd2800d5dd2b0035e71500e9b12c0039f72a00
// ===== DATA _ZTV16MinecartRideable_ptr @ 0x483204 =====
// hex: e0b943009c22fa0068bd4300a8bd4300c8bd430068be430018f83e008c22fa00
