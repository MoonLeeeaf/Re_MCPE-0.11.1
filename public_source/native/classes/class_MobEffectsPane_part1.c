// ===== _ZN14MobEffectsPane11renderBatchERSt6vectorIN13ScrollingPane8GridItemESaIS2_EEfff @ 0x15f574 =====
void __fastcall MobEffectsPane::renderBatch(int a1, int a2, int a3, int a4, int a5)
{
  float v5; // s15
  float v10; // s15
  float v11; // s11
  float v12; // s13
  int v13; // r3
  float v14; // r2
  _BYTE v15[4]; // [sp+Ch] [bp-14h] BYREF
  _DWORD v16[4]; // [sp+10h] [bp-10h] BYREF

  v5 = *(float *)(a1 + 140);
  EnableScissorTest::EnableScissorTest(
    (EnableScissorTest *)v15,
    (int)(float)((float)*(int *)(a1 + 148) * v5),
    *(_DWORD *)(*(_DWORD *)(a1 + 660) + 288) - (int)(float)((float)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 152)) * v5),
    (int)(float)((float)*(int *)(a1 + 156) * v5),
    (int)(float)((float)*(int *)(a1 + 160) * v5));
  ScrollingPane::renderBatch(a1, a2, a3, a4, a5);
  v10 = *(float *)(a1 + 560);
  if ( v10 > 0.0 )
  {
    v11 = *(float *)(a1 + 556);
    v12 = *(float *)(a1 + 552);
    v13 = *(_DWORD *)(a1 + 148) + *(_DWORD *)(a1 + 156);
    v14 = *(float *)(a1 + 548);
    v16[0] = 1059760811;
    v16[1] = 1059760811;
    v16[2] = 1059760811;
    *(float *)&v16[3] = (float)(unsigned __int8)(int)(float)(v10 * 255.0) * 0.0039216;
    ScreenRenderer::fill((ScreenRenderer *)(a1 + 4), (float)v13 - v12, v14, (float)v13, v14 + v11, (const Color *)v16);
  }
  EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v15);
}


// ===== _ZN14MobEffectsPaneD2Ev @ 0x161080 =====
// Alternative name is '_ZN14MobEffectsPaneD1Ev'
void __fastcall MobEffectsPane::~MobEffectsPane(MobEffectsPane *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 129);
  *(_DWORD *)this = &off_4422C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 59);
  if ( v3 )
    operator delete(v3);
  *((_DWORD *)this + 54) = &off_438830;
  *((_DWORD *)this + 49) = &off_438830;
  GuiElement::~GuiElement(this);
}


// ===== _ZN14MobEffectsPaneD0Ev @ 0x1610c8 =====
void __fastcall MobEffectsPane::~MobEffectsPane(MobEffectsPane *this)
{
  MobEffectsPane::~MobEffectsPane(this);
  operator delete(this);
}


// ===== _ZN14MobEffectsPaneC2EP15MinecraftClientP4FontRK12IntRectangle @ 0x17afb8 =====
// Alternative name is '_ZN14MobEffectsPaneC1EP15MinecraftClientP4FontRK12IntRectangle'
_DWORD *__fastcall MobEffectsPane::MobEffectsPane(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD v8[4]; // [sp+10h] [bp-20h] BYREF
  _DWORD v9[4]; // [sp+20h] [bp-10h] BYREF

  v8[0] = 0;
  v8[1] = 0;
  v8[2] = 120;
  v8[3] = 32;
  memset(v9, 0, sizeof(v9));
  ScrollingPane::ScrollingPane((int)a1, 2561, a4, (int)v8, 1, 0, Gui::GuiScale, (int)v9);
  a1[165] = a2;
  a1[166] = a3;
  *a1 = &off_429A58;
  return a1;
}


// ===== _ZN14MobEffectsPane12isRenderableEPK17MobEffectInstance @ 0x17b160 =====
bool __fastcall MobEffectsPane::isRenderable(MobEffectsPane *this, const MobEffectInstance *a2)
{
  return a2 && MobEffect::hasIcon(*((MobEffect **)&MobEffect::mobEffects + *(_DWORD *)a2)) && *((_DWORD *)a2 + 1) > 0;
}


