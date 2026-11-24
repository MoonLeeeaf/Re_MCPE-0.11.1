// ===== _ZN15ChickenRenderer6getBobER3Mobf @ 0x251b8c =====
float __fastcall ChickenRenderer::getBob(ChickenRenderer *this, Mob *a2, float a3)
{
  return (float)(*((float *)a2 + 808) + (float)((float)(*((float *)a2 + 807) - *((float *)a2 + 808)) * a3))
       + (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(*((float *)a2 + 809)
                                                                + (float)(a3
                                                                        * (float)(*((float *)a2 + 806)
                                                                                - *((float *)a2 + 809))))
                                                        * 10430.0)]
               * (float)(*((float *)a2 + 808) + (float)((float)(*((float *)a2 + 807) - *((float *)a2 + 808)) * a3)));
}


// ===== _ZN15ChickenRendererD2Ev @ 0x2530e0 =====
// Alternative name is '_ZN15ChickenRendererD1Ev'
void __fastcall ChickenRenderer::~ChickenRenderer(ChickenRenderer *this)
{
  *(_DWORD *)this = &off_439250;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN15ChickenRendererD0Ev @ 0x253100 =====
void __fastcall ChickenRenderer::~ChickenRenderer(ChickenRenderer *this)
{
  *(_DWORD *)this = &off_439250;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN15ChickenRendererC1EP5Modelf @ 0x25ecb0 =====
// Alternative name is '_ZN15ChickenRendererC2EP5Modelf'
void __fastcall ChickenRenderer::ChickenRenderer(ChickenRenderer *this, Model *a2, float a3)
{
  MobRenderer::MobRenderer(this, a2, a3);
  *(_DWORD *)this = &off_439250;
}


// ===== DATA _ZTV15ChickenRenderer @ 0x439248 =====
// hex: 0000000000000000e13025000131250095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV15ChickenRenderer_ptr @ 0x482e9c =====
// hex: 48924300a097430088784300a8784300288c4300489843003879430088984300
