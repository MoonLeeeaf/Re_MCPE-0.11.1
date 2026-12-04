// ===== _ZN12GameRendererD1Ev @ 0x230fec =====
// Alternative name is '_ZN12GameRendererD2Ev'
void __fastcall GameRenderer::~GameRenderer(GameRenderer *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 76);
  if ( v2 )
    operator delete(v2);
  *((_DWORD *)this + 76) = 0;
}


// ===== _ZN12GameRenderer7tickFovEv @ 0x231004 =====
float __fastcall GameRenderer::tickFov(int **this)
{
  int v2; // r2
  int *v3; // r0
  int v4; // r5
  float result; // r0
  int *v6; // r0
  LocalPlayer *v7; // r0

  v2 = **this;
  v3 = *this;
  v4 = v3[82];
  result = COERCE_FLOAT((*(int (__fastcall **)(int *))(v2 + 176))(v3));
  if ( v4 == LODWORD(result) )
  {
    v6 = *this;
    *(this + 22) = *(this + 21);
    v7 = (LocalPlayer *)(*(int (__fastcall **)(int *))(*v6 + 176))(v6);
    result = LocalPlayer::getFieldOfViewModifier(v7);
    *((float *)this + 21) = *((float *)this + 21) + (float)((float)(result - *((float *)this + 21)) * 0.5);
  }
  return result;
}


// ===== _ZN12GameRenderer6getFovEfb @ 0x23104c =====
float __fastcall GameRenderer::getFov(GameRenderer *this, float a2, int a3)
{
  int *v5; // r5
  float v6; // s16
  float v7; // s14

  v5 = *(int **)(*(_DWORD *)this + 328);
  if ( a3 )
    v6 = (float)(*((float *)this + 22) + (float)(a2 * (float)(*((float *)this + 21) - *((float *)this + 22)))) * 70.0;
  else
    v6 = 70.0;
  if ( (*(int (__fastcall **)(_DWORD, int))(*v5 + 152))(*(_DWORD *)(*(_DWORD *)this + 328), Material::water) )
    v6 = 60.0;
  if ( v5[91] <= 0 )
  {
    v7 = 1.0 - (float)(500.0 / (float)((float)((float)v5[96] + 500.0) + a2));
    v6 = v6 / (float)((float)(v7 + v7) + 1.0);
  }
  return (float)(*((float *)this + 24) + (float)((float)(*((float *)this + 23) - *((float *)this + 24)) * a2)) + v6;
}


// ===== _ZN12GameRenderer18moveCameraToPlayerER6Matrixf @ 0x231108 =====
float *__fastcall GameRenderer::moveCameraToPlayer(GameRenderer *this, Matrix *a2, float a3)
{
  float v3; // r5
  const TilePos *v7; // r10
  float v8; // s21
  float v9; // s15
  float v10; // s14
  float v11; // s18
  float v12; // s20
  float v13; // s19
  float v14; // s23
  float v15; // s22
  MinecraftClient *v17; // r0
  int Options; // r0
  int v19; // r5
  float v20; // s20
  float v21; // s15
  float v22; // s13
  float v23; // s14
  float *v24; // r1
  float v25; // s26
  float v26; // s25
  float v27; // s24
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // s28
  int v32; // s16
  int v33; // s27
  float v34; // s28
  float v35; // s16
  float v36; // s27
  float v37; // s14
  float v38; // s15
  float v39; // s15
  float v40; // s12
  float v41; // s14
  float v42; // s11
  float v43; // s13
  float v44[2]; // [sp+8h] [bp-8h] BYREF
  float v45[3]; // [sp+10h] [bp+0h] BYREF
  float v46[3]; // [sp+1Ch] [bp+Ch] BYREF
  float v47[4]; // [sp+28h] [bp+18h] BYREF
  int v48; // [sp+38h] [bp+28h] BYREF
  float v49; // [sp+3Ch] [bp+2Ch]
  float v50; // [sp+40h] [bp+30h]
  float v51; // [sp+4Ch] [bp+3Ch]
  float v52; // [sp+50h] [bp+40h]
  float v53; // [sp+54h] [bp+44h]

  v3 = *(float *)(*(_DWORD *)this + 328);
  v7 = *(const TilePos **)(LODWORD(v3) + 48);
  v8 = *(float *)(LODWORD(v3) + 168) - 1.62;
  Entity::getInterpolatedPosition((Entity *)v45, v3);
  v9 = *((float *)this + 27);
  v10 = *((float *)this + 26);
  v11 = v45[0];
  v48 = 0;
  v49 = 0.0;
  v12 = v45[1];
  v13 = v45[2];
  v50 = 1.0;
  Matrix::rotate((float *)a2, v9 + (float)(a3 * (float)(v10 - v9)), (float *)&v48);
  Entity::getInterpolatedRotation((Entity *)v44, v3);
  v14 = v44[0];
  v15 = v44[1];
  if ( (*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(v3) + 308))(COERCE_FLOAT(LODWORD(v3))) == 319
    && (*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(v3) + 432))(COERCE_FLOAT(LODWORD(v3))) )
  {
    v48 = 0;
    v50 = 0.0;
    v49 = 0.3;
    Matrix::translate((float *)a2, (float *)&v48);
    v8 = v8 + 1.0;
    if ( !*(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 254) )
    {
      TilePos::TilePos(&v48, v45);
      TileSource::getTileAndData((TileSource *)v47, v7, (const TilePos *)&v48);
      if ( LOBYTE(v47[0]) == *(unsigned __int8 *)(Tile::bed + 68) )
      {
        v48 = 0;
        v49 = 1.0;
        v50 = 0.0;
        Matrix::rotate((float *)a2, (float)(BYTE1(v47[0]) & 3) * 90.0, (float *)&v48);
      }
      v48 = 0;
      v50 = 0.0;
      v49 = -1.0;
      Matrix::rotate((float *)a2, v15 + 180.0, (float *)&v48);
      v48 = -1082130432;
      v49 = 0.0;
      v50 = 0.0;
      Matrix::rotate((float *)a2, v14, (float *)&v48);
    }
  }
  else if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 245) )
  {
    v17 = *(MinecraftClient **)this;
    *((float *)this + 75) = *((float *)this + 13) + (float)(a3 * (float)(*((float *)this + 12) - *((float *)this + 13)));
    Options = MinecraftClient::getOptions(v17);
    v19 = *(unsigned __int8 *)(Options + 254);
    if ( *(_BYTE *)(Options + 254) )
    {
      v39 = *((float *)this + 15);
      v40 = *((float *)this + 14) - v39;
      v41 = *((float *)this + 17);
      v42 = *((float *)this + 16);
      v43 = *((float *)this + 75);
      v48 = 0;
      v49 = 0.0;
      v50 = -v43;
      Matrix::translate((float *)a2, (float *)&v48);
      v49 = 0.0;
      v50 = 0.0;
      v48 = 1065353216;
      Matrix::rotate((float *)a2, v41 + (float)(a3 * (float)(v42 - v41)), (float *)&v48);
      v48 = 0;
      v49 = 1.0;
      v50 = 0.0;
      Matrix::rotate((float *)a2, v39 + (float)(a3 * v40), (float *)&v48);
    }
    else
    {
      v20 = v12 - v8;
      v21 = *((float *)this + 75);
      v22 = (float)((float)(3.1416 * v15) * 0.0055556) * 10430.0;
      v23 = (float)((float)(3.1416 * 10430.0) * 0.0055556) * v14;
      v24 = &Mth::_sin[(unsigned __int16)(int)(float)(v23 + 16384.0)];
      v25 = v11 - (float)((float)-(float)(Mth::_sin[(unsigned __int16)(int)v22] * *v24) * v21);
      v26 = v13 - (float)((float)(*v24 * Mth::_sin[(unsigned __int16)(int)(float)(v22 + 16384.0)]) * v21);
      v27 = v20 + (float)(Mth::_sin[(unsigned __int16)(int)v23] * v21);
      do
      {
        v28 = 2 * (v19 & 1) - 1;
        v29 = 2 * (v19 >> 2) - 1;
        v30 = (v19++ & 2) - 1;
        v31 = v28;
        v32 = v29;
        v33 = v30;
        HitResult::HitResult((HitResult *)&v48);
        v34 = (float)v31 * 0.1;
        v35 = (float)v32 * 0.1;
        v36 = (float)v33 * 0.1;
        v46[2] = v35 + v13;
        v47[0] = (float)(v34 + v35) + v25;
        v46[0] = v34 + v11;
        v46[1] = v36 + v20;
        v47[2] = v35 + v26;
        v47[1] = v36 + v27;
        TileSource::clip(v7, (int)&v48, v46, v47, 1u, 1u);
        if ( v48 != 2 )
        {
          v37 = sqrt((float)((float)((float)((float)(v11 - v51) * (float)(v11 - v51))
                                   + (float)((float)(v13 - v53) * (float)(v13 - v53)))
                           + (float)((float)(v20 - v52) * (float)(v20 - v52))));
          if ( *((float *)this + 75) > v37 )
            *((float *)this + 75) = v37;
        }
      }
      while ( v19 != 8 );
      v38 = -*((float *)this + 75);
      v48 = 0;
      v49 = 0.0;
      v50 = v38;
      Matrix::translate((float *)a2, (float *)&v48);
    }
  }
  else
  {
    *((_DWORD *)this + 75) = 0;
    v48 = 0;
    v49 = 0.0;
    v50 = -0.1;
    Matrix::translate((float *)a2, (float *)&v48);
  }
  if ( !*(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 254) )
  {
    v49 = 0.0;
    v50 = 0.0;
    v48 = 1065353216;
    Matrix::rotate((float *)a2, v14, (float *)&v48);
    v49 = 1.0;
    v48 = 0;
    v50 = 0.0;
    Matrix::rotate((float *)a2, v15 + 180.0, (float *)&v48);
  }
  v49 = v8;
  v48 = 0;
  v50 = 0.0;
  return Matrix::translate((float *)a2, (float *)&v48);
}


