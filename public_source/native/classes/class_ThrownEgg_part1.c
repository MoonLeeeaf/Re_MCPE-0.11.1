// ===== _ZN9ThrownEggD2Ev @ 0x196f3c =====
// Alternative name is '_ZN9ThrownEggD1Ev'
void __fastcall ThrownEgg::~ThrownEgg(ThrownEgg *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
}


// ===== _ZN9ThrownEggD0Ev @ 0x196f5c =====
void __fastcall ThrownEgg::~ThrownEgg(ThrownEgg *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN9ThrownEgg5onHitERK9HitResult @ 0x1ae978 =====
int __fastcall ThrownEgg::onHit(ThrownEgg *this, const HitResult *a2)
{
  signed int v5; // r6
  int v6; // r7
  TileSource *v7; // r11
  Chicken *v8; // r5
  int *v9; // r0
  int v10; // r3
  Chicken *v11; // [sp+Ch] [bp-8h] BYREF

  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v5 = Random::genrand_int32((Random *)&Entity::sharedRandom) & 7;
    if ( !v5 )
    {
      if ( (Random::genrand_int32((Random *)&Entity::sharedRandom) & 0x1F) != 0 )
        v6 = 1;
      else
        v6 = 4;
      do
      {
        v7 = (TileSource *)*((_DWORD *)this + 12);
        ++v5;
        v8 = (Chicken *)operator new(0xCB8u);
        Chicken::Chicken(v8, v7);
        AgableMob::setAge(v8, -24000);
        (*(void (__fastcall **)(Chicken *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 48))(
          v8,
          *((_DWORD *)this + 6),
          *((_DWORD *)this + 7),
          *((_DWORD *)this + 8),
          *((_DWORD *)this + 21),
          0);
        v9 = (int *)*((_DWORD *)this + 14);
        v10 = *v9;
        v11 = v8;
        (*(void (__fastcall **)(int *, Chicken **))(v10 + 48))(v9, &v11);
        if ( v11 )
          (*(void (__fastcall **)(Chicken *))(*(_DWORD *)v11 + 4))(v11);
      }
      while ( v6 > v5 );
    }
  }
  return Throwable::_throwableHit(this, a2, *(__int16 *)(Item::egg + 18) << 16);
}


// ===== DATA _ZTV9ThrownEgg @ 0x42a598 =====
// hex: 00000000000000003d6f19005d6f1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9ThrownEgg_ptr @ 0x481d9c =====
// hex: 98a54200d0c54200e8b74200ecbdf90028c642004cbbf50078c6420098c64200
