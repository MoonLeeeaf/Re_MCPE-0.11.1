// ===== _ZN12GuiComponentD2Ev @ 0x28ab48 =====
// Alternative name is '_ZN12GuiComponentD1Ev'
void __fastcall GuiComponent::~GuiComponent(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_43B4D0;
  MaterialPtr::~MaterialPtr(this + 13);
  MaterialPtr::~MaterialPtr(this + 10);
  MaterialPtr::~MaterialPtr(this + 7);
  MaterialPtr::~MaterialPtr(this + 4);
  MaterialPtr::~MaterialPtr(this + 1);
}


// ===== _ZN12GuiComponentD0Ev @ 0x28ab8c =====
void __fastcall GuiComponent::~GuiComponent(RenderMaterialGroup **this)
{
  GuiComponent::~GuiComponent(this);
  operator delete(this);
}


// ===== _ZN12GuiComponentC2Ev @ 0x29b850 =====
// Alternative name is '_ZN12GuiComponentC1Ev'
void __fastcall GuiComponent::GuiComponent(GuiComponent *this)
{
  ScreenRenderer::ScreenRenderer((GuiComponent *)((char *)this + 4));
  *(_DWORD *)this = &off_43B4D0;
}


// ===== DATA _ZTV12GuiComponent @ 0x43b4c8 =====
// hex: 000000000000000049ab28008dab28000000000000000000b9282900e9282900
// ===== DATA _ZTV12GuiComponent_ptr @ 0x483170 =====
// hex: c8b4430060c0430030b74300e8ce430098b1430038cb4300b8c9430078f34300