// ===== _ZN12GameRenderer7bobHurtER6Matrixf @ 0x231578 =====
float __fastcall GameRenderer::bobHurt(float this, Matrix *a2, float a3)
{
  int *v4; // r4
  int v6; // r7
  float v7; // s12
  float v8; // r8
  float v9; // s15
  float v10; // s16
  float v11; // s15
  int v12; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+8h] [bp-8h]
  int v14; // [sp+Ch] [bp-4h]

  v4 = *(int **)(*(_DWORD *)LODWORD(this) + 328);
  v6 = v4[93];
  if ( v4[91] <= 0 )
  {
    v11 = (float)v4[96];
    v14 = 1065353216;
    v12 = 0;
    v13 = 0;
    this = Matrix::rotate((float *)a2, 40.0 - (float)(8000.0 / (float)((float)(v11 + 200.0) + a3)), (float *)&v12);
  }
  if ( v4[93] > 0 )
  {
    v7 = (float)v4[94];
    v8 = *((float *)v4 + 95);
    v12 = 0;
    v14 = 0;
    v13 = 1065353216;
    v9 = (float)((float)((float)v6 - a3) / v7) * (float)((float)((float)v6 - a3) / v7);
    v10 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 3.1416) * v9) * v9)];
    Matrix::rotate((float *)a2, COERCE_FLOAT(LODWORD(v8) ^ 0x80000000), (float *)&v12);
    v12 = 0;
    v13 = 0;
    v14 = 1065353216;
    Matrix::rotate((float *)a2, -(float)(v10 * 14.0), (float *)&v12);
    v12 = 0;
    v13 = 1065353216;
    v14 = 0;
    return Matrix::rotate((float *)a2, v8, (float *)&v12);
  }
  return this;
}


// ===== _ZN12GameRenderer7bobViewER6Matrixf @ 0x2316a8 =====
float __fastcall GameRenderer::bobView(GameRenderer *this, Matrix *a2, float a3)
{
  float result; // r0
  float *v7; // r3
  float v8; // s20
  float v9; // s17
  float v10; // s11
  float v11; // s15
  float v12; // s13
  float v13; // s10
  float v14; // s20
  float v15; // s17
  float *v16; // r8
  float v17; // s14
  float v18; // s16
  float v19; // s15
  float v20; // [sp+4h] [bp-Ch] BYREF
  float v21; // [sp+8h] [bp-8h]
  int v22; // [sp+Ch] [bp-4h]

  result = COERCE_FLOAT((*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 328) + 308))(*(_DWORD *)(*(_DWORD *)this + 328)));
  if ( LODWORD(result) == 319 )
  {
    v7 = *(float **)(*(_DWORD *)this + 328);
    v8 = v7[46];
    v9 = v7[796];
    v10 = v7[797];
    v11 = v7[98];
    v12 = v7[99];
    v13 = v7[45] - v8;
    v22 = 0;
    v14 = (float)((float)(v13 * a3) - v8) * 3.1416;
    v15 = v9 + (float)(a3 * (float)(v10 - v9));
    v16 = &Mth::_sin[(unsigned __int16)(int)(float)(v14 * 10430.0)];
    v17 = fabsf(v15 * Mth::_sin[(unsigned __int16)(int)(float)((float)(v14 * 10430.0) + 16384.0)]);
    v20 = (float)(v15 * 0.5) * *v16;
    v18 = v11 + (float)(a3 * (float)(v12 - v11));
    v21 = -v17;
    Matrix::translate((float *)a2, &v20);
    v19 = *v16;
    v20 = 0.0;
    v21 = 0.0;
    v22 = 1065353216;
    Matrix::rotate((float *)a2, (float)(v15 * 3.0) * v19, &v20);
    v20 = 1.0;
    v21 = 0.0;
    v22 = 0;
    Matrix::rotate(
      (float *)a2,
      fabsf(v15 * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v14 + -0.2) * 10430.0) + 16384.0)]) * 5.0,
      &v20);
    v20 = 1.0;
    v21 = 0.0;
    v22 = 0;
    return Matrix::rotate((float *)a2, v18, &v20);
  }
  return result;
}


// ===== _ZN12GameRenderer10zoomRegionEfff @ 0x231888 =====
float *__fastcall GameRenderer::zoomRegion(float *this, float a2, float a3, float a4)
{
  *(this + 18) = a2;
  *(this + 19) = a3;
  *(this + 20) = a4;
  return this;
}


// ===== _ZN12GameRenderer12unZoomRegionEv @ 0x231890 =====
int __fastcall GameRenderer::unZoomRegion(int this)
{
  *(_DWORD *)(this + 72) = 1065353216;
  return this;
}


// ===== _ZN12GameRenderer14setupGuiScreenEb @ 0x231898 =====
float *__fastcall GameRenderer::setupGuiScreen(GameRenderer *this, bool a2)
{
  int v2; // s17
  int v3; // s16
  int Top; // r0
  float v5; // r3
  int v6; // r1
  int v7; // r3
  int v8; // r3
  int v9; // r3
  float v10; // r1
  int v11; // r3
  int v12; // r1
  int v13; // r3
  int v14; // r0
  int v15; // r7
  int v16; // r5
  int v17; // r7
  int v18; // r5
  int v19; // r7
  int v20; // r5
  int v21; // r7
  int v22; // r5
  int v23; // r7
  int v24; // r5
  int v25; // r7
  int v26; // r5
  int v27; // r7
  int v28; // r5
  int v29; // r2
  float v31[4]; // [sp+0h] [bp-44h] BYREF
  int v32; // [sp+10h] [bp-34h]
  float v33; // [sp+14h] [bp-30h]
  int v34; // [sp+18h] [bp-2Ch]
  int v35; // [sp+1Ch] [bp-28h]
  int v36; // [sp+20h] [bp-24h]
  int v37; // [sp+24h] [bp-20h]
  int v38; // [sp+28h] [bp-1Ch]
  int v39; // [sp+2Ch] [bp-18h]
  float v40; // [sp+30h] [bp-14h]
  int v41; // [sp+34h] [bp-10h]
  int v42; // [sp+38h] [bp-Ch]
  int v43; // [sp+3Ch] [bp-8h]

  v2 = (int)(float)((float)*(int *)(*(_DWORD *)this + 284) * Gui::InvGuiScale);
  v3 = (int)(float)((float)*(int *)(*(_DWORD *)this + 288) * Gui::InvGuiScale);
  Top = MatrixStack::getTop((MatrixStack *)&MatrixStack::Projection);
  v32 = 0;
  v34 = 0;
  v35 = 0;
  v38 = -1157426577;
  v36 = 0;
  v37 = 0;
  v43 = 1065353216;
  v41 = 1065353216;
  v42 = -1063256064;
  v31[3] = 0.0;
  v39 = 0;
  v33 = 2.0 / (float)-(float)v3;
  v40 = (float)v2 / (float)-(float)v2;
  *(_DWORD *)(Top + 4) = 0;
  v5 = v33;
  *(float *)Top = 2.0 / (float)v2;
  v6 = v32;
  *(_DWORD *)(Top + 8) = 0;
  *(float *)(Top + 20) = v5;
  v7 = v34;
  *(_DWORD *)(Top + 12) = 0;
  *(_DWORD *)(Top + 16) = v6;
  *(_DWORD *)(Top + 24) = v7;
  v8 = v36;
  *(_DWORD *)(Top + 28) = v35;
  *(_DWORD *)(Top + 32) = v8;
  v9 = v38;
  *(_DWORD *)(Top + 36) = v37;
  *(_DWORD *)(Top + 40) = v9;
  v10 = v40;
  *(_DWORD *)(Top + 44) = v39;
  v11 = v41;
  *(float *)(Top + 48) = v10;
  v12 = v42;
  *(_DWORD *)(Top + 52) = v11;
  v13 = v43;
  *(_DWORD *)(Top + 56) = v12;
  *(_DWORD *)(Top + 60) = v13;
  v14 = MatrixStack::getTop((MatrixStack *)&MatrixStack::View);
  v15 = Matrix::IDENTITY;
  *(_DWORD *)(v14 + 4) = dword_F9BD2C;
  v16 = dword_F9BD34;
  *(_DWORD *)v14 = v15;
  v17 = dword_F9BD30;
  *(_DWORD *)(v14 + 12) = v16;
  v18 = dword_F9BD3C;
  *(_DWORD *)(v14 + 8) = v17;
  v19 = dword_F9BD38;
  *(_DWORD *)(v14 + 20) = v18;
  v20 = dword_F9BD44;
  *(_DWORD *)(v14 + 16) = v19;
  v21 = dword_F9BD40;
  *(_DWORD *)(v14 + 28) = v20;
  v22 = dword_F9BD4C;
  *(_DWORD *)(v14 + 24) = v21;
  v23 = dword_F9BD48;
  *(_DWORD *)(v14 + 36) = v22;
  v24 = dword_F9BD54;
  *(_DWORD *)(v14 + 32) = v23;
  v25 = dword_F9BD50;
  *(_DWORD *)(v14 + 44) = v24;
  v26 = dword_F9BD5C;
  *(_DWORD *)(v14 + 40) = v25;
  v27 = dword_F9BD58;
  *(_DWORD *)(v14 + 52) = v26;
  v28 = dword_F9BD60;
  v29 = dword_F9BD64;
  *(_DWORD *)(v14 + 48) = v27;
  *(_DWORD *)(v14 + 56) = v28;
  *(_DWORD *)(v14 + 60) = v29;
  v31[0] = 0.0;
  v31[1] = 0.0;
  v31[2] = -2000.0;
  return Matrix::translate((float *)v14, v31);
}


