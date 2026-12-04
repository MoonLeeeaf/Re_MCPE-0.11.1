// ===== _ZN12WolfRenderer6getBobER3Mobf @ 0x2b1da8 =====
float __fastcall WolfRenderer::getBob(WolfRenderer *this, Mob *a2, float a3)
{
  return Wolf::getTailAngle(a2, a3);
}


// ===== _ZN12WolfRendererD2Ev @ 0x2b2a38 =====
// Alternative name is '_ZN12WolfRendererD1Ev'
void __fastcall WolfRenderer::~WolfRenderer(WolfRenderer *this)
{
  *(_DWORD *)this = &off_43F2F8;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN12WolfRendererD0Ev @ 0x2b2a58 =====
void __fastcall WolfRenderer::~WolfRenderer(WolfRenderer *this)
{
  *(_DWORD *)this = &off_43F2F8;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN12WolfRenderer6renderER6EntityRK4Vec3ff @ 0x2cad38 =====
void __fastcall WolfRenderer::render(ShaderUniform **a1, Wolf *a2, int a3, int a4, float a5)
{
  int CollarColor; // r0
  _BYTE v10[20]; // [sp+8h] [bp+0h] BYREF

  (*((void (__fastcall **)(_BYTE *, ShaderUniform **, Wolf *, float))*a1 + 2))(v10, a1, a2, COERCE_FLOAT(LODWORD(a5)));
  CollarColor = Wolf::getCollarColor(a2);
  EntityShaderManager::_setupShaderParameters(
    a1,
    a2,
    (const Color *)v10,
    (const Color *)&flt_FA2444[4 * CollarColor],
    a5);
  MobRenderer::render((int *)a1, *(float *)&a2, a3, a4, a5);
}


// ===== DATA _ZTV12WolfRenderer @ 0x43f2f0 =====
// hex: 0000000000000000392a2b00592a2b0095042c0039ad2c00f5651a00512c1b00
// ===== DATA _ZTV12WolfRenderer_ptr @ 0x482274 =====
// hex: f0f24300a0a44300b8254300a85bfa00a00f4300f00d43000013430080564300
