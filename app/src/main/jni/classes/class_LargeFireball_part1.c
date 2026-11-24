// ===== _ZN13LargeFireballD2Ev @ 0x196ef4 =====
// Alternative name is '_ZN13LargeFireballD1Ev'
void __fastcall LargeFireball::~LargeFireball(LargeFireball *this)
{
  *(_DWORD *)this = &off_439DF0;
  Entity::~Entity(this);
}


// ===== _ZN13LargeFireballD0Ev @ 0x196f14 =====
void __fastcall LargeFireball::~LargeFireball(LargeFireball *this)
{
  *(_DWORD *)this = &off_439DF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13LargeFireball5onHitERK9HitResult @ 0x197fa4 =====
Level *__fastcall LargeFireball::onHit(LargeFireball *this, const HitResult *a2)
{
  Level *result; // r0
  int Entity; // r0
  int v6; // r3
  int v7; // r0
  char *v8; // r5
  char *v9; // [sp+10h] [bp-14h] BYREF
  int v10; // [sp+14h] [bp-10h]
  LargeFireball *v11; // [sp+18h] [bp-Ch]
  LargeFireball *v12; // [sp+1Ch] [bp-8h]

  result = (Level *)*((_DWORD *)this + 14);
  if ( !*((_BYTE *)result + 12) )
  {
    if ( *((_DWORD *)a2 + 8) )
    {
      Entity = Level::getEntity(result);
      v6 = *((_DWORD *)a2 + 8);
      if ( Entity )
      {
        v11 = (LargeFireball *)Entity;
        v10 = 3;
        v7 = v6;
        v8 = (char *)&`vtable for'EntityDamageByChildEntitySource;
        v12 = this;
      }
      else
      {
        v10 = 3;
        v8 = (char *)&`vtable for'EntityDamageByEntitySource;
        v11 = this;
        v7 = v6;
      }
      v9 = v8 + 8;
      (*(void (__fastcall **)(int, char **, int))(*(_DWORD *)v6 + 252))(v7, &v9, 6);
      result = (Level *)*((_DWORD *)this + 14);
    }
    Level::explode(
      result,
      this,
      *((float *)this + 6),
      *((float *)this + 7),
      *((float *)this + 8),
      (float)*((int *)this + 94),
      1);
    return (Level *)(*(int (__fastcall **)(LargeFireball *))(*(_DWORD *)this + 12))(this);
  }
  return result;
}


// ===== _ZN13LargeFireball21addAdditionalSaveDataEP11CompoundTag @ 0x19c358 =====
void __fastcall LargeFireball::addAdditionalSaveData(LargeFireball *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  Fireball::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "ExplosionPower", v7);
  CompoundTag::putInt(a2, v8, *((_DWORD *)this + 94));
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN13LargeFireball22readAdditionalSaveDataEPK11CompoundTag @ 0x19d600 =====
void __fastcall LargeFireball::readAdditionalSaveData(LargeFireball *this, const CompoundTag *a2)
{
  int v4; // r9
  void *v5; // r0
  int Int; // r0
  int v7; // r2
  void *v8; // r3
  bool v9; // zf
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r2
  int v13; // r1
  int v14; // [sp+4h] [bp+0h] BYREF
  _DWORD v15[2]; // [sp+Ch] [bp+8h] BYREF

  Fireball::readAdditionalSaveData(this, a2);
  sub_3AC20C(v15, "ExplosionPower", &v14);
  v4 = CompoundTag::contains(a2, v15, 3);
  v5 = (void *)(v15[0] - 12);
  if ( (int *)(v15[0] - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v15[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v15, "ExplosionPower", &v14);
    Int = CompoundTag::getInt(a2, v15);
    v7 = v15[0];
    v8 = (void *)(v15[0] - 12);
    v9 = v15[0] - 12 == (_DWORD)&dword_FAFC38;
    *((_DWORD *)this + 94) = Int;
    if ( !v9 )
    {
      v10 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v8);
    }
  }
}


// ===== _ZN13LargeFireballC2ER3Mobfff @ 0x1a42c0 =====
// Alternative name is '_ZN13LargeFireballC1ER3Mobfff'
void __fastcall LargeFireball::LargeFireball(LargeFireball *this, Mob *a2, float a3, float a4, float a5)
{
  Fireball::Fireball(this, a2, a3, a4, a5);
  *((_DWORD *)this + 94) = 1;
  *((_DWORD *)this + 58) = 35;
  *(_DWORD *)this = &off_42BFB0;
}


// ===== DATA _ZTV13LargeFireball @ 0x42bfa8 =====
// hex: 0000000000000000f56e1900156f1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13LargeFireball_ptr @ 0x481d8c =====
// hex: a8bf420008bcf50010def90048a7420098a54200d0c54200e8b74200ecbdf900