// ===== _ZN12GameRenderer17_renderItemInHandER6Playerf @ 0x2319e4 =====
void __fastcall GameRenderer::_renderItemInHand(GameRenderer *this, Player *a2, float a3)
{
  float v6; // s15
  float v7; // s14
  float v8; // s13
  float v9; // s16
  float *v10; // r0
  float v11; // s15
  float v12; // s11
  float v13; // s15
  MatrixStack *v14; // [sp+4h] [bp+0h] BYREF
  Matrix *v15; // [sp+8h] [bp+4h]
  float v16; // [sp+Ch] [bp+8h] BYREF
  float v17; // [sp+10h] [bp+Ch]
  int v18; // [sp+14h] [bp+10h] BYREF
  int v19; // [sp+18h] [bp+14h]
  int v20; // [sp+1Ch] [bp+18h]

  MatrixStack::push((MatrixStack *)&v14, (int)&MatrixStack::World);
  if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 24) )
  {
    GameRenderer::bobView(this, v15, a3);
    Entity::getInterpolatedRotation((Entity *)&v16, *(float *)&a2);
    v6 = *((float *)this + 68);
    v7 = v16;
    v8 = *((float *)this + 69);
    v9 = v17;
    v10 = (float *)v15;
    v19 = 0;
    v20 = 0;
    v18 = 1065353216;
    v11 = v6 + (float)((float)(v16 - v6) * 0.4);
    v12 = v17 - v8;
    *((float *)this + 68) = v11;
    *((float *)this + 69) = v8 + (float)(v12 * 0.4);
    Matrix::rotate(v10, v7 - v11, (float *)&v18);
    v13 = v9 - *((float *)this + 69);
    v18 = 0;
    v19 = 1065353216;
    v20 = 0;
    Matrix::rotate((float *)v15, v13, (float *)&v18);
  }
  if ( !(*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 432))(a2)
    && !*(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 244) )
  {
    clearDepthStencilBuffer();
    ItemInHandRenderer::render(*(ItemInHandRenderer **)(EntityRenderDispatcher::instance + 8), a3);
  }
  MatrixStack::Ref::~Ref(&v14);
}


// ===== _ZN12GameRenderer19_renderScreenEffectER6Playerf @ 0x231ae8 =====
int __fastcall GameRenderer::_renderScreenEffect(GameRenderer *this, Player *a2, float a3)
{
  int result; // r0

  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 432))(a2);
  if ( !result )
    return ItemInHandRenderer::renderScreenEffect(
             *(ItemInHandRenderer **)(EntityRenderDispatcher::instance + 8),
             a2,
             a3);
  return result;
}


