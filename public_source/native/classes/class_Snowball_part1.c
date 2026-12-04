// ===== _ZN8SnowballD2Ev @ 0x196f84 =====
// Alternative name is '_ZN8SnowballD1Ev'
void __fastcall Snowball::~Snowball(Snowball *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
}


// ===== _ZN8SnowballD0Ev @ 0x196fa4 =====
void __fastcall Snowball::~Snowball(Snowball *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN8Snowball5onHitERK9HitResult @ 0x19839c =====
int __fastcall Snowball::onHit(Snowball *this, const HitResult *a2)
{
  return Throwable::_throwableHit(this, a2, *(__int16 *)(Item::snowBall + 18));
}


// ===== DATA _ZTV8Snowball @ 0x42a748 =====
// hex: 0000000000000000856f1900a56f1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Snowball_ptr @ 0x481d98 =====
// hex: 48a7420098a54200d0c54200e8b74200ecbdf90028c642004cbbf50078c64200
