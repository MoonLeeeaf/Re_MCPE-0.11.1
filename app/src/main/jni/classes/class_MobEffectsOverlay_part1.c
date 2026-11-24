// ===== _ZN17MobEffectsOverlayD1Ev @ 0x2b03c4 =====
// Alternative name is '_ZN17MobEffectsOverlayD2Ev'
void __fastcall MobEffectsOverlay::~MobEffectsOverlay(MobEffectsOverlay *this)
{
  *(_DWORD *)this = &off_43D980;
}


// ===== _ZN17MobEffectsOverlayD0Ev @ 0x2b09ac =====
void __fastcall MobEffectsOverlay::~MobEffectsOverlay(MobEffectsOverlay *this)
{
  MobEffectsOverlay::~MobEffectsOverlay(this);
  operator delete(this);
}


// ===== _ZN17MobEffectsOverlayC1ER15MinecraftClient @ 0x2ca7d4 =====
// Alternative name is '_ZN17MobEffectsOverlayC2ER15MinecraftClient'
void __fastcall MobEffectsOverlay::MobEffectsOverlay(MobEffectsOverlay *this, MinecraftClient *a2)
{
  MobEffectsOverlay *v2; // r3

  v2 = (MobEffectsOverlay *)((char *)this + 28);
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = &off_43D980;
  do
  {
    *((_DWORD *)v2 - 2) = 0;
    v2 = (MobEffectsOverlay *)((char *)v2 + 8);
    *((_DWORD *)v2 - 3) = 0;
  }
  while ( v2 != (MobEffectsOverlay *)((char *)this + 284) );
}


// ===== _ZN17MobEffectsOverlay15onConfigChangedERK6Config @ 0x2ca808 =====
float *__fastcall MobEffectsOverlay::onConfigChanged(int a1)
{
  float *result; // r0
  float v3; // s15

  result = (float *)MinecraftClient::getDpadScale(*(MinecraftClient **)(a1 + 4));
  v3 = *result * 10.0;
  if ( v3 > (float)(Gui::GuiScale * 18.0) )
    v3 = Gui::GuiScale * 18.0;
  *(float *)(a1 + 16) = v3;
  *(float *)(a1 + 12) = (float)(v3 + v3) + 4.0;
  return result;
}


// ===== _ZN17MobEffectsOverlay4tickEv @ 0x2ca860 =====
int __fastcall MobEffectsOverlay::tick(MobEffectsOverlay *this)
{
  int result; // r0
  char *AllEffects; // r0
  char *v4; // r3
  int v5; // r2
  int v6; // r4
  int v7; // r1
  int v8; // t1
  float v9; // s15
  float v10; // s15

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 176))(*((_DWORD *)this + 1));
  if ( result )
  {
    AllEffects = Mob::getAllEffects((Mob *)result);
    v4 = (char *)this + 20;
    v5 = 0;
    v6 = *(_DWORD *)AllEffects - 4;
    result = (*((_DWORD *)AllEffects + 1) - *(_DWORD *)AllEffects) >> 2;
    while ( 1 )
    {
      if ( result <= v5 )
        return result;
      v8 = *(_DWORD *)(v6 + 4);
      v6 += 4;
      v7 = v8;
      if ( !v8 )
        break;
      v9 = *(float *)v4;
      if ( *(int *)(v7 + 4) <= 0 )
        goto LABEL_11;
      v10 = (float)(v9 + 0.05) + (float)((float)(1.0 - v9) * 0.2);
      if ( v10 > 1.0 )
        v10 = 1.0;
LABEL_8:
      ++v5;
      *((_DWORD *)v4 + 1) = *(_DWORD *)v4;
      *(float *)v4 = v10;
      v4 += 8;
      if ( v5 == 32 )
        return result;
    }
    v9 = *(float *)v4;
LABEL_11:
    v10 = (float)(v9 + -0.01) + (float)((float)(v9 * 0.2) - 0.2);
    if ( v10 < 0.0 )
      v10 = 0.0;
    goto LABEL_8;
  }
  return result;
}