// ===== _ZN12GameRenderer12saveMatricesEv @ 0x231b1c =====
int __fastcall GameRenderer::saveMatrices(int this)
{
  int v1; // r3
  int v2; // r4
  int v3; // r6
  int v4; // r5
  int v5; // r4
  int v6; // r4
  int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r6
  int v11; // r5
  int v12; // r4
  int v13; // r5
  int v14; // r4
  int v15; // r3
  int v16; // r2
  float v17; // s22
  float v18; // s19
  float v19; // s18
  float v20; // s16
  float v21; // s10
  float v22; // s12
  float v23; // s15
  float v24; // s30
  int v25; // r3
  float v26; // s27
  float v27; // s26
  float v28; // s24
  float v29; // s21
  float v30; // s4
  float v31; // s8
  float v32; // s14
  float v33; // s31
  float v34; // s29
  float v35; // s28
  float v36; // s25
  float v37; // s23
  float v38; // s20
  float v39; // s17
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  float v44; // s4
  float v45; // s21
  float v46; // s5
  float v47; // s6
  float v48; // s7
  float v49; // s8
  float v50; // s9
  float v51; // s10
  float v52; // s19
  float v53; // s11
  float v54; // s12
  float v55; // s18
  float v56; // s13
  float v57; // s14
  float v58; // s17
  float v59; // s15
  float v60; // s16
  float v61; // s30
  float v62; // s22
  float v63; // [sp+4h] [bp-68h]
  float v64; // [sp+20h] [bp-4Ch]
  float v65; // [sp+24h] [bp-48h]

  byte_F9DCF4 = 1;
  v1 = dword_F9BDD0;
  if ( dword_F9BDD0 == dword_F9BDD4 )
    v1 = *(_DWORD *)(dword_F9BDDC - 4) + 512;
  v2 = *(_DWORD *)(v1 - 60);
  v3 = *(_DWORD *)(v1 - 56);
  *(_DWORD *)(this + 144) = *(_DWORD *)(v1 - 64);
  *(_DWORD *)(this + 148) = v2;
  v4 = *(_DWORD *)(v1 - 48);
  v5 = *(_DWORD *)(v1 - 52);
  *(_DWORD *)(this + 152) = v3;
  *(_DWORD *)(this + 160) = v4;
  *(_DWORD *)(this + 156) = v5;
  v6 = *(_DWORD *)(v1 - 40);
  v7 = *(_DWORD *)(v1 - 32);
  *(_DWORD *)(this + 164) = *(_DWORD *)(v1 - 44);
  *(_DWORD *)(this + 168) = v6;
  v8 = *(_DWORD *)(v1 - 36);
  v9 = *(_DWORD *)(v1 - 28);
  *(_DWORD *)(this + 176) = v7;
  *(_DWORD *)(this + 172) = v8;
  v10 = *(_DWORD *)(v1 - 24);
  v11 = *(_DWORD *)(v1 - 16);
  *(_DWORD *)(this + 180) = v9;
  v12 = *(_DWORD *)(v1 - 20);
  *(_DWORD *)(this + 192) = v11;
  *(_DWORD *)(this + 184) = v10;
  *(_DWORD *)(this + 188) = v12;
  v13 = *(_DWORD *)(v1 - 12);
  v14 = *(_DWORD *)(v1 - 8);
  v15 = *(_DWORD *)(v1 - 4);
  *(_DWORD *)(this + 196) = v13;
  *(_DWORD *)(this + 200) = v14;
  *(_DWORD *)(this + 204) = v15;
  v16 = dword_F9BD80;
  if ( dword_F9BD80 == dword_F9BD84 )
    v16 = *(_DWORD *)(dword_F9BD8C - 4) + 512;
  v17 = *(float *)(v16 - 36);
  v18 = *(float *)(v16 - 32);
  v19 = *(float *)(v16 - 28);
  v20 = *(float *)(v16 - 24);
  v21 = *(float *)(v16 - 64);
  v22 = *(float *)(v16 - 60);
  v23 = *(float *)(v16 - 56);
  v24 = *(float *)(v16 - 52);
  v25 = dword_F9BDA8;
  v26 = *(float *)(v16 - 48);
  v27 = *(float *)(v16 - 44);
  v28 = *(float *)(v16 - 40);
  if ( dword_F9BDA8 == dword_F9BDAC )
    v25 = *(_DWORD *)(dword_F9BDB4 - 4) + 512;
  v29 = *(float *)(v25 - 56);
  v30 = *(float *)(v25 - 64);
  v31 = *(float *)(v25 - 48);
  v32 = *(float *)(v25 - 32);
  v33 = *(float *)(v25 - 16);
  v34 = *(float *)(v25 - 60);
  v35 = *(float *)(v25 - 44);
  v36 = *(float *)(v25 - 28);
  v37 = *(float *)(v25 - 12);
  v63 = *(float *)(v16 - 20);
  v65 = *(float *)(v25 - 8);
  v64 = *(float *)(v25 - 20);
  v38 = *(float *)(v25 - 40);
  v39 = *(float *)(v25 - 24);
  v40 = *(float *)(v25 - 4);
  v41 = (float)((float)(v30 * v21) + (float)(v34 * v26)) + (float)(v29 * v18);
  v42 = (float)((float)(v30 * v22) + (float)(v34 * v27)) + (float)(v29 * v19);
  v43 = (float)((float)(v30 * v23) + (float)(v34 * v28)) + (float)(v29 * v20);
  v44 = (float)((float)(v30 * v24) + (float)(v34 * v17)) + (float)(v29 * v63);
  v45 = *(float *)(v25 - 52);
  v46 = (float)((float)(v31 * v21) + (float)(v35 * v26)) + (float)(v38 * v18);
  v47 = (float)((float)(v31 * v22) + (float)(v35 * v27)) + (float)(v38 * v19);
  v48 = (float)((float)(v31 * v23) + (float)(v35 * v28)) + (float)(v38 * v20);
  v49 = (float)((float)(v31 * v24) + (float)(v35 * v17)) + (float)(v38 * v63);
  v50 = (float)((float)(v32 * v21) + (float)(v36 * v26)) + (float)(v39 * v18);
  v51 = (float)((float)(v33 * v21) + (float)(v37 * v26)) + (float)(v65 * v18);
  v52 = *(float *)(v25 - 36);
  v53 = (float)((float)(v32 * v22) + (float)(v36 * v27)) + (float)(v39 * v19);
  v54 = (float)((float)(v33 * v22) + (float)(v37 * v27)) + (float)(v65 * v19);
  v55 = *(float *)(v16 - 4);
  v56 = (float)((float)(v32 * v23) + (float)(v36 * v28)) + (float)(v39 * v20);
  v57 = (float)((float)(v32 * v24) + (float)(v36 * v17)) + (float)(v39 * v63);
  v58 = *(float *)(v16 - 8);
  v59 = (float)((float)(v33 * v23) + (float)(v37 * v28)) + (float)(v65 * v20);
  v60 = *(float *)(v16 - 12);
  v61 = (float)((float)(v33 * v24) + (float)(v37 * v17)) + (float)(v65 * v63);
  v62 = *(float *)(v16 - 16);
  *(float *)(this + 212) = v42 + (float)(v45 * v60);
  *(float *)(this + 208) = v41 + (float)(v45 * v62);
  *(float *)(this + 216) = v43 + (float)(v45 * v58);
  *(float *)(this + 220) = v44 + (float)(v45 * v55);
  *(float *)(this + 224) = v46 + (float)(v52 * v62);
  *(float *)(this + 228) = v47 + (float)(v52 * v60);
  *(float *)(this + 232) = v48 + (float)(v52 * v58);
  *(float *)(this + 236) = v49 + (float)(v52 * v55);
  *(float *)(this + 256) = v51 + (float)(v40 * v62);
  *(float *)(this + 240) = v50 + (float)(v64 * v62);
  *(float *)(this + 244) = v53 + (float)(v64 * v60);
  *(float *)(this + 260) = v54 + (float)(v40 * v60);
  *(float *)(this + 248) = v56 + (float)(v64 * v58);
  *(float *)(this + 252) = v57 + (float)(v64 * v55);
  *(float *)(this + 264) = v59 + (float)(v40 * v58);
  *(float *)(this + 268) = v61 + (float)(v40 * v55);
  return this;
}


// ===== _ZN12GameRendererC1EP15MinecraftClient @ 0x231e20 =====
// Alternative name is '_ZN12GameRendererC2EP15MinecraftClient'
void __fastcall GameRenderer::GameRenderer(GameRenderer *this, MinecraftClient *a2)
{
  int v4; // r0
  int v5; // r2
  int *v6; // r3
  int v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  TextureData *DynamicTextureDataModify; // r6
  LightTexture *v12; // r5
  void *v13; // r0
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r2
  int v17; // r1
  _BYTE v18[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v19[2]; // [sp+Ch] [bp-8h] BYREF

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 1065353216;
  *((_DWORD *)this + 12) = 1082130432;
  *((_DWORD *)this + 18) = 1065353216;
  *((_DWORD *)this + 21) = 1065353216;
  *((_DWORD *)this + 22) = 1065353216;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 13) = 1082130432;
  *((_DWORD *)this + 33) = 0;
  sub_3AC20C(v19, "RENDER_DISTANCE", v18);
  v4 = ShaderUniform::get(v19);
  v5 = v19[0];
  v6 = (int *)(v19[0] - 12);
  *((_DWORD *)this + 34) = v4;
  if ( v6 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v19, "VIEWPORT_DIMENSION", v18);
  v7 = ShaderUniform::get(v19);
  v8 = v19[0];
  v9 = (void *)(v19[0] - 12);
  v10 = v19[0] - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 35) = v7;
  if ( !v10 )
  {
    v16 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v9);
  }
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 36) = 1065353216;
  *((_DWORD *)this + 41) = 1065353216;
  *((_DWORD *)this + 46) = 1065353216;
  *((_DWORD *)this + 51) = 1065353216;
  *((_DWORD *)this + 52) = 1065353216;
  *((_DWORD *)this + 57) = 1065353216;
  *((_DWORD *)this + 62) = 1065353216;
  *((_DWORD *)this + 67) = 1065353216;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 73) = 1;
  *((_DWORD *)this + 74) = 1;
  GameRenderer::saveMatrices((int)this);
  *(_DWORD *)(EntityRenderDispatcher::instance + 12) = *((_DWORD *)a2 + 77);
  DynamicTextureDataModify = (TextureData *)Textures::getDynamicTextureDataModify(*((_DWORD *)a2 + 77), 0);
  v12 = (LightTexture *)operator new(0x34u);
  LightTexture::LightTexture(v12, DynamicTextureDataModify);
  v13 = (void *)*((_DWORD *)this + 76);
  *((_DWORD *)this + 76) = v12;
  if ( v13 )
    operator delete(v13);
}


// ===== _ZN12GameRenderer17_tickLightTextureEf @ 0x232038 =====
int __fastcall GameRenderer::_tickLightTexture(GameRenderer *this, float a2)
{
  Level *v4; // r1
  int SkyDarken; // r0
  int Options; // r0
  int v7; // r3
  int v8; // r0
  _DWORD v10[4]; // [sp+0h] [bp-40h] BYREF
  int v11; // [sp+10h] [bp-30h] BYREF
  int v12; // [sp+14h] [bp-2Ch]
  int v13; // [sp+18h] [bp-28h]
  int v14; // [sp+1Ch] [bp-24h]
  int v15; // [sp+20h] [bp-20h]
  int v16; // [sp+24h] [bp-1Ch]
  int v17; // [sp+28h] [bp-18h]
  int v18; // [sp+2Ch] [bp-14h]
  char v19; // [sp+30h] [bp-10h]
  int v20; // [sp+34h] [bp-Ch]
  int v21; // [sp+38h] [bp-8h]
  int v22; // [sp+3Ch] [bp-4h]

  v4 = (Level *)*((_DWORD *)this + 1);
  v11 = 0;
  v15 = 3;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v19 = 0;
  v22 = 0;
  Level::getSunriseColor((Level *)v10, v4);
  v11 = v10[0];
  v12 = v10[1];
  v13 = v10[2];
  v14 = v10[3];
  SkyDarken = Level::getSkyDarken(*((Level **)this + 1), a2);
  v15 = *(_DWORD *)(*((_DWORD *)this + 1) + 2904);
  v17 = SkyDarken;
  Options = MinecraftClient::getOptions(*(MinecraftClient **)this);
  v22 = *((_DWORD *)this + 1) + 2612;
  v19 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v7 = *(_DWORD *)(Options + 248);
  v8 = *((_DWORD *)this + 76);
  v16 = v7;
  return LightTexture::refresh(v8, (int)&v11, a2);
}


