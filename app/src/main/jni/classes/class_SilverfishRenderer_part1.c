// ===== _ZN18SilverfishRenderer14getFlipDegreesER3Mob @ 0x1c25b8 =====
int __fastcall SilverfishRenderer::getFlipDegrees(SilverfishRenderer *this, Mob *a2)
{
  return 1127481344;
}


// ===== _ZN18SilverfishRenderer12prepareArmorER3Mobif @ 0x1c25c0 =====
int __fastcall SilverfishRenderer::prepareArmor(SilverfishRenderer *this, Mob *a2, int a3, float a4)
{
  return -1;
}


// ===== _ZN18SilverfishRendererD2Ev @ 0x1c584c =====
// Alternative name is '_ZN18SilverfishRendererD1Ev'
void __fastcall SilverfishRenderer::~SilverfishRenderer(SilverfishRenderer *this)
{
  *(_DWORD *)this = &off_42FE80;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN18SilverfishRendererD0Ev @ 0x1c586c =====
void __fastcall SilverfishRenderer::~SilverfishRenderer(SilverfishRenderer *this)
{
  *(_DWORD *)this = &off_42FE80;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== DATA _ZTV18SilverfishRenderer @ 0x42fe78 =====
// hex: 00000000000000004d581c006d581c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV18SilverfishRenderer_ptr @ 0x482104 =====
// hex: 78fe4200c0354300b85bfa0070324300082843006023430008d1420028d14200