// ===== _ZN17MobEffectsOverlay6renderEf @ 0x2ca910 =====
char *__fastcall MobEffectsOverlay::render(MobEffectsOverlay *this, float a2)
{
  int v4; // r4
  char *v5; // r0
  Mob *v6; // r0
  float v7; // s21
  char *result; // r0
  int v9; // r2
  int *v10; // r9
  int v11; // r1
  unsigned int v12; // r4
  float *v13; // r5
  float v14; // s22
  float v15; // s15
  float v16; // s16
  int v17; // r3
  int v18; // r10
  float v19; // s16
  float v20; // s17
  float v21; // s27
  unsigned int *v22; // r3
  int v23; // r2
  float v24; // [sp+4h] [bp-50h]
  float v25; // [sp+4h] [bp-50h]
  int v26; // [sp+Ch] [bp-48h]
  MaterialPtr *v27; // [sp+14h] [bp-40h]
  RectangleArea *v28; // [sp+18h] [bp-3Ch]
  int v29; // [sp+1Ch] [bp-38h]
  _BYTE v30[4]; // [sp+24h] [bp-30h] BYREF
  _BYTE v31[20]; // [sp+28h] [bp-2Ch] BYREF
  const void *v32[6]; // [sp+3Ch] [bp-18h] BYREF

  v4 = *(_DWORD *)(*((_DWORD *)this + 1) + 308);
  sub_3AC20C(v32, "gui/gui.png", v30);
  Textures::bindTexture(v4, v32, 0, 1);
  v5 = (char *)v32[0] - 12;
  if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
  {
    v22 = (unsigned int *)((char *)v32[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v5);
  }
  v27 = (MaterialPtr *)(ScreenRenderer::singleton((ScreenRenderer *)v5) + 48);
  v6 = (Mob *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 176))(*((_DWORD *)this + 1));
  v7 = *((float *)this + 4);
  result = Mob::getAllEffects(v6);
  v9 = *(_DWORD *)result;
  v10 = (int *)result;
  v11 = *((_DWORD *)result + 1);
  if ( (unsigned int)(v11 - *(_DWORD *)result) >> 2 )
  {
    v12 = 0;
    v13 = (float *)((char *)this + 20);
    v26 = 0;
    v14 = v7 + v7;
    do
    {
      v17 = *(_DWORD *)(v9 + 4 * v12);
      result = (char *)(4 * v12);
      v18 = v17;
      if ( v17 )
        v18 = *(_DWORD *)(v17 + 4);
      v19 = v13[1] + (float)((float)(*v13 - v13[1]) * a2);
      if ( v19 > 0.0 )
      {
        result = (char *)MobEffect::getIcon((MobEffect *)MobEffect::mobEffects[v12]);
        if ( (int)result >= 0 )
        {
          v28 = (RectangleArea *)(18 * ((unsigned __int8)result & 7));
          v29 = 18 * ((int)result >> 3);
          v20 = *((float *)this + 3) + (float)((float)v26 * (float)(v7 + 4.0));
          if ( *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 1)) + 29) )
          {
            v15 = 8.0;
            v16 = (float)(v19 * v14) - v14;
          }
          else
          {
            v16 = (float)(1.0 - v19) * v14;
            v15 = (float)(*(_DWORD *)(*((_DWORD *)this + 1) + 284) - 4) - v7;
          }
          *((float *)this + 2) = v15;
          Tessellator::begin((Tessellator *)Tessellator::instance, 0);
          RectangleArea::RectangleArea(
            (RectangleArea *)v31,
            (float)(*((float *)this + 2) + -2.0) + v16,
            v20 - 2.0,
            (float)((float)(*((float *)this + 2) + *((float *)this + 4)) + 2.0) + v16,
            (float)(v20 + v7) + 2.0);
          Gui::drawRectangleArea(
            (Tessellator *)Tessellator::instance,
            (Tessellator *)v31,
            (RectangleArea *)&dword_90,
            184,
            22.0,
            v24);
          glColor = 1.0;
          dword_F9FA9C = 1.0;
          dword_F9FAA0 = 1.0;
          flt_F9FAA4 = 1.0;
          Tessellator::draw((int)Tessellator::instance, v27);
          Tessellator::begin((Tessellator *)Tessellator::instance, 0);
          if ( v18 <= 199 )
          {
            v21 = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * 10430.0) * 0.2)
                                                                         * (float)v18)
                                                                 + 16384.0)]
                        * 0.25)
                + 0.5;
            Tessellator::colorABGR((unsigned __int8 *)Tessellator::instance, (int)(float)(v21 * 255.0) << 24);
            flt_F9FAA4 = v21;
            glColor = 1.0;
            dword_F9FA9C = 1.0;
            dword_F9FAA0 = 1.0;
          }
          ++v26;
          RectangleArea::RectangleArea(
            (RectangleArea *)v32,
            v16 + *((float *)this + 2),
            v20,
            (float)(*((float *)this + 2) + *((float *)this + 4)) + v16,
            v20 + v7);
          Gui::drawRectangleArea((Tessellator *)Tessellator::instance, (Tessellator *)v32, v28, v29 + 184, 18.0, v25);
          result = (char *)Tessellator::draw((int)Tessellator::instance, v27);
        }
        v9 = *v10;
        v11 = v10[1];
      }
      ++v12;
      v13 += 2;
    }
    while ( v12 < (v11 - v9) >> 2 );
  }
  return result;
}


// ===== DATA _ZTV17MobEffectsOverlay @ 0x43d978 =====
// hex: 0000000000000000c5032b00ad092b000000000000000000fdf42a000d092b00
// ===== DATA _ZTV17MobEffectsOverlay_ptr @ 0x4832fc =====
// hex: 78d9430010e3430070d74300e0e0430048d54300c8fa430010d94300c0d14300