// ===== _ZN12GameRenderer8setLevelEP5Level @ 0x2320b8 =====
GameRenderer *__fastcall GameRenderer::setLevel(GameRenderer *this, Level *a2)
{
  *((_DWORD *)this + 1) = a2;
  if ( a2 )
    return (GameRenderer *)GameRenderer::_tickLightTexture(this, 1.0);
  return this;
}


// ===== _ZN12GameRenderer4tickEii @ 0x2320c8 =====
int __fastcall GameRenderer::tick(GameRenderer *this, int a2, int a3)
{
  int result; // r0
  float v7; // s16
  float v8; // s17
  float v9; // s15
  bool v10; // fnf
  float v11; // s16
  float v12; // r0
  float v13; // s17
  int v14; // r3
  _DWORD *v15; // r6
  int v16; // r2
  int v17; // r1
  int v18; // r3
  int v19; // r2

  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)this + 176))(*(_DWORD *)this);
  if ( result )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)this + 176))(*(_DWORD *)this);
    if ( *(_DWORD *)(result + 3488) == 3 )
    {
      GameRenderer::_tickLightTexture(this, 1.0);
      if ( a2 == a3 )
      {
        v7 = *((float *)this + 28);
        v8 = 0.4 / (float)(a2 + 1);
        v9 = powf(fabsf(v7), 1.2) * v8;
        v10 = v7 < 0.0;
        v11 = *((float *)this + 29);
        if ( v10 )
          v9 = -v9;
        *((float *)this + 30) = v9;
        v12 = powf(fabsf(v11), 1.2);
        *((_DWORD *)this + 28) = 0;
        *((_DWORD *)this + 29) = 0;
        v13 = v12 * v8;
        if ( v11 < 0.0 )
          v13 = -v13;
        *((float *)this + 31) = v13;
      }
      v14 = *((_DWORD *)this + 14);
      v15 = *(_DWORD **)this;
      *((_DWORD *)this + 13) = *((_DWORD *)this + 12);
      v16 = *((_DWORD *)this + 16);
      *((_DWORD *)this + 15) = v14;
      v17 = *((_DWORD *)this + 23);
      v18 = v15[82];
      *((_DWORD *)this + 17) = v16;
      v19 = *((_DWORD *)this + 26);
      *((_DWORD *)this + 24) = v17;
      *((_DWORD *)this + 27) = v19;
      if ( !v18 )
        v15[82] = (*(int (__fastcall **)(_DWORD *))(*v15 + 176))(v15);
      GameRenderer::tickFov((int **)this);
      ++*((_DWORD *)this + 2);
      return ItemInHandRenderer::tick(*(ItemInHandRenderer **)(EntityRenderDispatcher::instance + 8));
    }
  }
  return result;
}


// ===== _ZN12GameRenderer11setupCameraEfi @ 0x2394a8 =====
float *__fastcall GameRenderer::setupCamera(MinecraftClient **this, float a2, int a3)
{
  float v5; // s15
  int v6; // r0
  int Top; // r4
  float Fov; // r0
  MinecraftClient *v9; // r3
  float v10; // s13
  float v11; // s14
  int v12; // s15
  float v13; // s15
  float v14; // r3
  float v15; // r3
  float v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r3
  int *v24; // r0
  int v25; // lr
  Matrix *v26; // r4
  int v27; // r6
  int v28; // lr
  int v29; // r6
  int v30; // lr
  int v31; // r6
  int v32; // lr
  int v33; // r6
  int v34; // lr
  int v35; // r6
  int v36; // lr
  int v37; // r6
  int v38; // lr
  int v39; // r6
  int v40; // r3
  float *v41; // r0
  Mob *v42; // r6
  float v43; // s17
  float v44; // s18
  int v45; // s13
  float v46; // s15
  int v47; // s14
  float v49; // [sp+8h] [bp-80h] BYREF
  int v50; // [sp+Ch] [bp-7Ch]
  int v51; // [sp+10h] [bp-78h]
  int v52; // [sp+14h] [bp-74h]
  int v53; // [sp+18h] [bp-70h]
  float v54; // [sp+1Ch] [bp-6Ch]
  int v55; // [sp+20h] [bp-68h]
  int v56; // [sp+24h] [bp-64h]
  int v57; // [sp+28h] [bp-60h]
  int v58; // [sp+2Ch] [bp-5Ch]
  float v59; // [sp+30h] [bp-58h]
  int v60; // [sp+34h] [bp-54h]
  int v61; // [sp+38h] [bp-50h]
  int v62; // [sp+3Ch] [bp-4Ch]
  int v63; // [sp+40h] [bp-48h]
  float v64; // [sp+44h] [bp-44h]
  float v65; // [sp+48h] [bp-40h] BYREF
  float v66; // [sp+4Ch] [bp-3Ch]
  float v67; // [sp+50h] [bp-38h]
  int v68; // [sp+54h] [bp-34h]
  int v69; // [sp+58h] [bp-30h]
  int v70; // [sp+5Ch] [bp-2Ch]
  int v71; // [sp+60h] [bp-28h]
  int v72; // [sp+64h] [bp-24h]
  int v73; // [sp+68h] [bp-20h]
  int v74; // [sp+6Ch] [bp-1Ch]
  int v75; // [sp+70h] [bp-18h]
  int v76; // [sp+74h] [bp-14h]
  int v77; // [sp+78h] [bp-10h]
  int v78; // [sp+7Ch] [bp-Ch]
  int v79; // [sp+80h] [bp-8h]
  int v80; // [sp+84h] [bp-4h]

  v5 = (float)*(int *)(MinecraftClient::getOptions(*this) + 20);
  v6 = (int)*(this + 34);
  *((float *)this + 33) = v5;
  ShaderUniform::operator<<(v6, LODWORD(v5));
  Top = MatrixStack::getTop((MatrixStack *)&MatrixStack::Projection);
  Fov = GameRenderer::getFov((GameRenderer *)this, a2, 1);
  v9 = *this;
  v10 = *((float *)this + 33);
  v11 = (float)*((int *)*this + 71);
  v49 = 1.0;
  v54 = 1.0;
  v59 = 1.0;
  v64 = 1.0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v12 = *((_DWORD *)v9 + 72);
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  *((float *)this + 25) = Fov;
  Matrix::setPerspective((Matrix *)&v49, Fov, v11 / (float)v12, 0.05, v10 * 1.2);
  if ( *((float *)this + 18) == 1.0 )
  {
    *(float *)Top = v49;
    *(_DWORD *)(Top + 4) = v50;
    *(_DWORD *)(Top + 8) = v51;
    *(_DWORD *)(Top + 12) = v52;
    *(_DWORD *)(Top + 16) = v53;
    *(float *)(Top + 20) = v54;
    *(_DWORD *)(Top + 24) = v55;
    *(_DWORD *)(Top + 28) = v56;
    *(_DWORD *)(Top + 32) = v57;
    *(_DWORD *)(Top + 36) = v58;
    *(float *)(Top + 40) = v59;
    *(_DWORD *)(Top + 44) = v60;
    *(_DWORD *)(Top + 48) = v61;
    *(_DWORD *)(Top + 52) = v62;
    *(_DWORD *)(Top + 56) = v63;
    *(float *)(Top + 60) = v64;
  }
  else
  {
    v13 = -*((float *)this + 20);
    v14 = *((float *)this + 19);
    v67 = 0.0;
    v66 = v13;
    v65 = v14;
    Matrix::translate((float *)Top, &v65);
    v15 = *((float *)this + 18);
    v67 = 1.0;
    v65 = v15;
    v66 = v15;
    Matrix::scale((float *)Top, &v65);
    glm::detail::operator*<float>(&v65, (float *)Top, &v49);
    v16 = v66;
    *(float *)Top = v65;
    *(float *)(Top + 4) = v16;
    v17 = v68;
    *(float *)(Top + 8) = v67;
    *(_DWORD *)(Top + 12) = v17;
    v18 = v70;
    *(_DWORD *)(Top + 16) = v69;
    *(_DWORD *)(Top + 20) = v18;
    v19 = v72;
    *(_DWORD *)(Top + 24) = v71;
    *(_DWORD *)(Top + 28) = v19;
    v20 = v74;
    *(_DWORD *)(Top + 32) = v73;
    *(_DWORD *)(Top + 36) = v20;
    v21 = v76;
    *(_DWORD *)(Top + 40) = v75;
    *(_DWORD *)(Top + 44) = v21;
    v22 = v78;
    *(_DWORD *)(Top + 48) = v77;
    *(_DWORD *)(Top + 52) = v22;
    v23 = v80;
    *(_DWORD *)(Top + 56) = v79;
    *(_DWORD *)(Top + 60) = v23;
  }
  v24 = (int *)MatrixStack::getTop((MatrixStack *)&MatrixStack::View);
  v25 = Matrix::IDENTITY;
  v26 = (Matrix *)v24;
  v24[1] = dword_F9BD2C;
  v27 = dword_F9BD34;
  *v24 = v25;
  v28 = dword_F9BD30;
  v24[3] = v27;
  v29 = dword_F9BD3C;
  v24[2] = v28;
  v30 = dword_F9BD38;
  v24[5] = v29;
  v31 = dword_F9BD44;
  v24[4] = v30;
  v32 = dword_F9BD40;
  v24[7] = v31;
  v33 = dword_F9BD4C;
  v24[6] = v32;
  v34 = dword_F9BD48;
  v24[9] = v33;
  v35 = dword_F9BD54;
  v24[8] = v34;
  v36 = dword_F9BD50;
  v24[11] = v35;
  v37 = dword_F9BD5C;
  v24[10] = v36;
  v38 = dword_F9BD58;
  v24[13] = v37;
  v39 = dword_F9BD60;
  v40 = dword_F9BD64;
  v24[12] = v38;
  v24[14] = v39;
  v24[15] = v40;
  GameRenderer::bobHurt(*(float *)&this, (Matrix *)v24, a2);
  if ( *(_BYTE *)(MinecraftClient::getOptions(*this) + 24) )
    GameRenderer::bobView((GameRenderer *)this, v26, a2);
  v41 = (float *)(*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)*this + 176))(*this);
  v42 = (Mob *)v41;
  v43 = v41[871] + (float)((float)(v41[870] - v41[871]) * a2);
  if ( v43 > 0.0 )
  {
    v44 = 20.0;
    if ( Mob::hasEffect((Mob *)v41, (MobEffect *)MobEffect::confusion) )
      v44 = (float)(7 * (*(_DWORD *)(Mob::getEffect(v42, (MobEffect *)MobEffect::confusion) + 8) + 1));
    v65 = 0.0;
    v45 = (int)*(this + 2);
    v46 = (float)(5.0 / (float)((float)(v43 * v43) + 5.0)) - (float)(v43 * 0.04);
    v66 = 1.0;
    v67 = 1.0;
    Matrix::rotate((float *)v26, v44 * (float)(a2 + (float)v45), &v65);
    v66 = 1.0;
    v67 = 1.0;
    v65 = 1.0 / (float)(v46 * v46);
    Matrix::scale((float *)v26, &v65);
    v47 = (int)*(this + 2);
    v65 = 0.0;
    v66 = 1.0;
    v67 = 1.0;
    Matrix::rotate((float *)v26, -(float)((float)(a2 + (float)v47) * v44), &v65);
  }
  return GameRenderer::moveCameraToPlayer((GameRenderer *)this, v26, a2);
}


