// ===== _ZN13SheepRendererD2Ev @ 0x253128 =====
// Alternative name is '_ZN13SheepRendererD1Ev'
void __fastcall SheepRenderer::~SheepRenderer(SheepRenderer *this)
{
  int v2; // r0
  int v3; // r0

  v2 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 18) = 0;
  *(_DWORD *)this = &off_4397A8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 27);
  *((_DWORD *)this + 28) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  *((_DWORD *)this + 27) = 0;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN13SheepRendererD0Ev @ 0x25316c =====
void __fastcall SheepRenderer::~SheepRenderer(SheepRenderer *this)
{
  SheepRenderer::~SheepRenderer(this);
  operator delete(this);
}


// ===== _ZN13SheepRenderer6renderER6EntityRK4Vec3ff @ 0x253640 =====
void __fastcall SheepRenderer::render(EntityShaderManager *a1, Sheep *this, int a3, int a4, int a5)
{
  int v9; // r3
  int Color; // r0
  _BYTE v11[20]; // [sp+8h] [bp-14h] BYREF

  if ( Sheep::isSheared(this) )
    v9 = *((_DWORD *)a1 + 27);
  else
    v9 = *((_DWORD *)a1 + 28);
  *((_DWORD *)a1 + 18) = v9;
  (*(void (__fastcall **)(_BYTE *, EntityShaderManager *, Sheep *, int))(*(_DWORD *)a1 + 8))(v11, a1, this, a5);
  Color = Sheep::getColor(this);
  EntityShaderManager::_setupShaderParameters(
    a1,
    this,
    (const Color *)v11,
    (const Color *)&flt_FA0798[4 * Color],
    *(float *)&a5);
  MobRenderer::render((int *)a1, *(float *)&this, a3, a4, *(float *)&a5);
}


// ===== _ZN13SheepRendererC1EP5ModelS1_f @ 0x25f49c =====
// Alternative name is '_ZN13SheepRendererC2EP5ModelS1_f'
void __fastcall SheepRenderer::SheepRenderer(SheepRenderer *this, Model *a2, Model *a3, float a4)
{
  MobRenderer::MobRenderer(this, a2, a4);
  *((_DWORD *)this + 27) = a3;
  *((_DWORD *)this + 28) = a2;
  *(_DWORD *)this = &off_4397A8;
}


// ===== _ZN13SheepRenderer12prepareArmorEP3Mobif @ 0x25f4c8 =====
int __fastcall SheepRenderer::prepareArmor(SheepRenderer *this, Mob *a2, int a3, float a4)
{
  return -1;
}


// ===== DATA _ZTV13SheepRenderer @ 0x4397a0 =====
// hex: 0000000000000000293125006d31250095042c0041362500f5651a00512c1b00
// ===== DATA _ZTV13SheepRenderer_ptr @ 0x482ea0 =====
// hex: a097430088784300a8784300288c430048984300387943008898430040114400