// ===== _ZN14MobEffectsPane10renderItemERN13ScrollingPane8GridItemEf @ 0x191678 =====
void __fastcall MobEffectsPane::renderItem(int a1, int a2)
{
  int v4; // r7
  int v5; // r8
  Mob *v6; // r0
  _DWORD *AllEffects; // r9
  const MobEffectInstance *v8; // r5
  float v9; // s18
  float v10; // s17
  int Icon; // r0
  int v12; // r9
  int v13; // r7
  char *v14; // r0
  float v15; // s18
  char *v16; // r0
  void *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  _BYTE v24[4]; // [sp+24h] [bp-10h] BYREF
  int v25; // [sp+28h] [bp-Ch] BYREF
  const void *v26[2]; // [sp+2Ch] [bp-8h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = (Mob *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 660) + 176))(*(_DWORD *)(a1 + 660));
  AllEffects = (_DWORD *)Mob::getAllEffects(v6);
  while ( v4 < (AllEffects[1] - *AllEffects) >> 2 )
  {
    v8 = *(const MobEffectInstance **)(*AllEffects + 4 * v4);
    if ( MobEffectsPane::isRenderable((MobEffectsPane *)a1, v8) )
      ++v5;
    ++v4;
    if ( v5 > *(_DWORD *)a2 )
    {
      v9 = *(float *)(a2 + 12);
      v10 = *(float *)(a2 + 16);
      if ( v8 )
      {
        Icon = MobEffect::getIcon(*((MobEffect **)&MobEffect::mobEffects + *(_DWORD *)v8));
        v12 = *(_DWORD *)(*(_DWORD *)(a1 + 660) + 308);
        v13 = Icon;
        sub_3AC20C(v26, "gui/gui.png", v24);
        Textures::bindTexture(v12, v26, 0, 1);
        v14 = (char *)v26[0] - 12;
        if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
        {
          v20 = (unsigned int *)((char *)v26[0] - 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 <= 0 )
            operator delete(v14);
        }
        ScreenRenderer::blit((ScreenRenderer *)(a1 + 4), v9, v10, 130, 106, 120.0, 32.0, 0, 0);
        ScreenRenderer::blit(
          (ScreenRenderer *)(a1 + 4),
          v9 + 7.0,
          v10 + 7.0,
          18 * (v13 % 8),
          18 * (v13 / 8) + 184,
          18.0,
          18.0,
          0,
          0);
        MobEffectInstance::getDisplayName((MobEffectInstance *)&v25);
        v15 = v9 + 27.0;
        Font::drawShadow(*(_DWORD *)(a1 + 664), &v25, LODWORD(v15), v10 + 7.0, &Color::WHITE);
        MobEffect::formatDuration((MobEffect *)v26, v8);
        Font::draw(*(_DWORD *)(a1 + 664), v26, LODWORD(v15), v10 + 18.0, &Color::GREY);
        v16 = (char *)v26[0] - 12;
        if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
        {
          v22 = (unsigned int *)((char *)v26[0] - 4);
          __dmb(0xFu);
          do
            v23 = __ldrex(v22);
          while ( __strex(v23 - 1, v22) );
          __dmb(0xFu);
          if ( v23 <= 0 )
            operator delete(v16);
        }
        v17 = (void *)(v25 - 12);
        if ( (int *)(v25 - 12) != &dword_FAFC38 )
        {
          v18 = (unsigned int *)(v25 - 4);
          __dmb(0xFu);
          do
            v19 = __ldrex(v18);
          while ( __strex(v19 - 1, v18) );
          __dmb(0xFu);
          if ( v19 <= 0 )
            operator delete(v17);
        }
      }
      return;
    }
    if ( v4 == 32 )
      return;
  }
}


// ===== DATA _ZTV14MobEffectsPane @ 0x429a50 =====
// hex: 000000000000000081101600c910160071c81500f993190075c8150079c81500
// ===== DATA _ZTV14MobEffectsPane_ptr @ 0x481928 =====
// hex: 509a4200c426fa0030a2f50010f73e0048aaf500389f4200cca73d00e027fa00