// ===== _ZN12GameRenderer26renderFirstPerson3DObjectsEfi @ 0x239e60 =====
void __fastcall GameRenderer::renderFirstPerson3DObjects(GameRenderer *this, float a2, int a3)
{
  Player *v5; // r8
  int v6; // r2
  Matrix *v7; // r4
  float v8; // r2
  float v9; // r2
  Matrix *v10; // r1
  float v11; // r2
  float v12; // r2
  float v13; // r2
  float v14; // r2
  float v15; // r2
  float v16; // r2
  MatrixStack *v17; // [sp+0h] [bp-48h] BYREF
  Matrix *v18; // [sp+4h] [bp-44h]
  float v19[16]; // [sp+8h] [bp-40h] BYREF

  if ( !*(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)this) + 245) )
  {
    v5 = *(Player **)(*(_DWORD *)this + 328);
    MatrixStack::push((MatrixStack *)&v17, (int)&MatrixStack::World);
    v6 = dword_F9BD80;
    if ( dword_F9BD80 == dword_F9BD84 )
      v6 = *(_DWORD *)(dword_F9BD8C - 4) + 512;
    MatrixStack::Ref::operator=((int)&v17, (_DWORD *)(v6 - 64));
    v7 = v18;
    glm::inverse<float>(v19, (float *)v18);
    v8 = v19[0];
    *((float *)v7 + 1) = v19[1];
    *(float *)v7 = v8;
    v9 = v19[2];
    v10 = v18;
    *((float *)v7 + 3) = v19[3];
    *((float *)v7 + 2) = v9;
    v11 = v19[4];
    *((float *)v7 + 5) = v19[5];
    *((float *)v7 + 4) = v11;
    v12 = v19[6];
    *((float *)v7 + 7) = v19[7];
    *((float *)v7 + 6) = v12;
    v13 = v19[8];
    *((float *)v7 + 9) = v19[9];
    *((float *)v7 + 8) = v13;
    v14 = v19[10];
    *((float *)v7 + 11) = v19[11];
    *((float *)v7 + 10) = v14;
    v15 = v19[12];
    *((float *)v7 + 13) = v19[13];
    *((float *)v7 + 12) = v15;
    v16 = v19[14];
    *((float *)v7 + 15) = v19[15];
    *((float *)v7 + 14) = v16;
    GameRenderer::bobHurt(*(float *)&this, v10, a2);
    GameRenderer::_renderItemInHand(this, v5, a2);
    GameRenderer::_renderScreenEffect(this, v5, a2);
    MatrixStack::Ref::~Ref(&v17);
  }
}


// ===== _ZN12GameRenderer19renderedFramedItemsE4Vec3P13LevelRendererP3MobfP14ParticleEngine @ 0x239f30 =====
void __fastcall GameRenderer::renderedFramedItems(
        float *a1,
        int a2,
        int a3,
        int a4,
        LevelRenderer *a5,
        Entity *a6,
        int a7,
        ParticleEngine *a8)
{
  float *v9; // r0
  int v10; // r3
  TileSource *v11; // r4
  _BYTE dest[1216]; // [sp+1Ch] [bp-4CCh] BYREF
  int v16; // [sp+4DCh] [bp-Ch]
  int v17; // [sp+4E0h] [bp-8h]
  int v18; // [sp+4E4h] [bp-4h]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  Frustum::calculateFrustum((Frustum *)&Frustum::frustum);
  v9 = (float *)memcpy(dest, &Frustum::frustum, sizeof(dest));
  v10 = *((_DWORD *)a1 + 33);
  v16 = a2;
  v17 = a3;
  v18 = a4;
  LevelRenderer::renderLevel(a5, a6, v9, v10, a7);
  if ( a1[18] == 1.0
    && (*(int (__fastcall **)(Entity *))(*(_DWORD *)a6 + 308))(a6) == 319
    && !*(_DWORD *)(*(_DWORD *)a1 + 76)
    && *(_DWORD *)(*((_DWORD *)a1 + 1) + 2680) != 2
    && !(*(int (__fastcall **)(Entity *, int))(*(_DWORD *)a6 + 152))(a6, Material::water) )
  {
    v11 = (TileSource *)*((_DWORD *)a6 + 12);
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)a1 + 64))(*(_DWORD *)a1)
      && (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)a1 + 320) + 16))(*(_DWORD *)(*(_DWORD *)a1 + 320))
      || MinecraftClient::useController(*(MinecraftClient **)a1) )
    {
      LevelRenderer::renderHitSelect(a5, v11, (const TilePos *)(*((_DWORD *)a1 + 1) + 2688), *(float *)&a7, 1);
    }
    LevelRenderer::renderCracks(a5, v11, (const HitResult *)(*((_DWORD *)a1 + 1) + 2680), *(float *)&a7);
  }
  ParticleEngine::render(a8, a6, a7);
  if ( a1[18] == 1.0 )
    GameRenderer::renderFirstPerson3DObjects((GameRenderer *)a1, *(float *)&a7, 0);
}


