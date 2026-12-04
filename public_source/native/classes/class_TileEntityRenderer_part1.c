// ===== _ZN18TileEntityRenderer10onNewLevelEP5Level @ 0x15c910 =====
void TileEntityRenderer::onNewLevel()
{
  ;
}


// ===== _ZN18TileEntityRendererD2Ev @ 0x160f4c =====
// Alternative name is '_ZN18TileEntityRendererD1Ev'
void __fastcall TileEntityRenderer::~TileEntityRenderer(TileEntityRenderer *this)
{
  *(_DWORD *)this = &off_43E568;
  MaterialPtr::~MaterialPtr((TileEntityRenderer *)((char *)this + 28));
  MaterialPtr::~MaterialPtr((TileEntityRenderer *)((char *)this + 16));
  MaterialPtr::~MaterialPtr((TileEntityRenderer *)((char *)this + 4));
}


// ===== _ZN18TileEntityRendererD0Ev @ 0x160f7c =====
void __fastcall TileEntityRenderer::~TileEntityRenderer(TileEntityRenderer *this)
{
  TileEntityRenderer::~TileEntityRenderer(this);
  operator delete(this);
}


// ===== _ZN18TileEntityRendererC2Ev @ 0x16a7d0 =====
// Alternative name is '_ZN18TileEntityRendererC1Ev'
void __fastcall TileEntityRenderer::TileEntityRenderer(TileEntityRenderer *this)
{
  EntityShaderManager::EntityShaderManager(this);
  *((_DWORD *)this + 13) = 0;
  *(_DWORD *)this = &off_428928;
}


// ===== _ZN18TileEntityRenderer8getLevelEv @ 0x16a7f8 =====
int __fastcall TileEntityRenderer::getLevel(TileEntityRenderer *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 13) + 4);
}


// ===== _ZN18TileEntityRenderer4initEP26TileEntityRenderDispatcher @ 0x16a800 =====
int __fastcall TileEntityRenderer::init(int result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== _ZN18TileEntityRenderer7getFontEv @ 0x16a804 =====
int __fastcall TileEntityRenderer::getFont(TileEntityRenderDispatcher **this)
{
  return TileEntityRenderDispatcher::getFont(*(this + 13));
}


// ===== _ZN18TileEntityRenderer12_renderModelER5ModelRKSsRK11MaterialPtrS3_ @ 0x191638 =====
int __fastcall TileEntityRenderer::_renderModel(int a1, _DWORD *a2, const void **a3, int a4, const void **a5)
{
  int v7; // r0
  const void **v8; // r1
  int v9; // r3
  int v10; // r5
  int result; // r0

  v7 = **(_DWORD **)(a1 + 52);
  if ( *((_DWORD *)*a5 - 3) )
    v8 = a5;
  else
    v8 = a3;
  Textures::bindTexture(v7, v8, 0, 1);
  if ( !*(_DWORD *)(a4 + 4) )
    return (*(int (__fastcall **)(_DWORD *))(*a2 + 36))(a2);
  v9 = *a2;
  v10 = a2[8];
  a2[8] = a4;
  result = (*(int (__fastcall **)(_DWORD *))(v9 + 36))(a2);
  a2[8] = v10;
  return result;
}


// ===== DATA _ZTV18TileEntityRenderer @ 0x428920 =====
// hex: 00000000000000004d0f16007d0f160095042c007c6a360011c9150000000000
// ===== DATA _ZTV18TileEntityRenderer_ptr @ 0x4817f4 =====
// hex: 2089420010aef500dcaaf500d427fa00188a420000d9f9004cd3f900a88c4200
