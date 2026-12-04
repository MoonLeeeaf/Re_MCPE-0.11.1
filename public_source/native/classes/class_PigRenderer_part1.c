// ===== _ZN11PigRendererD2Ev @ 0x1c56b4 =====
// Alternative name is '_ZN11PigRendererD1Ev'
void __fastcall PigRenderer::~PigRenderer(PigRenderer *this)
{
  int Armor; // r0

  *(_DWORD *)this = &off_42FC58;
  Armor = MobRenderer::getArmor(this);
  if ( Armor )
    (*(void (__fastcall **)(int))(*(_DWORD *)Armor + 4))(Armor);
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN11PigRendererD0Ev @ 0x1c7aa8 =====
void __fastcall PigRenderer::~PigRenderer(PigRenderer *this)
{
  int Armor; // r0

  *(_DWORD *)this = &off_42FC58;
  Armor = MobRenderer::getArmor(this);
  if ( Armor )
    (*(void (__fastcall **)(int))(*(_DWORD *)Armor + 4))(Armor);
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== DATA _ZTV11PigRenderer @ 0x42fc50 =====
// hex: 0000000000000000b5561c00a97a1c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV11PigRenderer_ptr @ 0x4820ec =====
// hex: 50fc4200f0fd420060354300d8fc420060fd4200a8fd420078fe4200c0354300