// ===== _ZN12GameRenderer27updateFreeformPickDirectionEfR4Vec3S1_ @ 0x23a378 =====
int __fastcall GameRenderer::updateFreeformPickDirection(int a1, int a2, float *a3, float *a4)
{
  int v6; // r5
  float v8; // s19
  float v9; // s18
  float v10; // s17
  int Options; // r0
  int v12; // s14
  int v13; // s15
  int v14; // lr
  float v15; // s15
  float v16; // lr
  float v17; // s11
  float v18; // s10
  float v19; // s12
  float v20; // s9
  float v21; // s13
  float v22; // s8
  float v23; // r1
  float v24; // r2
  float v25; // s14
  float v26; // s14
  float v27; // s8
  float v28; // s9
  float v29; // s10
  MinecraftClient *v30; // r3
  int v31; // r6
  const TilePos *v32; // r7
  unsigned __int8 shouldClipLiquids; // r0
  int v35; // [sp+1Ch] [bp-58h]
  float v36[3]; // [sp+24h] [bp-50h] BYREF
  float v37[2]; // [sp+30h] [bp-44h] BYREF
  float v38; // [sp+38h] [bp-3Ch]
  float v39; // [sp+3Ch] [bp-38h] BYREF
  float v40; // [sp+40h] [bp-34h]
  float v41; // [sp+44h] [bp-30h]
  float v42[3]; // [sp+48h] [bp-2Ch] BYREF
  float v43; // [sp+54h] [bp-20h] BYREF
  float v44; // [sp+58h] [bp-1Ch]
  float v45; // [sp+5Ch] [bp-18h]
  float v46[5]; // [sp+60h] [bp-14h] BYREF

  v6 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)a1 + 320) + 16))(*(_DWORD *)(*(_DWORD *)a1 + 320));
  if ( v6 )
  {
    Entity::getInterpolatedPosition((Entity *)v36, *(float *)(*(_DWORD *)a1 + 328));
    v8 = v36[0];
    v9 = v36[1];
    v10 = v36[2];
    Options = MinecraftClient::getOptions(*(MinecraftClient **)a1);
    v12 = *(_DWORD *)(*(_DWORD *)a1 + 284);
    v13 = *(_DWORD *)(*(_DWORD *)a1 + 288);
    v14 = *(_DWORD *)(*(_DWORD *)a1 + 320);
    v46[1] = 0.0;
    dword_4840A8 = -1;
    v46[0] = 0.0;
    v46[2] = (float)v12;
    v46[3] = (float)v13;
    v15 = (float)v13 - *(float *)(v14 + 8);
    v16 = *(float *)(v14 + 4);
    v38 = 1.0;
    v37[0] = v16;
    v37[1] = v15;
    v35 = *(unsigned __int8 *)(Options + 245);
    glm::unProject<float,float>(&v43, v37, (float *)(a1 + 208), (float *)(a1 + 144), v46);
    v38 = 0.0;
    v40 = v9 + v44;
    v41 = v10 + v45;
    v39 = v43 + v8;
    glm::unProject<float,float>(&v43, v37, (float *)(a1 + 208), (float *)(a1 + 144), v46);
    v17 = v8 + v43;
    v18 = v39 - (float)(v8 + v43);
    v42[0] = v8 + v43;
    v19 = v9 + v44;
    v42[1] = v9 + v44;
    v20 = v40 - (float)(v9 + v44);
    v21 = v10 + v45;
    v22 = v41 - (float)(v10 + v45);
    v42[2] = v10 + v45;
    v23 = v9 + v44;
    v24 = v10 + v45;
    *a3 = v8 + v43;
    a3[1] = v23;
    a3[2] = v24;
    v25 = sqrt((float)((float)((float)(v18 * v18) + (float)(v20 * v20)) + (float)(v22 * v22)));
    if ( v25 < 0.0001 )
    {
      v29 = Vec3::ZERO;
      v28 = flt_F5AE20;
      v27 = flt_F5AE24;
    }
    else
    {
      v26 = 1.0 / v25;
      v27 = v26 * v22;
      v28 = v26 * v20;
      v29 = v26 * v18;
    }
    v30 = *(MinecraftClient **)a1;
    *a4 = v29;
    a4[1] = v28;
    a4[2] = v27;
    v31 = *(_DWORD *)(a1 + 4);
    v32 = *(const TilePos **)(*((_DWORD *)v30 + 82) + 48);
    v39 = v17 + (float)(v29 * 12.0);
    v40 = v19 + (float)(v28 * 12.0);
    v41 = v21 + (float)(v27 * 12.0);
    shouldClipLiquids = GameRenderer::shouldClipLiquids((GameRenderer *)a1);
    TileSource::clip(v32, v31 + 2680, v42, &v39, shouldClipLiquids, 0);
    if ( v35
      && *(_DWORD *)(v31 + 2680) != 2
      && COERCE_FLOAT(
           Entity::distanceToSqr(
             *(Entity **)(*(_DWORD *)a1 + 328),
             *(float *)(v31 + 2700),
             *(float *)(v31 + 2704),
             *(float *)(v31 + 2708))) > 144.0 )
    {
      *(_DWORD *)(*(_DWORD *)(a1 + 4) + 2680) = 2;
    }
  }
  else
  {
    dword_4840A8 = 1;
  }
  return v6;
}


// ===== _ZN12GameRenderer4pickEf @ 0x23ac28 =====
void __fastcall GameRenderer::pick(GameRenderer *this, float a2)
{
  int v3; // r0

  if ( *((_DWORD *)this + 1) )
  {
    v3 = *(_DWORD *)(*(_DWORD *)this + 328);
    if ( v3 )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 232))(v3) )
        sub_23A5D8((float *)this);
    }
  }
}


// ===== _ZN12GameRenderer11renderLevelEf @ 0x23ac54 =====
void __fastcall GameRenderer::renderLevel(GLint *this, int a2)
{
  _DWORD *v3; // r0
  ShaderUniform *v5; // r0
  float *v6; // r5
  LevelRenderer *v7; // r8
  ParticleEngine *v8; // r9
  float v9; // s15
  GLint v10; // r5
  int v11; // [sp+14h] [bp-20h]
  int v12; // [sp+18h] [bp-1Ch]
  int v13; // [sp+1Ch] [bp-18h]
  GLclampf v14[5]; // [sp+20h] [bp-14h] BYREF

  v3 = (_DWORD *)*this;
  if ( !v3[82] )
  {
    if ( !(*(int (__fastcall **)(_DWORD *))(*v3 + 176))(v3) )
      return;
    v10 = *this;
    *(_DWORD *)(v10 + 328) = (*(int (__fastcall **)(GLint))(*(_DWORD *)*this + 176))(*this);
  }
  GameRenderer::pick((GameRenderer *)this, *(float *)&a2);
  v5 = (ShaderUniform *)*(this + 35);
  v6 = *(float **)(*this + 328);
  v7 = *(LevelRenderer **)(*this + 292);
  v8 = *(ParticleEngine **)(*this + 300);
  *(float *)&v11 = v6[47] + (float)((float)(v6[6] - v6[47]) * *(float *)&a2);
  *(float *)&v12 = v6[48] + (float)((float)(v6[7] - v6[48]) * *(float *)&a2);
  *(float *)&v13 = v6[49] + (float)((float)(v6[8] - v6[49]) * *(float *)&a2);
  v9 = (float)*(int *)(*this + 284);
  v14[1] = (float)*(int *)(*this + 288);
  v14[0] = v9;
  ShaderUniform::operator<<(v5);
  glViewport(0, 0, *(_DWORD *)(*this + 284), *(_DWORD *)(*this + 288));
  LevelRenderer::setupClearColor((LevelRenderer *)v14, *(float *)&v7);
  clearFramebuffer(v14);
  GameRenderer::setupCamera((MinecraftClient **)this, *(float *)&a2, 0);
  GameRenderer::saveMatrices((int)this);
  if ( *((_BYTE *)this + 280) )
  {
    EnableScissorTest::EnableScissorTest(
      (EnableScissorTest *)v14,
      *(this + 71),
      *(this + 72),
      *(this + 73),
      *(this + 74));
    EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v14);
    GameRenderer::renderedFramedItems((float *)this, v11, v12, v13, v7, (Entity *)v6, a2, v8);
  }
  else
  {
    GameRenderer::renderedFramedItems((float *)this, v11, v12, v13, v7, (Entity *)v6, a2, v8);
  }
}


