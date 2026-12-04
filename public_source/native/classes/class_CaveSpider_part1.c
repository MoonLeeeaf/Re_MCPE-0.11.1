// ===== _ZN10CaveSpider13getModelScaleEv @ 0x2afc10 =====
int __fastcall CaveSpider::getModelScale(CaveSpider *this)
{
  return 1060320051;
}


// ===== _ZN10CaveSpiderD2Ev @ 0x2b1198 =====
// Alternative name is '_ZN10CaveSpiderD1Ev'
void __fastcall CaveSpider::~CaveSpider(CaveSpider *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN10CaveSpiderD0Ev @ 0x2b11b8 =====
void __fastcall CaveSpider::~CaveSpider(CaveSpider *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN10CaveSpider12doHurtTargetEP6Entity @ 0x2c0604 =====
int __fastcall CaveSpider::doHurtTarget(Level **this, Entity *a2)
{
  int result; // r0
  int v5; // r2
  _BYTE v6[16]; // [sp+0h] [bp-10h] BYREF

  result = Monster::doHurtTarget((Monster *)this, a2);
  if ( result )
  {
    if ( !Entity::isMob(a2) )
      return 1;
    if ( Level::getDifficulty(*(this + 14)) == 2 )
    {
      v5 = 140;
    }
    else
    {
      if ( Level::getDifficulty(*(this + 14)) != 3 )
        return 1;
      v5 = 300;
    }
    MobEffectInstance::MobEffectInstance((MobEffectInstance *)v6, *(_DWORD *)(MobEffect::poison + 4), v5, 0);
    Mob::addEffect(a2, (const MobEffectInstance *)v6);
    return 1;
  }
  return result;
}


// ===== _ZN10CaveSpiderC2ER10TileSource @ 0x2d022c =====
// Alternative name is '_ZN10CaveSpiderC1ER10TileSource'
void __fastcall CaveSpider::CaveSpider(CaveSpider *this, TileSource *a2)
{
  Spider::Spider(this, a2);
  *(_DWORD *)this = &off_43EA70;
  Mob::setSize(this, 0.7, 0.5);
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/cave_spider.tga", 19);
}


// ===== DATA _ZTV10CaveSpider @ 0x43ea68 =====
// hex: 000000000000000099112b00b9112b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV10CaveSpider_ptr @ 0x483430 =====
// hex: 68ea430088fa4300b8f34300adc72d00a027fa004057fa00d8fd3e00b50a2b00