// ===== _ZN12GameRenderer6renderEf @ 0x23ada8 =====
int __fastcall GameRenderer::render(MinecraftClient **this, int a2)
{
  Mouse *v4; // r0
  Mouse *v5; // r0
  float v6; // s18
  int v7; // r8
  int v8; // r0
  float v9; // s17
  int v10; // r7
  Multitouch *v11; // r0
  int v12; // s17
  int v13; // r7
  int v14; // r6
  int v15; // r0
  MinecraftClient *v16; // r3
  int v17; // r0
  int v18; // r0
  bool v19; // r1
  int v20; // r0
  MinecraftClient *v21; // r3
  int result; // r0
  int Options; // r0
  float v24; // s14
  float v25; // s18
  float *v26; // r2
  float v27; // s7
  MinecraftClient *v28; // r0
  float v29; // s15
  float v30; // s12
  int v31; // s13
  float v32; // s17
  int v33; // r2
  float v34; // s19
  float v35; // s17
  int v36; // r0
  int v37; // r0
  int FirstActivePointerId; // r0
  int v39; // r7
  MouseDevice *v40; // r7
  int v41; // s13
  MouseDevice *v42; // r0
  Gui *Gui; // r0
  _DWORD *Top; // r0
  int v45; // s25
  int v46; // s24
  int v47; // s23
  int v48; // s22
  int v49; // s21
  int v50; // r11
  int v51; // s20
  int v52; // r10
  int v53; // s27
  int v54; // r9
  int v55; // s28
  int v56; // r8
  int v57; // s19
  int v58; // s26
  int v59; // s18
  int v60; // s17
  int *v61; // r0
  int *v62; // r0

  v4 = (Mouse *)(*(int (__fastcall **)(MinecraftClient *, int))(*(_DWORD *)*this + 156))(*this, a2);
  if ( v4 && *((_BYTE *)*this + 84) )
  {
    MouseHandler::poll(*((_DWORD *)*this + 79));
    Options = MinecraftClient::getOptions(*this);
    v24 = *((float *)this + 29);
    v25 = *((float *)this + 32);
    v26 = (float *)*((_DWORD *)*this + 79);
    v27 = *(float *)(Options + 12);
    v28 = *this;
    v29 = (float)((float)((float)((float)(v27 * 0.6) + 0.2) * (float)((float)(v27 * 0.6) + 0.2)) * 8.0)
        * (float)((float)(v27 * 0.6) + 0.2);
    v30 = v26[1] * 4.0;
    *((float *)this + 28) = *((float *)this + 28) + (float)((float)(*v26 * 4.0) * v29);
    v31 = (int)*(this + 2);
    *((float *)this + 29) = v24 + (float)(v30 * v29);
    v32 = *(float *)&a2 + (float)v31;
    *((float *)this + 32) = v32;
    v4 = (Mouse *)MinecraftClient::getOptions(v28);
    v33 = *((_DWORD *)*this + 19);
    v34 = *((_BYTE *)v4 + 16) ? 1.0 : -1.0;
    if ( !v33 || *(_BYTE *)(v33 + 72) )
    {
      v35 = v32 - v25;
      if ( v35 > 3.0 )
        v35 = 3.0;
      v36 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)*this + 176))(*this);
      v4 = (Mouse *)(*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v36 + 64))(
                      v36,
                      v35 * *((float *)this + 30),
                      (float)(v35 * *((float *)this + 31)) * v34);
    }
  }
  v5 = (Mouse *)Mouse::getX(v4);
  v6 = Gui::InvGuiScale;
  v7 = (int)v5;
  v8 = Mouse::getY(v5);
  v9 = Gui::InvGuiScale;
  v10 = v8;
  v11 = (Multitouch *)(*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)*this + 64))(*this);
  if ( v11 )
  {
    FirstActivePointerId = Multitouch::getFirstActivePointerIdExThisUpdate(v11);
    if ( FirstActivePointerId < 0 )
    {
      v14 = -9999;
      v13 = -9999;
    }
    else
    {
      if ( FirstActivePointerId >= 11 )
        v39 = 11;
      else
        v39 = FirstActivePointerId;
      v40 = (MouseDevice *)((char *)&Multitouch::_pointers + 36 * v39);
      v41 = MouseDevice::getX(v40);
      v42 = v40;
      v13 = (int)(float)((float)v41 * Gui::InvGuiScale);
      v14 = (int)(float)((float)(int)MouseDevice::getY(v42) * Gui::InvGuiScale);
    }
  }
  else
  {
    v12 = (int)(float)((float)v10 * v9);
    v13 = (int)(float)((float)v7 * v6);
    v14 = v12;
  }
  v15 = (int)*(this + 1);
  *((_BYTE *)this + 280) = 0;
  v16 = *this;
  if ( v15 )
  {
    v17 = *((_DWORD *)v16 + 19);
    if ( v17 )
    {
      v18 = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 64))(v17);
      v19 = 1;
      if ( !v18 )
      {
LABEL_8:
        GameRenderer::setupGuiScreen((GameRenderer *)this, v19);
        goto LABEL_9;
      }
      v37 = *((_DWORD *)*this + 19);
      if ( v37 && (*(int (__fastcall **)(int, char *))(*(_DWORD *)v37 + 68))(v37, (char *)this + 284) )
        *((_BYTE *)this + 280) = 1;
    }
    GameRenderer::renderLevel((GLint *)this, a2);
    if ( *(_BYTE *)(MinecraftClient::getOptions(*this) + 244) )
    {
      v19 = 0;
      goto LABEL_8;
    }
    GameRenderer::setupGuiScreen((GameRenderer *)this, 0);
    Gui = (Gui *)MinecraftClient::getGui(*this);
    Gui::render(Gui, *(float *)&a2, *((_DWORD *)*this + 19) != 0, v13, v14);
  }
  else
  {
    glViewport(0, 0, *((_DWORD *)v16 + 71), *((_DWORD *)v16 + 72));
    Top = (_DWORD *)MatrixStack::getTop((MatrixStack *)&MatrixStack::Projection);
    v45 = Matrix::IDENTITY;
    v46 = dword_F9BD2C;
    v47 = dword_F9BD30;
    v48 = dword_F9BD34;
    v49 = dword_F9BD38;
    v50 = dword_F9BD58;
    v51 = dword_F9BD3C;
    v52 = dword_F9BD5C;
    v53 = dword_F9BD40;
    v54 = dword_F9BD60;
    v55 = dword_F9BD44;
    v56 = dword_F9BD64;
    v57 = dword_F9BD48;
    v58 = dword_F9BD4C;
    v59 = dword_F9BD50;
    v60 = dword_F9BD54;
    *Top = Matrix::IDENTITY;
    Top[1] = v46;
    Top[2] = v47;
    Top[3] = v48;
    Top[4] = v49;
    Top[5] = v51;
    Top[6] = v53;
    Top[7] = v55;
    Top[8] = v57;
    Top[9] = v58;
    Top[10] = v59;
    Top[11] = v60;
    Top[12] = v50;
    Top[13] = v52;
    Top[14] = v54;
    Top[15] = v56;
    v61 = (int *)MatrixStack::getTop((MatrixStack *)&MatrixStack::View);
    *v61 = v45;
    v61[1] = v46;
    v61[2] = v47;
    v61[3] = v48;
    v61[4] = v49;
    v61[5] = v51;
    v61[6] = v53;
    v61[7] = v55;
    v61[8] = v57;
    v61[9] = v58;
    v61[10] = v59;
    v61[11] = v60;
    v61[12] = v50;
    v61[13] = v52;
    v61[14] = v54;
    v61[15] = v56;
    v62 = (int *)MatrixStack::getTop((MatrixStack *)&MatrixStack::World);
    *v62 = v45;
    v62[1] = v46;
    v62[2] = v47;
    v62[3] = v48;
    v62[4] = v49;
    v62[5] = v51;
    v62[6] = v53;
    v62[7] = v55;
    v62[8] = v57;
    v62[9] = v58;
    v62[10] = v59;
    v62[11] = v60;
    v62[12] = v50;
    v62[13] = v52;
    v62[14] = v54;
    v62[15] = v56;
    GameRenderer::setupGuiScreen((GameRenderer *)this, 1);
  }
LABEL_9:
  v20 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)*this + 176))(*this);
  v21 = *this;
  if ( v20 )
  {
    result = *((_DWORD *)v21 + 19);
    if ( result )
      goto LABEL_11;
    if ( !*(_BYTE *)(MinecraftClient::getOptions(*this) + 244) )
    {
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)*this + 80) + 12))(*((_DWORD *)*this + 80), a2);
      result = *((_DWORD *)*this + 19);
      goto LABEL_11;
    }
    v21 = *this;
  }
  result = *((_DWORD *)v21 + 19);
LABEL_11:
  if ( result )
    return (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)result + 8))(result, v13, v14, a2);
  return result;
}


