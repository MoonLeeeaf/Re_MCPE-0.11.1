// ===== _ZN10PlayScreen14setupPositionsEv @ 0x1983b8 =====
int __fastcall PlayScreen::setupPositions(PlayScreen *this)
{
  _DWORD *v1; // r1
  int v3; // r7
  _DWORD *v4; // r2
  _DWORD *v5; // r0
  _DWORD *v6; // r3
  int v7; // r10
  _DWORD *v8; // r5
  int v9; // r11
  int v10; // lr
  int v11; // r10
  int v12; // r2
  int v13; // r8
  MinecraftClient *v14; // r0
  int v15; // r0
  void (__fastcall *v16)(int); // r2
  int v17; // lr
  int v18; // r0

  v1 = (_DWORD *)*((_DWORD *)this + 60);
  v3 = *((_DWORD *)this + 16);
  v4 = (_DWORD *)*((_DWORD *)this + 55);
  v5 = (_DWORD *)*((_DWORD *)this + 56);
  v6 = (_DWORD *)*((_DWORD *)this + 54);
  v7 = v3 - 4 - v1[19];
  v8 = (_DWORD *)*((_DWORD *)this + 152);
  v9 = v4[20];
  v4[17] = 4;
  v4[18] = 4;
  v10 = *((_DWORD *)this + 17);
  v11 = v7 - v4[19];
  v12 = v5[19];
  v6[20] = v9 + 8;
  v6[19] = v3;
  v6[17] = 0;
  v6[18] = 0;
  v5[17] = v3 - 4 - v12;
  v13 = v10 - (v9 + 14) - 6;
  v5[18] = 4;
  v14 = (MinecraftClient *)*((_DWORD *)this + 19);
  v1[17] = v11;
  v1[18] = 9;
  v8[18] = v9 + 14;
  v8[19] = v3 - 20;
  v8[17] = 10;
  v15 = MinecraftClient::useController(v14);
  v16 = *(void (__fastcall **)(int))(**((_DWORD **)this + 152) + 20);
  if ( v15 )
    v17 = 30;
  else
    v17 = 0;
  v18 = *((_DWORD *)this + 152);
  v8[20] = v13 - v17;
  v16(v18);
  return NinePatchLayer::setSize(
           *((NinePatchLayer **)this + 57),
           (float)*(int *)(*((_DWORD *)this + 152) + 76) + 6.0,
           (float)*(int *)(*((_DWORD *)this + 152) + 80) + 6.0);
}


// ===== _ZN10PlayScreen25setPlayScreenStateSettingE15PlayScreenStatebbbbbb15PlayScreenPanelRKSs @ 0x1aa3d8 =====
void __fastcall PlayScreen::setPlayScreenStateSetting(
        int a1,
        int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  int v12; // r6
  int v13; // r4
  int v14; // r3
  char v15; // r9
  char v16; // r8
  char v17; // r12
  char v18; // lr
  char v19; // r2
  void *v20; // r0
  void *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  int v27; // [sp+14h] [bp-18h] BYREF
  char v28; // [sp+18h] [bp-14h]
  char v29; // [sp+19h] [bp-13h]
  char v30; // [sp+1Ah] [bp-12h]
  char v31; // [sp+1Bh] [bp-11h]
  char v32; // [sp+1Ch] [bp-10h]
  char v33; // [sp+1Dh] [bp-Fh]
  int v34; // [sp+20h] [bp-Ch]
  _DWORD v35[2]; // [sp+24h] [bp-8h] BYREF

  v12 = 16 * a2 + 360;
  v13 = a1 + v12;
  sub_3AB8DC(&v27, a10);
  v30 = a5;
  v28 = a3;
  v29 = a4;
  v33 = a7;
  v32 = a8;
  v34 = a9;
  v35[0] = &dword_FAFC44;
  v31 = a6;
  sub_3AB964(v35, &v27);
  v14 = v34;
  v15 = v29;
  v16 = v30;
  v17 = v31;
  v18 = v32;
  v19 = v33;
  *(_BYTE *)(a1 + v12) = v28;
  *(_DWORD *)(v13 + 8) = v14;
  *(_BYTE *)(v13 + 1) = v15;
  *(_BYTE *)(v13 + 2) = v16;
  *(_BYTE *)(v13 + 3) = v17;
  *(_BYTE *)(v13 + 4) = v18;
  *(_BYTE *)(v13 + 5) = v19;
  sub_3A9DD0(v13 + 12, v35);
  v20 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v20);
  }
  v21 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v21);
  }
}


// ===== _ZN10PlayScreenC2Eb @ 0x1aa4f4 =====
// Alternative name is '_ZN10PlayScreenC1Eb'
void __fastcall PlayScreen::PlayScreen(PlayScreen *this, int a2)
{
  int v4; // r1
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  _BYTE v23[4]; // [sp+18h] [bp-18h] BYREF
  int v24; // [sp+20h] [bp-10h] BYREF
  int v25; // [sp+24h] [bp-Ch] BYREF
  int v26; // [sp+28h] [bp-8h] BYREF
  int v27; // [sp+2Ch] [bp-4h] BYREF

  Screen::Screen((Screen *)this);
  *((_BYTE *)this + 200) = 0;
  *((_BYTE *)this + 201) = 0;
  *(_DWORD *)this = &off_42CEC8;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 53) = &dword_FAFC44;
  *((_DWORD *)this + 68) = &dword_FAFC44;
  sub_3AC20C((char *)this + 288, "My World", &v27);
  *((_DWORD *)this + 74) = &dword_FAFC44;
  sub_3AC20C((char *)this + 308, "creative", &v27);
  if ( a2 )
    v4 = 11;
  else
    v4 = 0;
  *((_DWORD *)this + 89) = v4;
  *((_DWORD *)this + 84) = (char *)this + 328;
  *((_DWORD *)this + 85) = (char *)this + 328;
  *((_DWORD *)this + 93) = &dword_FAFC44;
  *((_DWORD *)this + 97) = &dword_FAFC44;
  *((_DWORD *)this + 101) = &dword_FAFC44;
  *((_DWORD *)this + 105) = &dword_FAFC44;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_BYTE *)this + 365) = 0;
  *((_BYTE *)this + 364) = 0;
  *((_BYTE *)this + 363) = 0;
  *((_BYTE *)this + 362) = 0;
  *((_BYTE *)this + 361) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_BYTE *)this + 381) = 0;
  *((_BYTE *)this + 380) = 0;
  *((_BYTE *)this + 379) = 0;
  *((_BYTE *)this + 378) = 0;
  *((_BYTE *)this + 377) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_BYTE *)this + 397) = 0;
  *((_BYTE *)this + 396) = 0;
  *((_BYTE *)this + 395) = 0;
  *((_BYTE *)this + 394) = 0;
  *((_BYTE *)this + 393) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_BYTE *)this + 413) = 0;
  *((_BYTE *)this + 412) = 0;
  *((_DWORD *)this + 109) = &dword_FAFC44;
  *((_DWORD *)this + 113) = &dword_FAFC44;
  *((_DWORD *)this + 117) = &dword_FAFC44;
  *((_DWORD *)this + 121) = &dword_FAFC44;
  *((_DWORD *)this + 125) = &dword_FAFC44;
  *((_BYTE *)this + 411) = 0;
  *((_BYTE *)this + 410) = 0;
  *((_BYTE *)this + 409) = 0;
  *((_BYTE *)this + 408) = 0;
  *((_BYTE *)this + 429) = 0;
  *((_BYTE *)this + 428) = 0;
  *((_BYTE *)this + 427) = 0;
  *((_BYTE *)this + 426) = 0;
  *((_BYTE *)this + 425) = 0;
  *((_BYTE *)this + 424) = 0;
  *((_BYTE *)this + 445) = 0;
  *((_BYTE *)this + 444) = 0;
  *((_BYTE *)this + 443) = 0;
  *((_BYTE *)this + 442) = 0;
  *((_BYTE *)this + 441) = 0;
  *((_BYTE *)this + 440) = 0;
  *((_BYTE *)this + 461) = 0;
  *((_BYTE *)this + 460) = 0;
  *((_BYTE *)this + 459) = 0;
  *((_BYTE *)this + 458) = 0;
  *((_BYTE *)this + 457) = 0;
  *((_BYTE *)this + 456) = 0;
  *((_BYTE *)this + 477) = 0;
  *((_BYTE *)this + 476) = 0;
  *((_BYTE *)this + 475) = 0;
  *((_BYTE *)this + 474) = 0;
  *((_BYTE *)this + 473) = 0;
  *((_BYTE *)this + 472) = 0;
  *((_BYTE *)this + 493) = 0;
  *((_DWORD *)this + 129) = &dword_FAFC44;
  *((_DWORD *)this + 133) = &dword_FAFC44;
  *((_DWORD *)this + 137) = &dword_FAFC44;
  *((_DWORD *)this + 141) = &dword_FAFC44;
  *((_BYTE *)this + 492) = 0;
  *((_BYTE *)this + 491) = 0;
  *((_BYTE *)this + 490) = 0;
  *((_BYTE *)this + 489) = 0;
  *((_BYTE *)this + 488) = 0;
  *((_BYTE *)this + 509) = 0;
  *((_BYTE *)this + 508) = 0;
  *((_BYTE *)this + 507) = 0;
  *((_BYTE *)this + 506) = 0;
  *((_BYTE *)this + 505) = 0;
  *((_BYTE *)this + 504) = 0;
  *((_BYTE *)this + 525) = 0;
  *((_BYTE *)this + 524) = 0;
  *((_BYTE *)this + 523) = 0;
  *((_BYTE *)this + 522) = 0;
  *((_BYTE *)this + 521) = 0;
  *((_BYTE *)this + 520) = 0;
  *((_BYTE *)this + 541) = 0;
  *((_BYTE *)this + 540) = 0;
  *((_BYTE *)this + 539) = 0;
  *((_BYTE *)this + 538) = 0;
  *((_BYTE *)this + 537) = 0;
  *((_BYTE *)this + 536) = 0;
  *((_BYTE *)this + 557) = 0;
  *((_BYTE *)this + 556) = 0;
  *((_BYTE *)this + 555) = 0;
  *((_BYTE *)this + 554) = 0;
  *((_BYTE *)this + 553) = 0;
  *((_BYTE *)this + 552) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 145) = 0;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 149) = 0;
  *((_DWORD *)this + 150) = 0;
  *((_DWORD *)this + 151) = 0;
  *((_DWORD *)this + 152) = 0;
  *((_DWORD *)this + 153) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_BYTE *)this + 620) = 0;
  sub_3AC20C(
    &v24,
    "Welcome to the minecraftApp Realms Alpha! We're still testing out features, but eventually Realms will let up to 10 "
    "Pocket Edition users play together online. It's currently free, and limited to a set amount of servers. \n"
    "\n"
    "\n"
    "Realms will be an optional, paid service once it's released. Have fun!",
    &v27);
  sub_3AC20C(
    &v25,
    "minecraftApp Realms is currently in a limited alpha test. More servers will be available to register from this page "
    "as the service is developed, so check back soon.\n"
    "\n"
    "Realms servers may be down or be reset while we are working toward the beta release.",
    &v27);
  sub_3AC20C(&v26, "Tap 'New' to create your own Realms server!\n\nFree during alpha.", &v27);
  sub_3AC20C(&v27, byte_3DA938, v23);
  PlayScreen::setPlayScreenStateSetting((int)this, 0, 0, 0, 0, 0, 0, 0, 0, (int)&v27);
  v5 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v27, byte_3DA938, v23);
  PlayScreen::setPlayScreenStateSetting((int)this, 11, 1, 0, 0, 0, 0, 1, 2, (int)&v27);
  v6 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v27, byte_3DA938, v23);
  PlayScreen::setPlayScreenStateSetting((int)this, 12, 1, 1, 0, 0, 1, 0, 2, (int)&v27);
  v7 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN10PlayScreen23renderControllerButtonsEv @ 0x1aa9d8 =====
int *__fastcall PlayScreen::renderControllerButtons(int *this)
{
  int v1; // r3
  int *v2; // r4
  double v3; // d5
  int v4; // r6
  int v5; // r8
  double v6; // d6
  int v7; // r8
  int v8; // r0
  int v9; // s18
  int v10; // r11
  double v11; // d6
  int v12; // r11
  int v13; // r0
  double v14; // d7
  int v15; // r10
  int v16; // r10
  int v17; // r9
  int v18; // r11
  int v19; // r0
  int v20; // s16
  int v21; // r4
  double v22; // d5
  int v23; // r6
  int v24; // r10
  double v25; // d6
  int v26; // r8
  int LineLength; // r0
  int v28; // s18
  int v29; // r11
  double v30; // d6
  int v31; // r11
  int v32; // r0
  int v33; // r0
  double v34; // d7
  int v35; // r11
  int v36; // r11
  int v37; // r10
  int v38; // s18
  int v39; // r0
  int v40; // s16
  int v41; // r4
  int v42; // [sp+Ch] [bp-30h]
  int v43; // [sp+Ch] [bp-30h]
  int v44; // [sp+Ch] [bp-30h]
  int v45; // [sp+Ch] [bp-30h]
  int v46; // [sp+10h] [bp-2Ch]
  int v47; // [sp+14h] [bp-28h]
  char v48[4]; // [sp+1Ch] [bp-20h] BYREF
  char v49[4]; // [sp+20h] [bp-1Ch] BYREF
  char v50[4]; // [sp+24h] [bp-18h] BYREF
  char v51[4]; // [sp+28h] [bp-14h] BYREF
  int v52; // [sp+2Ch] [bp-10h] BYREF
  int v53; // [sp+30h] [bp-Ch] BYREF
  _DWORD v54[2]; // [sp+34h] [bp-8h] BYREF

  v1 = *(this + 88);
  v2 = this;
  if ( v1 == 11 )
  {
    v22 = (double)*(this + 16);
    v23 = *(this + 37);
    v24 = (int)((double)*(this + 17) * 0.9);
    sub_3AC20C(v54, "Select", &v52);
    ControllerButtonRenderer::renderControllerButtons(v23, (int)(v22 * 0.033), v24, 0, v54);
    sub_3AA720(v54[0] - 12, &v53);
    v25 = (double)v2[16];
    v26 = v2[38];
    v44 = v2[37];
    sub_3AC20C(&v53, "Select", v50);
    LineLength = Font::getLineLength(v26, &v53);
    v28 = (int)((double)v2[17] * 0.9);
    v29 = (int)(v25 * 0.08) + LineLength;
    sub_3AC20C(v54, "Back", v51);
    ControllerButtonRenderer::renderControllerButtons(v44, v29, v28, 1, v54);
    sub_3AA720(v54[0] - 12, &v52);
    sub_3AA720(v53 - 12, v54);
    v30 = (double)v2[16];
    v31 = v2[38];
    v47 = v2[37];
    sub_3AC20C(&v52, "Edit", v48);
    v32 = Font::getLineLength(v31, &v52);
    v45 = v2[38];
    v46 = (int)(v30 * 0.85) - v32;
    sub_3AC20C(&v53, "New", v49);
    v33 = Font::getLineLength(v45, &v53);
    v34 = (double)v2[17] * 0.9;
    v35 = v46 - v33;
    sub_3AC20C(v54, "New", v50);
    ControllerButtonRenderer::renderControllerButtons(v47, v35, (int)v34, 2, v54);
    sub_3AA720(v54[0] - 12, v51);
    sub_3AA720(v53 - 12, v54);
    sub_3AA720(v52 - 12, v54);
    v36 = v2[38];
    v37 = v2[37];
    v38 = (int)((double)v2[16] * 0.92);
    sub_3AC20C(&v53, "Edit", v50);
    v39 = Font::getLineLength(v36, &v53);
    v40 = (int)((double)v2[17] * 0.9);
    v41 = v38 - v39;
    sub_3AC20C(v54, "Edit", v51);
    ControllerButtonRenderer::renderControllerButtons(v37, v41, v40, 3, v54);
  }
  else
  {
    if ( v1 != 12 )
      return this;
    v3 = (double)*(this + 16);
    v4 = *(this + 37);
    v5 = (int)((double)*(this + 17) * 0.9);
    sub_3AC20C(v54, "Delete", &v52);
    ControllerButtonRenderer::renderControllerButtons(v4, (int)(v3 * 0.033), v5, 0, v54);
    sub_3AA720(v54[0] - 12, &v53);
    v6 = (double)v2[16];
    v7 = v2[38];
    v42 = v2[37];
    sub_3AC20C(&v53, "Select", v50);
    v8 = Font::getLineLength(v7, &v53);
    v9 = (int)((double)v2[17] * 0.9);
    v10 = (int)(v6 * 0.08) + v8;
    sub_3AC20C(v54, "Back", v51);
    ControllerButtonRenderer::renderControllerButtons(v42, v10, v9, 1, v54);
    sub_3AA720(v54[0] - 12, &v52);
    sub_3AA720(v53 - 12, v54);
    v11 = (double)v2[16];
    v12 = v2[37];
    v43 = v2[38];
    sub_3AC20C(&v53, "External", v50);
    v13 = Font::getLineLength(v43, &v53);
    v14 = (double)v2[17] * 0.9;
    v15 = (int)(v11 * 0.82) - v13;
    sub_3AC20C(v54, "External", v51);
    ControllerButtonRenderer::renderControllerButtons(v12, v15, (int)v14, 2, v54);
    sub_3AA720(v54[0] - 12, &v52);
    sub_3AA720(v53 - 12, v54);
    v16 = v2[38];
    v17 = v2[37];
    v18 = (int)((double)v2[16] * 0.89);
    sub_3AC20C(&v53, "Edit", v50);
    v19 = Font::getLineLength(v16, &v53);
    v20 = (int)((double)v2[17] * 0.9);
    v21 = v18 - v19;
    sub_3AC20C(v54, "Exit Edit", v51);
    ControllerButtonRenderer::renderControllerButtons(v17, v21, v20, 3, v54);
  }
  sub_3AA720(v54[0] - 12, &v52);
  return (int *)sub_3AA720(v53 - 12, v54);
}


// ===== _ZN10PlayScreen27iterateAndHighlightChildrenESt10shared_ptrI21PackedScrollContainerE @ 0x1aae40 =====
void __fastcall PlayScreen::iterateAndHighlightChildren(int a1, GuiElementContainer **a2)
{
  _DWORD *Children; // r0
  char *v4; // r5
  char **v5; // r7
  char *v6; // r4
  unsigned int v7; // r0
  GuiElement **v8; // r6
  char *v9; // r2
  GuiElement **v10; // r3
  unsigned int *v11; // r1
  unsigned int *v12; // r1
  unsigned int v13; // r0
  GuiElement **v14; // r7
  GuiElement **v15; // r5
  int v16; // r4
  GuiElement *v17; // t1
  int v18; // lr
  GuiElement **v19; // r4
  unsigned int *v20; // r5
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r3
  unsigned int v24; // r2
  GuiElement **v25; // r0

  if ( !*(_BYTE *)(a1 + 620) || *(_BYTE *)(a1 + 200) )
    *(_DWORD *)(a1 + 616) = 0;
  Children = (_DWORD *)GuiElementContainer::getChildren(*a2);
  v4 = (char *)*Children;
  v5 = (char **)Children;
  v6 = (char *)Children[1];
  v7 = (int)&v6[-*Children] >> 3;
  if ( v7 )
  {
    if ( v7 >= 0x20000000 )
      sub_3AC550(v7);
    v25 = (GuiElement **)operator new(8 * v7);
    v4 = *v5;
    v6 = v5[1];
    v8 = v25;
  }
  else
  {
    v8 = 0;
  }
  if ( v6 != v4 )
  {
    v9 = v4;
    v10 = v8;
    do
    {
      if ( v10 )
      {
        *v10 = *(GuiElement **)v9;
        v11 = (unsigned int *)*((_DWORD *)v9 + 1);
        v10[1] = (GuiElement *)v11;
        if ( v11 )
        {
          v12 = v11 + 1;
          __dmb(0xFu);
          do
            v13 = __ldrex(v12);
          while ( __strex(v13 + 1, v12) );
          __dmb(0xFu);
        }
      }
      v9 += 8;
      v10 += 2;
    }
    while ( v6 != v9 );
    v14 = (GuiElement **)((char *)v8 + ((v6 - (v4 + 8)) & 0xFFFFFFF8) + 8);
    if ( v14 != v8 )
    {
      v15 = v8;
      v16 = 0;
      do
      {
        v17 = *v15;
        v15 += 2;
        v18 = *(_DWORD *)(a1 + 616) - v16++;
        GuiElement::setSelected(v17, v18 == 0);
      }
      while ( v15 != v14 );
      v19 = v8;
      do
      {
        while ( 1 )
        {
          v20 = (unsigned int *)v19[1];
          if ( v20 )
          {
            v21 = v20 + 1;
            __dmb(0xFu);
            do
              v22 = __ldrex(v21);
            while ( __strex(v22 - 1, v21) );
            __dmb(0xFu);
            if ( v22 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
              v23 = v20 + 2;
              __dmb(0xFu);
              do
                v24 = __ldrex(v23);
              while ( __strex(v24 - 1, v23) );
              __dmb(0xFu);
              if ( v24 == 1 )
                break;
            }
          }
          v19 += 2;
          if ( v14 == v19 )
            goto LABEL_27;
        }
        v19 += 2;
        (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
      }
      while ( v14 != v19 );
    }
  }
LABEL_27:
  if ( v8 )
    operator delete(v8);
}


// ===== _ZN10PlayScreen11closeScreenEv @ 0x1aaf6c =====
int __fastcall PlayScreen::closeScreen(Minecraft **this)
{
  Minecraft *v2; // r7
  Minecraft *v3; // r8
  Minecraft *v4; // r4
  int v5; // r2
  void *v6; // r0
  int *v7; // r0
  int v8; // r3
  _DWORD *i; // r4
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r2
  int v14; // r1

  Minecraft::cancelLocateMultiplayer(*(this + 19));
  v2 = *(this + 61);
  v3 = *(this + 62);
  if ( v2 != v3 )
  {
    v4 = *(this + 61);
    do
    {
      v5 = *((_DWORD *)v4 + 2);
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v6);
      }
      v7 = (int *)(*(_DWORD *)v4 - 12);
      if ( v7 != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(*(_DWORD *)v4 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v7);
      }
      v4 = (Minecraft *)((char *)v4 + 44);
    }
    while ( v3 != v4 );
  }
  v8 = (int)*(this + 19);
  *(this + 62) = v2;
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v8 + 236) + 40))(*(_DWORD *)(v8 + 236));
  for ( i = *(_DWORD **)(ExternalServerFile::getExternalServers(*((ExternalServerFile **)*(this + 19) + 76)) + 8);
        i;
        i = (_DWORD *)*i )
  {
    sub_3AA778(i[2] + 8, 0, *(_DWORD *)(*(_DWORD *)(i[2] + 8) - 12), 0);
  }
  return ScreenChooser::setScreen(*((_DWORD *)*(this + 19) + 63), 1);
}


// ===== _ZN10PlayScreen15handleBackEventEb @ 0x1ab054 =====
int __fastcall PlayScreen::handleBackEvent(Minecraft **this, int a2)
{
  if ( !a2 )
    PlayScreen::closeScreen(this);
  return 1;
}


// ===== _ZN10PlayScreen19updateMCOServerListEv @ 0x1ab060 =====
void __fastcall PlayScreen::updateMCOServerList(PlayScreen *this)
{
  ;
}


// ===== _ZN10PlayScreen15updateMCOStatusEv @ 0x1ab064 =====
void __fastcall PlayScreen::updateMCOStatus(PlayScreen *this)
{
  ;
}


// ===== _ZN10PlayScreen7signOutEv @ 0x1ab068 =====
void __fastcall PlayScreen::signOut(PlayScreen *this)
{
  ;
}


// ===== _ZN10PlayScreen21buildJoinRealmsScreenEb @ 0x1ab06c =====
_DWORD *__fastcall PlayScreen::buildJoinRealmsScreen(_DWORD *this, bool a2)
{
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN10PlayScreen13joinMCOServerE17MCOServerListItem @ 0x1ab074 =====
void PlayScreen::joinMCOServer()
{
  ;
}


// ===== _ZN10PlayScreen34resetCurrentWaitingMCOCancelButtonEv @ 0x1ab078 =====
char *__fastcall PlayScreen::resetCurrentWaitingMCOCancelButton(char *this)
{
  int v1; // r2
  char *v2; // r6
  char *v3; // r3
  char *v4; // r7
  int v5; // r4
  int v6; // r1
  char *v7; // r1
  const void *v8; // r1

  v1 = *((_DWORD *)this + 64);
  v2 = this;
  if ( !v1 )
    goto LABEL_26;
  v3 = (char *)*((_DWORD *)this + 20);
  v4 = (char *)*((_DWORD *)this + 21);
  v5 = (v4 - v3) >> 4;
  v6 = (v4 - v3) >> 2;
  if ( v5 <= 0 )
  {
LABEL_17:
    if ( v6 != 2 )
    {
      if ( v6 != 3 )
      {
        if ( v6 != 1 )
          goto LABEL_26;
        goto LABEL_32;
      }
      if ( v1 == *(_DWORD *)v3 )
        goto LABEL_33;
      v3 += 4;
    }
    if ( v1 == *(_DWORD *)v3 )
      goto LABEL_33;
    v3 += 4;
LABEL_32:
    if ( v1 != *(_DWORD *)v3 )
      goto LABEL_26;
    goto LABEL_33;
  }
  if ( v1 != *(_DWORD *)v3 )
  {
    if ( v1 == *((_DWORD *)v3 + 1) )
    {
      this = v3 + 4;
    }
    else if ( v1 == *((_DWORD *)v3 + 2) )
    {
      this = v3 + 8;
    }
    else if ( v1 == *((_DWORD *)v3 + 3) )
    {
      this = v3 + 12;
    }
    else
    {
      do
      {
        --v5;
        v7 = v3;
        v3 += 16;
        if ( !v5 )
        {
          v6 = (v4 - v3) >> 2;
          goto LABEL_17;
        }
        if ( v1 == *((_DWORD *)v7 + 4) )
          goto LABEL_33;
        if ( v1 == *((_DWORD *)v7 + 5) )
        {
          this = v7 + 20;
          goto LABEL_22;
        }
        if ( v1 == *((_DWORD *)v7 + 6) )
        {
          this = v7 + 24;
          goto LABEL_22;
        }
      }
      while ( v1 != *((_DWORD *)v3 + 3) );
      this = v7 + 28;
    }
    goto LABEL_22;
  }
LABEL_33:
  this = v3;
LABEL_22:
  if ( v4 != this )
  {
    v8 = this + 4;
    if ( v4 != this + 4 && (v4 - (_BYTE *)v8) >> 2 )
    {
      this = (char *)memmove(this, v8, 4 * ((v4 - (_BYTE *)v8) >> 2));
      *((_DWORD *)v2 + 21) -= 4;
    }
    else
    {
      *((_DWORD *)v2 + 21) = v4 - 4;
    }
  }
LABEL_26:
  *((_DWORD *)v2 + 64) = 0;
  return this;
}


// ===== _ZN10PlayScreen12getStateDataE15PlayScreenState @ 0x1ab154 =====
int __fastcall PlayScreen::getStateData(int a1, int a2)
{
  return a1 + 16 * a2 + 360;
}


// ===== _ZN10PlayScreen17updateHeaderItemsE15PlayScreenState @ 0x1ab160 =====
int __fastcall PlayScreen::updateHeaderItems(int a1, int a2)
{
  int v2; // r4
  char v3; // r1

  v2 = *(_DWORD *)(a1 + 224);
  v3 = *(_BYTE *)(PlayScreen::getStateData(a1, a2) + 4);
  return GuiElement::setActiveAndVisibility(v2, v3);
}


// ===== _ZN10PlayScreen18buildMessageScreenEv @ 0x1ab178 =====
PlayScreen *__fastcall PlayScreen::buildMessageScreen(PlayScreen *this, _DWORD *a2)
{
  PackedScrollContainer *v4; // r6
  unsigned int *v5; // r0
  int v6; // r1
  unsigned int *v7; // r4
  int StateData; // r0
  int v9; // r8
  unsigned int v10; // r11
  unsigned int *v11; // r0
  int v12; // r2
  unsigned int *v13; // r8
  unsigned int *v14; // r5
  void (__fastcall *v15)(PackedScrollContainer *, unsigned int *); // r3
  unsigned int v16; // r0
  unsigned int *v17; // r3
  unsigned int *v18; // r2
  unsigned int v19; // r1
  unsigned int *v20; // r9
  unsigned int v21; // r1
  unsigned int v22; // r3
  void *v23; // r0
  unsigned int v24; // r3
  unsigned int *v26; // r3
  unsigned int v27; // r2
  unsigned int *v28; // r3
  unsigned int *v29; // r2
  unsigned int v30; // r1
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // [sp+14h] [bp-18h]
  int v36; // [sp+1Ch] [bp-10h] BYREF
  unsigned int v37; // [sp+20h] [bp-Ch] BYREF
  unsigned int *v38; // [sp+24h] [bp-8h]

  v4 = (PackedScrollContainer *)operator new(0x8Cu);
  PackedScrollContainer::PackedScrollContainer(v4, 0, 0);
  v5 = (unsigned int *)operator new(0x10u);
  v6 = a2[88];
  v7 = v5;
  v5[1] = 1;
  v5[2] = 1;
  v5[3] = (unsigned int)v4;
  *v5 = (unsigned int)&off_42AA40;
  StateData = PlayScreen::getStateData((int)a2, v6);
  sub_3AB8DC(&v36, StateData + 12);
  v9 = *(_DWORD *)(a2[152] + 76);
  v10 = operator new(0x90u);
  Label::Label(v10, a2[19], &v36, &Color::WHITE, 5, 2, v9, 1);
  v11 = (unsigned int *)operator new(0x10u);
  v12 = *(_DWORD *)v4;
  v11[1] = 1;
  v13 = v11 + 1;
  v11[2] = 1;
  v14 = v11;
  v11[3] = v10;
  *v11 = (unsigned int)&off_42AA60;
  v15 = *(void (__fastcall **)(PackedScrollContainer *, unsigned int *))(v12 + 84);
  v37 = v10;
  v38 = v11;
  __dmb(0xFu);
  do
    v16 = __ldrex(v13);
  while ( __strex(v16 + 1, v13) );
  __dmb(0xFu);
  v15(v4, &v37);
  v17 = v38;
  if ( v38 )
  {
    v18 = v38 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      v35 = v17;
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v28 = v35;
      __dmb(0xFu);
      v29 = v28 + 2;
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v35 + 12))(v35);
    }
  }
  v20 = v7 + 1;
  (*(void (__fastcall **)(PackedScrollContainer *))(*(_DWORD *)v4 + 20))(v4);
  *(_DWORD *)this = v4;
  *((_DWORD *)this + 1) = v7;
  __dmb(0xFu);
  do
    v21 = __ldrex(v20);
  while ( __strex(v21 + 1, v20) );
  __dmb(0xFu);
  __dmb(0xFu);
  do
    v22 = __ldrex(v13);
  while ( __strex(v22 - 1, v13) );
  __dmb(0xFu);
  if ( v22 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
    v31 = v14 + 2;
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
  }
  v23 = (void *)(v36 - 12);
  if ( (int *)(v36 - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v23);
  }
  __dmb(0xFu);
  do
    v24 = __ldrex(v20);
  while ( __strex(v24 - 1, v20) );
  __dmb(0xFu);
  if ( v24 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
    v26 = v7 + 2;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
  }
  return this;
}


// ===== _ZN10PlayScreen17isLocalPlayScreenEv @ 0x1ab3ac =====
int __fastcall PlayScreen::isLocalPlayScreen(PlayScreen *this)
{
  return 0;
}


// ===== _ZN10PlayScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x1ad6b0 =====
void __fastcall PlayScreen::controllerDirectionChanged(_DWORD *a1, int a2, int a3)
{
  unsigned int *v4; // r7
  unsigned int *v7; // r3
  unsigned int v8; // r2
  _DWORD *Children; // r0
  char *v10; // r3
  char **v11; // r4
  char *v12; // r1
  unsigned int v13; // r0
  char *v14; // r2
  char *v15; // r6
  char *v16; // r4
  char *v17; // r3
  int v18; // r5
  unsigned int *v19; // r5
  unsigned int v20; // r12
  char *v21; // r10
  int v22; // r0
  int v23; // r3
  unsigned int *v24; // r3
  unsigned int v25; // r2
  char *v26; // r4
  unsigned int *v27; // r5
  unsigned int *v28; // r3
  unsigned int v29; // r2
  unsigned int *v30; // r3
  unsigned int v31; // r2
  int **v32; // r0
  int *v33; // r4
  int *v34; // r5
  int v35; // t1
  int v36; // r3
  unsigned int *v37; // r3
  unsigned int v38; // r12
  GuiElementContainer *v39; // [sp+4h] [bp-10h]
  GuiElementContainer *v40; // [sp+8h] [bp-Ch] BYREF
  unsigned int *v41; // [sp+Ch] [bp-8h]

  v4 = (unsigned int *)a1[145];
  v39 = (GuiElementContainer *)a1[144];
  if ( v4 )
  {
    v7 = v4 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 + 1, v7) );
    __dmb(0xFu);
  }
  Children = (_DWORD *)GuiElementContainer::getChildren(v39);
  v10 = (char *)*Children;
  v11 = (char **)Children;
  v12 = (char *)Children[1];
  v13 = (int)&v12[-*Children] >> 3;
  if ( v13 )
  {
    if ( v13 >= 0x20000000 )
      sub_3AC550(v13);
    v13 = operator new(8 * v13);
    v14 = *v11;
    v12 = v11[1];
    v15 = (char *)v13;
  }
  else
  {
    v14 = v10;
    v15 = 0;
  }
  if ( v14 == v12 )
  {
    v21 = v15;
    v22 = 0;
  }
  else
  {
    v16 = v15;
    v17 = v14;
    do
    {
      if ( v16 )
      {
        *(_DWORD *)v16 = *(_DWORD *)v17;
        v18 = *((_DWORD *)v17 + 1);
        *((_DWORD *)v16 + 1) = v18;
        if ( v18 )
        {
          v19 = (unsigned int *)(v18 + 4);
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 + 1, v19) );
          __dmb(0xFu);
        }
      }
      v17 += 8;
      v16 += 8;
    }
    while ( v12 != v17 );
    v21 = &v15[((v12 - (v14 + 8)) & 0xFFFFFFF8) + 8];
    v22 = (int)&v21[-v13] >> 3;
  }
  switch ( a3 )
  {
    case 1:
      v36 = a1[154] - 1;
      v41 = v4;
      if ( v36 >= 0 )
        a1[154] = v36;
      else
        --v22;
      if ( v36 < 0 )
        a1[154] = v22;
      v40 = v39;
      if ( !v4 )
        goto LABEL_24;
      v37 = v4 + 1;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 + 1, v37) );
      goto LABEL_23;
    case 2:
    case 4:
      v32 = (int **)GuiElementContainer::getChildren(v39);
      v33 = *v32;
      v34 = v32[1];
      if ( *v32 != v34 )
      {
        do
        {
          v35 = *v33;
          v33 += 2;
          LocalServerListItemElement::controllerDirectionChanged(v35, a2, a3);
        }
        while ( v34 != v33 );
      }
      break;
    case 3:
      v23 = a1[154] + 1;
      a1[35] = -1;
      v41 = v4;
      v40 = v39;
      if ( v23 >= v22 )
        v23 = 0;
      a1[154] = v23;
      if ( v4 )
      {
        v24 = v4 + 1;
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 + 1, v24) );
LABEL_23:
        __dmb(0xFu);
      }
LABEL_24:
      PlayScreen::iterateAndHighlightChildren((int)a1, &v40);
      if ( v41 )
        sub_1814C0(v41);
      break;
    default:
      break;
  }
  if ( v21 != v15 )
  {
    v26 = v15;
    do
    {
      while ( 1 )
      {
        v27 = (unsigned int *)*((_DWORD *)v26 + 1);
        if ( v27 )
        {
          v28 = v27 + 1;
          __dmb(0xFu);
          do
            v29 = __ldrex(v28);
          while ( __strex(v29 - 1, v28) );
          __dmb(0xFu);
          if ( v29 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
            v30 = v27 + 2;
            __dmb(0xFu);
            do
              v31 = __ldrex(v30);
            while ( __strex(v31 - 1, v30) );
            __dmb(0xFu);
            if ( v31 == 1 )
              break;
          }
        }
        v26 += 8;
        if ( v21 == v26 )
          goto LABEL_38;
      }
      v26 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
    }
    while ( v21 != v26 );
  }
LABEL_38:
  if ( v15 )
    operator delete(v15);
  if ( v4 )
    sub_1814C0(v4);
}


// ===== _ZN10PlayScreenD2Ev @ 0x1b1394 =====
// Alternative name is '_ZN10PlayScreenD1Ev'
void __fastcall PlayScreen::~PlayScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  unsigned int *v9; // r0
  unsigned int *v10; // r0
  unsigned int *v11; // r0
  unsigned int *v12; // r0
  unsigned int *v13; // r0
  unsigned int *v14; // r0
  Screen *v15; // r4
  int width; // r3
  void *v17; // r0
  char *v18; // r2
  char *v19; // r8
  _DWORD *v20; // r9
  char *v21; // r4
  int v22; // r3
  void *v23; // r0
  int *v24; // r0
  void *v25; // r0
  unsigned int *v26; // r0
  unsigned int *v27; // r3
  int v28; // r1
  unsigned int *v29; // r3
  int v30; // r1
  unsigned int *v31; // r3
  int v32; // r2
  char *v33; // [sp+4h] [bp-Ch]
  char *v34; // [sp+4h] [bp-Ch]
  char v35[4]; // [sp+Ch] [bp-4h] BYREF

  v2 = *((_DWORD *)this + 54);
  this->ext_data = (XExtData *)&off_42CEC8;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 54) = 0;
  }
  v3 = *((_DWORD *)this + 55);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 55) = 0;
  }
  v4 = *((_DWORD *)this + 56);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 56) = 0;
  }
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 58) = 0;
  }
  v6 = *((_DWORD *)this + 59);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 59) = 0;
  }
  v7 = *((_DWORD *)this + 57);
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    *((_DWORD *)this + 57) = 0;
  }
  v8 = *((_DWORD *)this + 60);
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    *((_DWORD *)this + 60) = 0;
  }
  v9 = (unsigned int *)*((_DWORD *)this + 153);
  if ( v9 )
    sub_1814C0(v9);
  v10 = (unsigned int *)*((_DWORD *)this + 151);
  if ( v10 )
    sub_1814C0(v10);
  v11 = (unsigned int *)*((_DWORD *)this + 149);
  if ( v11 )
    sub_1814C0(v11);
  v12 = (unsigned int *)*((_DWORD *)this + 147);
  if ( v12 )
    sub_1814C0(v12);
  v13 = (unsigned int *)*((_DWORD *)this + 145);
  if ( v13 )
    sub_1814C0(v13);
  v14 = (unsigned int *)*((_DWORD *)this + 143);
  if ( v14 )
    sub_1814C0(v14);
  v15 = (Screen *)((char *)this + 568);
  do
  {
    v15 = (Screen *)((char *)v15 - 16);
    width = v15->width;
    v17 = (void *)(width - 12);
    if ( (int *)(width - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(width - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v17);
    }
  }
  while ( (Screen *)((char *)this + 360) != v15 );
  MCOServerListItem::~MCOServerListItem((MCOServerListItem *)((char *)this + 280));
  sub_3AA720(*((_DWORD *)this + 68) - 12, v35);
  v18 = (char *)*((_DWORD *)this + 61);
  v19 = (char *)*((_DWORD *)this + 62);
  if ( v18 == v19 )
  {
    v25 = (void *)*((_DWORD *)this + 61);
  }
  else
  {
    v20 = v18 + 8;
    v21 = (char *)*((_DWORD *)this + 61);
    do
    {
      v22 = *(_DWORD *)((char *)v20 + v21 - v18);
      v23 = (void *)(v22 - 12);
      if ( (int *)(v22 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v22 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
        {
          v33 = v18;
          operator delete(v23);
          v18 = v33;
        }
      }
      v24 = (int *)(*(_DWORD *)v21 - 12);
      if ( v24 != &dword_FAFC38 )
      {
        v29 = (unsigned int *)(*(_DWORD *)v21 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        __dmb(0xFu);
        if ( v30 <= 0 )
        {
          v34 = v18;
          operator delete(v24);
          v18 = v34;
        }
      }
      v21 += 44;
    }
    while ( v19 != v21 );
    v25 = (void *)*((_DWORD *)this + 61);
  }
  if ( v25 )
    operator delete(v25);
  sub_3AA720(*((_DWORD *)this + 53) - 12, v35);
  v26 = (unsigned int *)*((_DWORD *)this + 52);
  if ( v26 )
    sub_1814C0(v26);
  Screen::~Screen(this);
}


// ===== _ZN10PlayScreenD0Ev @ 0x1b158c =====
void __fastcall PlayScreen::~PlayScreen(Screen *this)
{
  PlayScreen::~PlayScreen(this);
  operator delete(this);
}


// ===== _ZN10PlayScreen17handleCreateWorldEv @ 0x1b15a0 =====
void __fastcall PlayScreen::handleCreateWorld(PlayScreen *this)
{
  int v1; // r2
  MinecraftClient *v2; // r8
  Screen *v3; // r0
  int v4; // r1
  Screen *v5; // r5
  _BYTE v6[4]; // [sp+4h] [bp-4Ch] BYREF
  _DWORD v7[2]; // [sp+8h] [bp-48h] BYREF
  int v8; // [sp+10h] [bp-40h] BYREF
  char v9; // [sp+14h] [bp-3Ch]
  int *v10; // [sp+18h] [bp-38h]
  char v11; // [sp+1Ch] [bp-34h]
  int v12; // [sp+20h] [bp-30h]
  int v13; // [sp+24h] [bp-2Ch] BYREF
  int v14; // [sp+28h] [bp-28h]
  int v15; // [sp+2Ch] [bp-24h]
  int v16; // [sp+30h] [bp-20h]
  int v17; // [sp+38h] [bp-18h] BYREF
  int v18; // [sp+3Ch] [bp-14h]
  int *v19; // [sp+40h] [bp-10h]
  int *v20; // [sp+44h] [bp-Ch]
  int v21; // [sp+48h] [bp-8h]

  v1 = *((_DWORD *)this + 88);
  v7[0] = 0;
  v7[1] = 0;
  v2 = (MinecraftClient *)*((_DWORD *)this + 19);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( v1 == 11 )
  {
    sub_3AC20C(&v8, "My World", v6);
    v10 = &dword_FAFC44;
    sub_3AC20C(&v13, "creative", v6);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v21 = 0;
    v19 = &v17;
    v20 = &v17;
    v3 = (Screen *)operator new(0x1E0u);
    v4 = 0;
  }
  else
  {
    sub_3AC20C(&v8, "My World", v6);
    v10 = &dword_FAFC44;
    sub_3AC20C(&v13, "creative", v6);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v21 = 0;
    v19 = &v17;
    v20 = &v17;
    v3 = (Screen *)operator new(0x1E0u);
    v4 = 1;
  }
  v5 = v3;
  CreateWorldScreen::CreateWorldScreen(v3, v4, v7);
  MinecraftClient::setScreen(v2, v5);
  MCOServerListItem::~MCOServerListItem((MCOServerListItem *)v7);
}


// ===== _ZN10PlayScreen10keyPressedEi @ 0x1b16c8 =====
int __fastcall PlayScreen::keyPressed(MinecraftClient **this, int a2)
{
  int Options; // r0

  if ( Keyboard::_states[a2] == 1 )
  {
    Options = MinecraftClient::getOptions(*(this + 19));
    if ( *(_DWORD *)(Options + 168) == a2 )
    {
      (*((void (__fastcall **)(MinecraftClient **, _DWORD))*this + 10))(this, 0);
    }
    else if ( *(_DWORD *)(Options + 120) == a2 )
    {
      PlayScreen::handleCreateWorld((PlayScreen *)this);
    }
  }
  return Screen::keyPressed((Screen *)this, a2);
}


// ===== _ZN10PlayScreen16resetBaseButtonsEv @ 0x1b5130 =====
void __fastcall PlayScreen::resetBaseButtons(PlayScreen *this)
{
  int *v1; // r3
  int *v2; // r1
  int v3; // r2
  void **v5; // r5
  int *v6; // r3
  int *v7; // r1
  int v8; // r2
  int *v9; // r3
  int v10; // r2
  int v11[2]; // [sp+4h] [bp-8h] BYREF

  v1 = (int *)*((_DWORD *)this + 20);
  v2 = (int *)*((_DWORD *)this + 22);
  v3 = *((_DWORD *)this + 54);
  v5 = (void **)((char *)this + 80);
  *((_DWORD *)this + 21) = v1;
  v11[0] = v3;
  if ( v1 == v2 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v11);
  }
  else
  {
    if ( v1 )
    {
      *v1 = v3;
      v1 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v1 + 1;
  }
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 64))(*((_DWORD *)this + 19)) )
  {
    v6 = (int *)*((_DWORD *)this + 21);
    v7 = (int *)*((_DWORD *)this + 22);
    v8 = *((_DWORD *)this + 55);
    v11[0] = v8;
    if ( v6 == v7 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v5, v11);
      v9 = (int *)*((_DWORD *)this + 21);
      v7 = (int *)*((_DWORD *)this + 22);
    }
    else
    {
      if ( v6 )
      {
        *v6 = v8;
        v6 = (int *)*((_DWORD *)this + 21);
        v7 = (int *)*((_DWORD *)this + 22);
      }
      v9 = v6 + 1;
      *((_DWORD *)this + 21) = v9;
    }
    v10 = *((_DWORD *)this + 56);
    v11[0] = v10;
    if ( v9 == v7 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v5, v11);
    }
    else
    {
      if ( v9 )
      {
        *v9 = v10;
        v9 = (int *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v9 + 1;
    }
  }
}


// ===== _ZN10PlayScreen20buildLocalServerListEv @ 0x1bdbc0 =====
PlayScreen *__fastcall PlayScreen::buildLocalServerList(PlayScreen *this, int a2)
{
  int v2; // r5
  PackedScrollContainer *v3; // r7
  unsigned int *v4; // r2
  unsigned int *v5; // r3
  unsigned int v6; // r12
  int ExternalServers; // r0
  int v8; // r8
  int v9; // r9
  int v10; // r0
  _DWORD *v11; // r6
  size_t v12; // r0
  char *v13; // r8
  size_t v14; // r2
  int v15; // r3
  int v16; // r5
  int v17; // r2
  int v18; // r2
  LocalServerListItemElement *v19; // r0
  LocalServerListItemElement *v20; // r5
  unsigned int *v21; // r10
  MinecraftClient *v22; // r1
  unsigned int *v23; // r3
  void (__fastcall *v24)(PackedScrollContainer *, void **); // r2
  unsigned int v25; // lr
  _DWORD *v26; // r6
  void (__fastcall *v27)(PackedScrollContainer *, void **); // r2
  unsigned int *v28; // r3
  unsigned int v29; // r12
  _DWORD *i; // r6
  void (__fastcall *v31)(PackedScrollContainer *, void **); // r2
  unsigned int *v32; // r3
  unsigned int v33; // r12
  int *v34; // r2
  int v35; // r1
  int v36; // r10
  char *v37; // r0
  int LevelSource; // r0
  char *v39; // r4
  unsigned int *v40; // r6
  int v41; // r8
  unsigned int *v42; // r10
  LocalServerListItemElement *v43; // r0
  LocalServerListItemElement *v44; // r6
  unsigned int *v45; // r4
  MinecraftClient *v46; // r1
  unsigned int *v47; // r3
  void (__fastcall *v48)(PackedScrollContainer *, void **); // r2
  unsigned int v49; // r0
  int v50; // r3
  unsigned int *v51; // r3
  unsigned int v52; // r0
  unsigned int *v53; // r5
  unsigned int *v54; // r9
  int *v55; // r0
  void *v56; // r0
  int *v58; // r4
  int *v59; // r0
  unsigned int *v60; // r4
  GuiElementContainer *v61; // r6
  unsigned int *v62; // r3
  unsigned int v63; // r2
  _DWORD *Children; // r0
  void (__fastcall *v65)(PackedScrollContainer *, void **); // r2
  int v66; // r0
  void (__fastcall *v67)(PackedScrollContainer *, void **); // r2
  PackedScrollContainer *v68; // r0
  PackedScrollContainer *v69; // r4
  unsigned int *v70; // r0
  unsigned int *v71; // r3
  unsigned int *v72; // r0
  unsigned int *v73; // r3
  int v74; // r2
  unsigned int *v75; // r3
  int v76; // r2
  unsigned int *v77; // r3
  int v78; // r2
  int *v79; // [sp+0h] [bp-64h]
  void (__fastcall *v80)(int, int, void **); // [sp+8h] [bp-5Ch]
  int v81; // [sp+Ch] [bp-58h]
  int v82; // [sp+Ch] [bp-58h]
  int v83; // [sp+10h] [bp-54h]
  int v84; // [sp+14h] [bp-50h]
  unsigned int *v86; // [sp+20h] [bp-44h]
  int v87; // [sp+30h] [bp-34h]
  char v88[4]; // [sp+38h] [bp-2Ch] BYREF
  void *s1; // [sp+3Ch] [bp-28h] BYREF
  unsigned int *v90; // [sp+40h] [bp-24h]
  void *s2; // [sp+44h] [bp-20h] BYREF
  unsigned int *v92; // [sp+48h] [bp-1Ch]
  int v93; // [sp+4Ch] [bp-18h]
  char v94[12]; // [sp+50h] [bp-14h] BYREF

  v2 = a2;
  v3 = *(PackedScrollContainer **)(a2 + 576);
  *(_BYTE *)(a2 + 200) = 0;
  if ( v3 )
  {
    v4 = *(unsigned int **)(a2 + 580);
    v86 = v4;
  }
  else
  {
    v68 = (PackedScrollContainer *)operator new(0x8Cu);
    v69 = v68;
    if ( v68 )
      PackedScrollContainer::PackedScrollContainer(v68, 0, 0);
    v70 = (unsigned int *)operator new(0x14u);
    v71 = v70;
    if ( v70 )
    {
      v70[1] = 1;
      v70[2] = 1;
      v70[3] = (unsigned int)v69;
      *v70 = (unsigned int)&off_42AAA0;
    }
    v72 = *(unsigned int **)(v2 + 580);
    *(_DWORD *)(v2 + 576) = v69;
    *(_DWORD *)(v2 + 580) = v71;
    if ( v72 )
    {
      sub_1814C0(v72);
      v3 = *(PackedScrollContainer **)(v2 + 576);
      v86 = *(unsigned int **)(v2 + 580);
      v4 = v86;
    }
    else
    {
      v86 = v71;
      v3 = v69;
      v4 = v71;
    }
  }
  if ( v4 )
  {
    v5 = v4 + 1;
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 + 1, v5) );
    __dmb(0xFu);
  }
  (*(void (__fastcall **)(PackedScrollContainer *))(*(_DWORD *)v3 + 92))(v3);
  ExternalServers = ExternalServerFile::getExternalServers(*(ExternalServerFile **)(*(_DWORD *)(v2 + 76) + 304));
  v8 = *(_DWORD *)(v2 + 244);
  v84 = ExternalServers;
  v81 = *(_DWORD *)(v2 + 248);
  if ( v8 != v81 )
  {
    v9 = v8 + 8;
    v87 = v2;
    do
    {
      while ( !*(_DWORD *)(*(_DWORD *)(v9 - 8) - 12) )
      {
        v8 += 44;
        v9 += 44;
        if ( v81 == v8 )
          goto LABEL_30;
      }
      v10 = RakNet::SystemAddress::ToString((RakNet::SystemAddress *)(v8 + 20), 1, 124);
      sub_3AC20C(&s1, v10, &s2);
      v11 = *(_DWORD **)(v84 + 8);
      if ( v11 )
      {
        v83 = v8;
        do
        {
          sub_3AB8DC(&s2, v11[2] + 32);
          sub_3AB500(&s2, "|", 1);
          sprintf(v94, "%d", *(_DWORD *)(v11[2] + 36));
          v12 = strlen(v94);
          sub_3AB500(&s2, v94, v12);
          v13 = (char *)s2;
          v14 = *((_DWORD *)s1 - 3);
          if ( v14 == *((_DWORD *)s2 - 3) && !memcmp(s1, s2, v14) )
          {
            v8 = v83;
            sub_3AB964(v11[2] + 8, v83);
            v15 = v11[2];
            *(_DWORD *)(v15 + 12) = *(_DWORD *)(v9 - 4);
            sub_3AB964(v15 + 16, v9);
            v16 = v11[2];
            v17 = *(_DWORD *)(v9 - 8);
            *(_DWORD *)(v16 + 20) = *(_DWORD *)(v83 + 12);
            v18 = *(_DWORD *)(v17 - 12);
            *(_DWORD *)(v16 + 24) = *(_DWORD *)(v83 + 16);
            sub_3AA778(v83, 0, v18, 0);
            sub_3AA720((char *)s2 - 12, v88);
            goto LABEL_18;
          }
          if ( v13 - 12 != (char *)&dword_FAFC38 )
          {
            v73 = (unsigned int *)(v13 - 4);
            __dmb(0xFu);
            do
              v74 = __ldrex(v73);
            while ( __strex(v74 - 1, v73) );
            __dmb(0xFu);
            if ( v74 <= 0 )
              operator delete(v13 - 12);
          }
          v11 = (_DWORD *)*v11;
        }
        while ( v11 );
        v8 = v83;
      }
LABEL_18:
      if ( *(_DWORD *)(*(_DWORD *)(v9 - 8) - 12) )
      {
        v19 = (LocalServerListItemElement *)operator new(0x98u);
        v20 = v19;
        if ( v19 )
          LocalServerListItemElement::LocalServerListItemElement(v19, v8);
        v21 = (unsigned int *)operator new(0x14u);
        if ( v21 )
        {
          v21[1] = 1;
          v21[2] = 1;
          v22 = *(MinecraftClient **)(v87 + 76);
          v21[3] = (unsigned int)v20;
          *v21 = (unsigned int)&off_42AAC0;
          LocalServerListItemElement::init(v20, v22);
          v23 = v21 + 1;
          v24 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
          s2 = v20;
          v92 = v21;
          __dmb(0xFu);
          do
            v25 = __ldrex(v23);
          while ( __strex(v25 + 1, v23) );
          __dmb(0xFu);
          v24(v3, &s2);
        }
        else
        {
          LocalServerListItemElement::init(v20, *(MinecraftClient **)(v87 + 76));
          v67 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
          s2 = v20;
          v92 = 0;
          v67(v3, &s2);
        }
        if ( v92 )
          sub_1814C0(v92);
        if ( v21 )
          sub_1814C0(v21);
      }
      v8 += 44;
      v9 += 44;
      sub_3AA720((char *)s1 - 12, &s2);
    }
    while ( v81 != v8 );
LABEL_30:
    v2 = v87;
  }
  v26 = *(_DWORD **)(v84 + 8);
  if ( v26 )
  {
    do
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v26[2] + 8) - 12) )
        {
          v79 = (int *)v26[2];
          s2 = (void *)v2;
          std::__shared_ptr<LocalServerListItemElement,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<LocalServerListItemElement>,MinecraftClient *&,ExternalServer &,PlayScreen * const>(
            (int *)&s1,
            0,
            (int)v88,
            (int *)(v2 + 76),
            v79,
            &s2);
          LocalServerListItemElement::init((LocalServerListItemElement *)s1, *(MinecraftClient **)(v2 + 76));
          v27 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
          s2 = s1;
          v92 = v90;
          if ( v90 )
          {
            v28 = v90 + 1;
            __dmb(0xFu);
            do
              v29 = __ldrex(v28);
            while ( __strex(v29 + 1, v28) );
            __dmb(0xFu);
          }
          v27(v3, &s2);
          if ( v92 )
            sub_1814C0(v92);
          if ( v90 )
            break;
        }
        v26 = (_DWORD *)*v26;
        if ( !v26 )
          goto LABEL_43;
      }
      sub_1814C0(v90);
      v26 = (_DWORD *)*v26;
    }
    while ( v26 );
LABEL_43:
    for ( i = *(_DWORD **)(v84 + 8); i; i = (_DWORD *)*i )
    {
      v34 = (int *)i[2];
      if ( !*(_DWORD *)(v34[2] - 12) )
      {
        v35 = v34[8];
        if ( *(_DWORD *)(v35 - 12) )
        {
          v36 = *(_DWORD *)(*(_DWORD *)(v2 + 76) + 236);
          v82 = v34[9];
          v80 = *(void (__fastcall **)(int, int, void **))(*(_DWORD *)v36 + 24);
          sub_3AC20C(&s2, v35, v88);
          v80(v36, v82, &s2);
          v37 = (char *)s2 - 12;
          if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
          {
            v77 = (unsigned int *)((char *)s2 - 4);
            __dmb(0xFu);
            do
              v78 = __ldrex(v77);
            while ( __strex(v78 - 1, v77) );
            __dmb(0xFu);
            if ( v78 <= 0 )
              operator delete(v37);
          }
          v34 = (int *)i[2];
        }
        s2 = (void *)v2;
        std::__shared_ptr<LocalServerListItemElement,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<LocalServerListItemElement>,MinecraftClient *&,ExternalServer &,PlayScreen * const>(
          (int *)&s1,
          0,
          (int)v88,
          (int *)(v2 + 76),
          v34,
          &s2);
        LocalServerListItemElement::init((LocalServerListItemElement *)s1, *(MinecraftClient **)(v2 + 76));
        v31 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
        s2 = s1;
        v92 = v90;
        if ( v90 )
        {
          v32 = v90 + 1;
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 + 1, v32) );
          __dmb(0xFu);
        }
        v31(v3, &s2);
        if ( v92 )
          sub_1814C0(v92);
        if ( v90 )
          sub_1814C0(v90);
      }
    }
  }
  LevelSource = Minecraft::getLevelSource(*(Minecraft **)(v2 + 76));
  s2 = 0;
  v92 = 0;
  v93 = 0;
  (*(void (__fastcall **)(int, void **))(*(_DWORD *)LevelSource + 12))(LevelSource, &s2);
  v39 = (char *)s2;
  v40 = v92;
  if ( s2 != v92 )
  {
    v41 = (char *)v92 - (_BYTE *)s2;
    std::__introsort_loop<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>,int>(
      (int *)s2,
      (unsigned int)v92,
      2 * (31 - __clz(((char *)v92 - (_BYTE *)s2) >> 5)));
    if ( v41 >= 544 )
    {
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(
        (int)v39,
        (int)(v39 + 512));
      if ( v40 != (unsigned int *)(v39 + 512) )
      {
        v58 = (int *)(v39 + 512);
        do
        {
          v59 = v58;
          v58 += 8;
          std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v59);
        }
        while ( v40 != (unsigned int *)v58 );
      }
    }
    else
    {
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>((int)v39, (int)v40);
    }
    if ( v92 != s2 )
    {
      v42 = (unsigned int *)s2;
      do
      {
        v43 = (LocalServerListItemElement *)operator new(0x98u);
        v44 = v43;
        if ( v43 )
          LocalServerListItemElement::LocalServerListItemElement(v43, *(_DWORD *)(v2 + 76), v42);
        v45 = (unsigned int *)operator new(0x14u);
        if ( v45 )
        {
          v45[1] = 1;
          v45[2] = 1;
          v46 = *(MinecraftClient **)(v2 + 76);
          v45[3] = (unsigned int)v44;
          *v45 = (unsigned int)&off_42AAC0;
          LocalServerListItemElement::init(v44, v46);
          v47 = v45 + 1;
          v48 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
          s1 = v44;
          v90 = v45;
          __dmb(0xFu);
          do
            v49 = __ldrex(v47);
          while ( __strex(v49 + 1, v47) );
          __dmb(0xFu);
          v48(v3, &s1);
        }
        else
        {
          LocalServerListItemElement::init(v44, *(MinecraftClient **)(v2 + 76));
          v65 = *(void (__fastcall **)(PackedScrollContainer *, void **))(*(_DWORD *)v3 + 84);
          s1 = v44;
          v90 = 0;
          v65(v3, &s1);
        }
        if ( v90 )
          sub_1814C0(v90);
        if ( v45 )
          sub_1814C0(v45);
        v42 += 8;
      }
      while ( v42 != v92 );
    }
  }
  if ( MinecraftClient::useController(*(MinecraftClient **)(v2 + 76)) && !*(_BYTE *)(v2 + 620) )
  {
    v60 = *(unsigned int **)(v2 + 580);
    v61 = *(GuiElementContainer **)(v2 + 576);
    if ( v60 )
    {
      v62 = v60 + 1;
      __dmb(0xFu);
      do
        v63 = __ldrex(v62);
      while ( __strex(v63 + 1, v62) );
      __dmb(0xFu);
    }
    Children = (_DWORD *)GuiElementContainer::getChildren(v61);
    if ( (unsigned int)(Children[1] - *Children) >> 3 )
    {
      v66 = GuiElementContainer::getChildren(v61);
      if ( !((unsigned int)(*(_DWORD *)(v66 + 4) - *(_DWORD *)v66) >> 3) )
        sub_3AC884("vector::_M_range_check");
      GuiElement::setSelected(**(GuiElement ***)v66, 1);
    }
    if ( v60 )
      sub_1814C0(v60);
  }
  v50 = *(_DWORD *)(v2 + 580);
  *(_DWORD *)this = *(_DWORD *)(v2 + 576);
  *((_DWORD *)this + 1) = v50;
  if ( v50 )
  {
    v51 = (unsigned int *)(v50 + 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 + 1, v51) );
    __dmb(0xFu);
  }
  v53 = v92;
  if ( s2 == v92 )
  {
    v56 = s2;
  }
  else
  {
    v54 = (unsigned int *)s2;
    do
    {
      sub_3AA720(v54[1] - 12, &s1);
      v55 = (int *)(*v54 - 12);
      if ( v55 != &dword_FAFC38 )
      {
        v75 = (unsigned int *)(*v54 - 4);
        __dmb(0xFu);
        do
          v76 = __ldrex(v75);
        while ( __strex(v76 - 1, v75) );
        __dmb(0xFu);
        if ( v76 <= 0 )
          operator delete(v55);
      }
      v54 += 8;
    }
    while ( v53 != v54 );
    v56 = s2;
  }
  if ( v56 )
    operator delete(v56);
  if ( v86 )
    sub_1814C0(v86);
  return this;
}


// ===== _ZN10PlayScreen13buttonClickedEP6Button @ 0x1be2b0 =====
void __fastcall PlayScreen::buttonClicked(Minecraft **this, Button *a2)
{
  int v3; // [sp+0h] [bp-8h] BYREF
  unsigned int *v4; // [sp+4h] [bp-4h]

  if ( *(this + 55) == a2 )
  {
    PlayScreen::buildLocalServerList((PlayScreen *)&v3, (int)this);
    if ( v4 )
      sub_1814C0(v4);
    PlayScreen::closeScreen(this);
  }
  else if ( *(this + 54) == a2 )
  {
    PlayScreen::buildLocalServerList((PlayScreen *)&v3, (int)this);
    if ( v4 )
      sub_1814C0(v4);
  }
  else if ( *(this + 56) == a2 )
  {
    PlayScreen::handleCreateWorld((PlayScreen *)this);
  }
  else if ( *(this + 64) == a2 )
  {
    *((_BYTE *)this + 201) = 1;
  }
}


// ===== _ZN10PlayScreen18buildMCOServerListEv @ 0x1be630 =====
PlayScreen *__fastcall PlayScreen::buildMCOServerList(PlayScreen *this, _DWORD *a2)
{
  _DWORD *v2; // r4
  PackedScrollContainer *v4; // r7
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r0
  int v8; // r3
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  int v16; // r2
  unsigned int *v17; // r0
  int v18; // r3
  int *v19; // r11
  _DWORD *v20; // r2
  int *v21; // r4
  _DWORD *v22; // r11
  char *v23; // r3
  __int64 *v24; // r1
  int *v25; // r2
  char v26; // lr
  __int64 v27; // r6
  int *v28; // r0
  char v29; // r12
  int *v30; // r0
  int v31; // r0
  int v32; // r2
  char *v33; // r9
  char *v34; // r11
  int v35; // r10
  unsigned __int64 *v36; // r10
  unsigned __int64 *v37; // r0
  char *v38; // r10
  unsigned int v39; // r0
  int v40; // r9
  unsigned int v41; // r5
  _DWORD *v42; // r0
  unsigned int *v43; // r0
  unsigned int *v44; // r9
  int v45; // r1
  unsigned int *v46; // r3
  void (__fastcall *v47)(PackedScrollContainer *, __int64 *); // r2
  unsigned int v48; // r0
  unsigned int *v49; // r5
  unsigned int *v50; // r3
  unsigned int v51; // r2
  unsigned int *v52; // r3
  unsigned int v53; // r2
  bool v54; // zf
  PackedScrollContainer *v55; // r9
  unsigned int *v56; // r0
  unsigned int *v57; // r3
  unsigned int v58; // r2
  unsigned int *v59; // r3
  unsigned int v60; // r2
  void (__fastcall *v61)(PackedScrollContainer *, __int64 *); // r2
  PackedScrollContainer *v62; // [sp+4h] [bp-90h]
  unsigned int *v63; // [sp+Ch] [bp-88h]
  PlayScreen *v64; // [sp+10h] [bp-84h]
  char *v65; // [sp+1Ch] [bp-78h] BYREF
  char *v66; // [sp+20h] [bp-74h]
  __int64 *v67; // [sp+24h] [bp-70h]
  __int64 v68; // [sp+28h] [bp-6Ch] BYREF
  __int64 v69; // [sp+30h] [bp-64h] BYREF
  int *v70; // [sp+38h] [bp-5Ch]
  char v71; // [sp+3Ch] [bp-58h]
  int *v72; // [sp+40h] [bp-54h]
  char v73; // [sp+44h] [bp-50h]
  int v74; // [sp+48h] [bp-4Ch]
  int *v75; // [sp+4Ch] [bp-48h]
  int v76; // [sp+50h] [bp-44h]
  int v77; // [sp+54h] [bp-40h]
  int v78; // [sp+58h] [bp-3Ch]
  char v79; // [sp+60h] [bp-34h] BYREF
  int v80; // [sp+64h] [bp-30h]
  char *v81; // [sp+68h] [bp-2Ch]
  char *v82; // [sp+6Ch] [bp-28h]
  int v83; // [sp+70h] [bp-24h]
  void *v84[2]; // [sp+7Ch] [bp-18h] BYREF
  void (__fastcall *v85)(void **, void **, int); // [sp+84h] [bp-10h]
  void (__fastcall *v86)(int *, const MCOServerListItem *, int); // [sp+88h] [bp-Ch]

  v2 = a2;
  v4 = (PackedScrollContainer *)a2[146];
  if ( v4 )
    goto LABEL_2;
  v55 = (PackedScrollContainer *)operator new(0x8Cu);
  PackedScrollContainer::PackedScrollContainer(v55, 0, 0);
  v4 = v55;
  v5 = (unsigned int *)operator new(0x10u);
  v56 = (unsigned int *)v2[147];
  v5[1] = 1;
  v5[2] = 1;
  v5[3] = (unsigned int)v55;
  *v5 = (unsigned int)&off_42AA40;
  v2[146] = v55;
  v2[147] = v5;
  if ( v56 )
  {
    sub_1814C0(v56);
    v4 = (PackedScrollContainer *)v2[146];
LABEL_2:
    v5 = (unsigned int *)v2[147];
  }
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 + 1, v6) );
    __dmb(0xFu);
  }
  (*(void (__fastcall **)(PackedScrollContainer *))(*(_DWORD *)v4 + 92))(v4);
  if ( MojangConnector::getConnectionStatus(*(MojangConnector **)(v2[19] + 52)) == 2 )
  {
    MojangConnector::getMCOServerList(&v68, *(_DWORD *)(v2[19] + 52));
    v16 = HIDWORD(v68);
    v17 = (unsigned int *)v2[52];
    v2[51] = v68;
    v2[52] = v16;
    v68 = 0;
    if ( v17 )
    {
      sub_1814C0(v17);
      if ( HIDWORD(v68) )
        sub_1814C0((unsigned int *)HIDWORD(v68));
    }
    v18 = v2[51];
    if ( v18 && *(_DWORD *)(v18 + 12) )
    {
      v19 = *(int **)(v18 + 8);
      v65 = 0;
      v66 = 0;
      v67 = 0;
      if ( v19 )
      {
        v20 = v2;
        v63 = v5;
        v21 = v19;
        v22 = v20;
        v62 = v4;
        v64 = this;
        do
        {
          v68 = *((_QWORD *)v21 + 1);
          MCOServerListItem::MCOServerListItem((MCOServerListItem *)&v69, (const MCOServerListItem *)(v21 + 4));
          v23 = v66;
          if ( v66 == (char *)v67 )
          {
            std::vector<std::pair<long long,MCOServerListItem>>::_M_emplace_back_aux<std::pair<long long,MCOServerListItem>>(
              (void **)&v65,
              (int)&v68);
          }
          else
          {
            if ( v66 )
            {
              v24 = (__int64 *)(v66 + 56);
              v25 = v70;
              v26 = v71;
              *(_QWORD *)v66 = v68;
              v27 = v69;
              *((_DWORD *)v23 + 4) = v25;
              v28 = v72;
              *((_QWORD *)v23 + 1) = v27;
              v29 = v73;
              v70 = &dword_FAFC44;
              *((_DWORD *)v23 + 6) = v28;
              v30 = v75;
              LODWORD(v27) = v74;
              v23[20] = v26;
              v72 = &dword_FAFC44;
              *((_DWORD *)v23 + 9) = v30;
              v23[28] = v29;
              *((_DWORD *)v23 + 8) = v27;
              v75 = &dword_FAFC44;
              *((_DWORD *)v23 + 10) = 0;
              *((_DWORD *)v23 + 11) = 0;
              *((_DWORD *)v23 + 12) = 0;
              *((_DWORD *)v23 + 10) = v76;
              v76 = 0;
              *((_DWORD *)v23 + 11) = v77;
              v77 = 0;
              *((_DWORD *)v23 + 12) = v78;
              v78 = 0;
              *((_DWORD *)v23 + 14) = 0;
              *((_DWORD *)v23 + 15) = 0;
              *((_DWORD *)v23 + 16) = v23 + 56;
              *((_DWORD *)v23 + 17) = v23 + 56;
              v31 = v80;
              *((_DWORD *)v23 + 18) = 0;
              if ( v31 )
              {
                *((_DWORD *)v23 + 15) = v31;
                v32 = v83;
                *((_DWORD *)v23 + 16) = v81;
                *((_DWORD *)v23 + 17) = v82;
                *(_DWORD *)(v31 + 4) = v24;
                v80 = 0;
                v81 = &v79;
                v82 = &v79;
                *((_DWORD *)v23 + 18) = v32;
                v83 = 0;
              }
            }
            v66 = v23 + 80;
          }
          MCOServerListItem::~MCOServerListItem((MCOServerListItem *)&v69);
          v21 = (int *)*v21;
        }
        while ( v21 );
        v2 = v22;
        v33 = v66;
        v34 = v65;
        this = v64;
        if ( v66 != v65 )
        {
          v35 = v66 - v65;
          sub_1BD0D8((__int64 *)v65, (__int64 *)v66, 2 * (31 - __clz(-858993459 * ((v66 - v65) >> 4))));
          if ( v35 < 1360 )
          {
            sub_1BC680(v34, v33);
          }
          else
          {
            v36 = (unsigned __int64 *)(v34 + 1280);
            sub_1BC680(v34, v34 + 1280);
            if ( v33 != v34 + 1280 )
            {
              do
              {
                v37 = v36;
                v36 += 10;
                sub_1BC538(v37);
              }
              while ( v33 != (char *)v36 );
            }
          }
          if ( v66 != v65 )
          {
            v38 = v65 + 80;
            do
            {
              v39 = operator new(0xE0u);
              v40 = v2[19];
              v85 = 0;
              v41 = v39;
              v42 = (_DWORD *)operator new(4u);
              *v42 = v2;
              v84[0] = v42;
              v86 = sub_1B700C;
              v85 = (void (__fastcall *)(void **, void **, int))sub_19938C;
              if ( v41 )
              {
                MCOServerListItemElement::MCOServerListItemElement(v41, v40, v38 - 72, v84);
                if ( v85 )
                  v85(v84, v84, 3);
              }
              else
              {
                sub_19938C(v84, v84, 3);
              }
              v43 = (unsigned int *)operator new(0x14u);
              v44 = v43;
              if ( v43 )
              {
                v45 = *(_DWORD *)v62;
                v43[1] = 1;
                v43[2] = 1;
                v46 = v43 + 1;
                v43[3] = v41;
                *v43 = (unsigned int)&off_42AA80;
                v47 = *(void (__fastcall **)(PackedScrollContainer *, __int64 *))(v45 + 84);
                v68 = __PAIR64__((unsigned int)v43, v41);
                __dmb(0xFu);
                do
                  v48 = __ldrex(v46);
                while ( __strex(v48 + 1, v46) );
                __dmb(0xFu);
                v47(v62, &v68);
              }
              else
              {
                v61 = *(void (__fastcall **)(PackedScrollContainer *, __int64 *))(*(_DWORD *)v62 + 84);
                v68 = v41;
                v61(v62, &v68);
              }
              v49 = (unsigned int *)HIDWORD(v68);
              if ( HIDWORD(v68) )
              {
                v50 = (unsigned int *)(HIDWORD(v68) + 4);
                __dmb(0xFu);
                do
                  v51 = __ldrex(v50);
                while ( __strex(v51 - 1, v50) );
                __dmb(0xFu);
                if ( v51 == 1 )
                {
                  (*(void (__fastcall **)(unsigned int *))(*v49 + 8))(v49);
                  v57 = v49 + 2;
                  __dmb(0xFu);
                  do
                    v58 = __ldrex(v57);
                  while ( __strex(v58 - 1, v57) );
                  __dmb(0xFu);
                  if ( v58 == 1 )
                    (*(void (__fastcall **)(unsigned int *))(*v49 + 12))(v49);
                }
              }
              if ( v44 )
              {
                v52 = v44 + 1;
                __dmb(0xFu);
                do
                  v53 = __ldrex(v52);
                while ( __strex(v53 - 1, v52) );
                __dmb(0xFu);
                if ( v53 == 1 )
                {
                  (*(void (__fastcall **)(unsigned int *))(*v44 + 8))(v44);
                  v59 = v44 + 2;
                  __dmb(0xFu);
                  do
                    v60 = __ldrex(v59);
                  while ( __strex(v60 - 1, v59) );
                  __dmb(0xFu);
                  if ( v60 == 1 )
                    (*(void (__fastcall **)(unsigned int *))(*v44 + 12))(v44);
                }
              }
              v54 = v38 == v66;
              v38 += 80;
            }
            while ( !v54 );
            v5 = v63;
          }
        }
        std::vector<std::pair<long long,MCOServerListItem>>::~vector((void **)&v65);
      }
      else
      {
        std::vector<std::pair<long long,MCOServerListItem>>::~vector((void **)&v65);
      }
    }
  }
  v8 = v2[147];
  *(_DWORD *)this = v2[146];
  *((_DWORD *)this + 1) = v8;
  if ( v8 )
  {
    v9 = (unsigned int *)(v8 + 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 + 1, v9) );
    __dmb(0xFu);
  }
  if ( v5 )
  {
    v11 = v5 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v14 = v5 + 2;
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  return this;
}


// ===== _ZN10PlayScreen12setMainPanelE15PlayScreenPanel @ 0x1beaa4 =====
int __fastcall PlayScreen::setMainPanel(int a1, int a2)
{
  int v3; // r2
  unsigned int *v4; // r7
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r6
  unsigned int *v9; // r3
  unsigned int v10; // r1
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int v13; // r2
  int *v14; // r3
  int *v15; // r1
  int v17; // r2
  unsigned int *v18; // r7
  unsigned int *v19; // r6
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r6
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r6
  unsigned int *v28; // r3
  unsigned int v29; // r2
  int v30; // r2
  unsigned int *v31; // r7
  unsigned int *v32; // r6
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r6
  unsigned int *v36; // r3
  unsigned int v37; // r2
  unsigned int *v38; // r3
  unsigned int v39; // r2
  int v40; // r2
  unsigned int *v41; // r7
  unsigned int *v42; // r6
  unsigned int *v43; // r3
  unsigned int v44; // r2
  unsigned int *v45; // r6
  unsigned int *v46; // r3
  unsigned int v47; // r1
  unsigned int *v48; // r3
  unsigned int v49; // r2
  int v50; // r2
  unsigned int *v51; // r7
  unsigned int *v52; // r6
  unsigned int *v53; // r3
  unsigned int v54; // r2
  unsigned int *v55; // r6
  unsigned int *v56; // r3
  unsigned int v57; // r2
  unsigned int *v58; // r3
  unsigned int v59; // r2
  unsigned int *v60; // r3
  unsigned int v61; // r2
  unsigned int *v62; // r3
  unsigned int v63; // r2
  unsigned int *v64; // r3
  unsigned int v65; // r2
  unsigned int *v66; // r3
  unsigned int v67; // r2
  unsigned int *v68; // r3
  unsigned int v69; // r2
  unsigned int *v70; // r3
  unsigned int v71; // r2
  unsigned int *v72; // r3
  unsigned int v73; // r2
  unsigned int *v74; // r3
  unsigned int v75; // r2
  unsigned int *v76; // r3
  unsigned int v77; // r2
  unsigned int *v78; // r3
  unsigned int v79; // r2
  unsigned int *v80; // r3
  unsigned int v81; // r2
  int v82; // [sp+0h] [bp-Ch] BYREF
  unsigned int *v83; // [sp+4h] [bp-8h]

  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 128);
  switch ( a2 )
  {
    case 1:
      PlayScreen::buildMessageScreen((PlayScreen *)&v82, (_DWORD *)a1);
      v30 = v82;
      v31 = v83;
      v32 = *(unsigned int **)(a1 + 572);
      v83 = 0;
      *(_DWORD *)(a1 + 568) = v82;
      *(_DWORD *)(a1 + 572) = v31;
      v82 = 0;
      if ( v32 )
      {
        v33 = v32 + 1;
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
          v70 = v32 + 2;
          __dmb(0xFu);
          do
            v71 = __ldrex(v70);
          while ( __strex(v71 - 1, v70) );
          __dmb(0xFu);
          if ( v71 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
        }
        v30 = *(_DWORD *)(a1 + 568);
        v31 = *(unsigned int **)(a1 + 572);
      }
      v35 = *(unsigned int **)(a1 + 612);
      *(_DWORD *)(a1 + 608) = v30;
      if ( v35 != v31 )
      {
        if ( v31 )
        {
          v36 = v31 + 1;
          __dmb(0xFu);
          do
            v37 = __ldrex(v36);
          while ( __strex(v37 + 1, v36) );
          __dmb(0xFu);
          v35 = *(unsigned int **)(a1 + 612);
        }
        if ( v35 )
        {
          v38 = v35 + 1;
          __dmb(0xFu);
          do
            v39 = __ldrex(v38);
          while ( __strex(v39 - 1, v38) );
          __dmb(0xFu);
          if ( v39 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v35 + 8))(v35);
            v76 = v35 + 2;
            __dmb(0xFu);
            do
              v77 = __ldrex(v76);
            while ( __strex(v77 - 1, v76) );
            __dmb(0xFu);
            if ( v77 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v35 + 12))(v35);
          }
        }
        *(_DWORD *)(a1 + 612) = v31;
      }
      if ( v83 )
        sub_1814C0(v83);
      v13 = *(_DWORD *)(a1 + 568);
      goto LABEL_20;
    case 2:
      PlayScreen::buildLocalServerList((PlayScreen *)&v82, a1);
      v40 = v82;
      v41 = v83;
      v42 = *(unsigned int **)(a1 + 580);
      v83 = 0;
      *(_DWORD *)(a1 + 576) = v82;
      *(_DWORD *)(a1 + 580) = v41;
      v82 = 0;
      if ( v42 )
      {
        v43 = v42 + 1;
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v42 + 8))(v42);
          v68 = v42 + 2;
          __dmb(0xFu);
          do
            v69 = __ldrex(v68);
          while ( __strex(v69 - 1, v68) );
          __dmb(0xFu);
          if ( v69 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v42 + 12))(v42);
        }
        v40 = *(_DWORD *)(a1 + 576);
        v41 = *(unsigned int **)(a1 + 580);
      }
      v45 = *(unsigned int **)(a1 + 612);
      *(_DWORD *)(a1 + 608) = v40;
      if ( v45 != v41 )
      {
        if ( v41 )
        {
          v46 = v41 + 1;
          __dmb(0xFu);
          do
            v47 = __ldrex(v46);
          while ( __strex(v47 + 1, v46) );
          __dmb(0xFu);
          v45 = *(unsigned int **)(a1 + 612);
        }
        if ( v45 )
        {
          v48 = v45 + 1;
          __dmb(0xFu);
          do
            v49 = __ldrex(v48);
          while ( __strex(v49 - 1, v48) );
          __dmb(0xFu);
          if ( v49 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v45 + 8))(v45);
            v72 = v45 + 2;
            __dmb(0xFu);
            do
              v73 = __ldrex(v72);
            while ( __strex(v73 - 1, v72) );
            __dmb(0xFu);
            if ( v73 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v45 + 12))(v45);
          }
        }
        *(_DWORD *)(a1 + 612) = v41;
      }
      if ( v83 )
        sub_1814C0(v83);
      v13 = *(_DWORD *)(a1 + 576);
      goto LABEL_20;
    case 3:
      PlayScreen::buildMCOServerList((PlayScreen *)&v82, (_DWORD *)a1);
      v50 = v82;
      v51 = v83;
      v52 = *(unsigned int **)(a1 + 588);
      v83 = 0;
      *(_DWORD *)(a1 + 584) = v82;
      *(_DWORD *)(a1 + 588) = v51;
      v82 = 0;
      if ( v52 )
      {
        v53 = v52 + 1;
        __dmb(0xFu);
        do
          v54 = __ldrex(v53);
        while ( __strex(v54 - 1, v53) );
        __dmb(0xFu);
        if ( v54 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v52 + 8))(v52);
          v66 = v52 + 2;
          __dmb(0xFu);
          do
            v67 = __ldrex(v66);
          while ( __strex(v67 - 1, v66) );
          __dmb(0xFu);
          if ( v67 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v52 + 12))(v52);
        }
        v50 = *(_DWORD *)(a1 + 584);
        v51 = *(unsigned int **)(a1 + 588);
      }
      v55 = *(unsigned int **)(a1 + 612);
      *(_DWORD *)(a1 + 608) = v50;
      if ( v51 != v55 )
      {
        if ( v51 )
        {
          v56 = v51 + 1;
          __dmb(0xFu);
          do
            v57 = __ldrex(v56);
          while ( __strex(v57 + 1, v56) );
          __dmb(0xFu);
          v55 = *(unsigned int **)(a1 + 612);
        }
        if ( v55 )
        {
          v58 = v55 + 1;
          __dmb(0xFu);
          do
            v59 = __ldrex(v58);
          while ( __strex(v59 - 1, v58) );
          __dmb(0xFu);
          if ( v59 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v55 + 8))(v55);
            v78 = v55 + 2;
            __dmb(0xFu);
            do
              v79 = __ldrex(v78);
            while ( __strex(v79 - 1, v78) );
            __dmb(0xFu);
            if ( v79 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v55 + 12))(v55);
          }
        }
        *(_DWORD *)(a1 + 612) = v51;
      }
      if ( v83 )
        sub_1814C0(v83);
      v13 = *(_DWORD *)(a1 + 584);
      goto LABEL_20;
    case 4:
      PlayScreen::buildJoinRealmsScreen(&v82, a1);
      v3 = v82;
      v4 = v83;
      v5 = *(unsigned int **)(a1 + 596);
      v83 = 0;
      *(_DWORD *)(a1 + 592) = v82;
      *(_DWORD *)(a1 + 596) = v4;
      v82 = 0;
      if ( v5 )
      {
        v6 = v5 + 1;
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        __dmb(0xFu);
        if ( v7 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
          v64 = v5 + 2;
          __dmb(0xFu);
          do
            v65 = __ldrex(v64);
          while ( __strex(v65 - 1, v64) );
          __dmb(0xFu);
          if ( v65 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
        }
        v3 = *(_DWORD *)(a1 + 592);
        v4 = *(unsigned int **)(a1 + 596);
      }
      v8 = *(unsigned int **)(a1 + 612);
      *(_DWORD *)(a1 + 608) = v3;
      if ( v8 != v4 )
      {
        if ( v4 )
        {
          v9 = v4 + 1;
          __dmb(0xFu);
          do
            v10 = __ldrex(v9);
          while ( __strex(v10 + 1, v9) );
          __dmb(0xFu);
          v8 = *(unsigned int **)(a1 + 612);
        }
        if ( v8 )
        {
          v11 = v8 + 1;
          __dmb(0xFu);
          do
            v12 = __ldrex(v11);
          while ( __strex(v12 - 1, v11) );
          __dmb(0xFu);
          if ( v12 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
            v80 = v8 + 2;
            __dmb(0xFu);
            do
              v81 = __ldrex(v80);
            while ( __strex(v81 - 1, v80) );
            __dmb(0xFu);
            if ( v81 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
          }
        }
        *(_DWORD *)(a1 + 612) = v4;
      }
      if ( v83 )
        sub_1814C0(v83);
      v13 = *(_DWORD *)(a1 + 592);
      goto LABEL_20;
    case 5:
      PlayScreen::buildJoinRealmsScreen(&v82, a1);
      v17 = v82;
      v18 = v83;
      v19 = *(unsigned int **)(a1 + 604);
      v83 = 0;
      *(_DWORD *)(a1 + 600) = v82;
      *(_DWORD *)(a1 + 604) = v18;
      v82 = 0;
      if ( v19 )
      {
        v20 = v19 + 1;
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
          v60 = v19 + 2;
          __dmb(0xFu);
          do
            v61 = __ldrex(v60);
          while ( __strex(v61 - 1, v60) );
          __dmb(0xFu);
          if ( v61 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
        }
        v17 = *(_DWORD *)(a1 + 600);
        v18 = *(unsigned int **)(a1 + 604);
      }
      v22 = *(unsigned int **)(a1 + 612);
      *(_DWORD *)(a1 + 608) = v17;
      if ( v22 != v18 )
      {
        if ( v18 )
        {
          v23 = v18 + 1;
          __dmb(0xFu);
          do
            v24 = __ldrex(v23);
          while ( __strex(v24 + 1, v23) );
          __dmb(0xFu);
          v22 = *(unsigned int **)(a1 + 612);
        }
        if ( v22 )
        {
          v25 = v22 + 1;
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 - 1, v25) );
          __dmb(0xFu);
          if ( v26 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
            v74 = v22 + 2;
            __dmb(0xFu);
            do
              v75 = __ldrex(v74);
            while ( __strex(v75 - 1, v74) );
            __dmb(0xFu);
            if ( v75 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
          }
        }
        *(_DWORD *)(a1 + 612) = v18;
      }
      v27 = v83;
      if ( v83 )
      {
        v28 = v83 + 1;
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
          v62 = v27 + 2;
          __dmb(0xFu);
          do
            v63 = __ldrex(v62);
          while ( __strex(v63 - 1, v62) );
          __dmb(0xFu);
          if ( v63 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
        }
      }
      v13 = *(_DWORD *)(a1 + 600);
LABEL_20:
      v14 = *(int **)(a1 + 132);
      v15 = *(int **)(a1 + 136);
      v82 = v13;
      if ( v14 == v15 )
      {
        std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)(a1 + 128), &v82);
      }
      else
      {
        if ( v14 )
        {
          *v14 = v13;
          v14 = *(int **)(a1 + 132);
        }
        *(_DWORD *)(a1 + 132) = v14 + 1;
      }
      break;
    default:
      return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 16))(a1);
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 16))(a1);
}


// ===== _ZN10PlayScreen18setPlayScreenStateE15PlayScreenStateb @ 0x1bf068 =====
PlayScreen *__fastcall PlayScreen::setPlayScreenState(PlayScreen *this, int a2, int a3)
{
  int v3; // r4
  int v5; // r1

  v3 = (int)this;
  if ( a3 || *((_DWORD *)this + 88) != a2 )
  {
    PlayScreen::resetBaseButtons(this);
    PlayScreen::updateHeaderItems(v3, a2);
    *(_DWORD *)(v3 + 352) = a2;
    *(_DWORD *)(v3 + 356) = a2;
    v5 = *(_DWORD *)(PlayScreen::getStateData(v3, a2) + 8);
    return (PlayScreen *)PlayScreen::setMainPanel(v3, v5);
  }
  return this;
}


// ===== _ZN10PlayScreen4initEv @ 0x1bf0a4 =====
void __fastcall PlayScreen::init(PlayScreen *this)
{
  int v2; // r7
  int v3; // r3
  void *v4; // r0
  int v5; // r9
  int v6; // r3
  void *v7; // r0
  int v8; // r9
  int v9; // r3
  void *v10; // r0
  int v11; // r9
  void *v12; // r0
  int Symmetrical; // r0
  int v14; // lr
  int v15; // r0
  int v16; // lr
  Spinner *v17; // r7
  __int64 v18; // r0
  int v19; // r2
  int v20; // r3
  unsigned int *v21; // r7
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r7
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r7
  unsigned int *v28; // r0
  unsigned int *v29; // r3
  unsigned int v30; // r0
  _DWORD *v31; // r0
  int v32; // r3
  void *v33; // r0
  unsigned int *v34; // r3
  unsigned int v35; // r2
  unsigned int *v36; // r3
  unsigned int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  int v48; // [sp+0h] [bp-34h]
  int v49; // [sp+0h] [bp-34h]
  int v50; // [sp+4h] [bp-30h]
  int v51; // [sp+4h] [bp-30h]
  _BYTE v52[4]; // [sp+8h] [bp-2Ch] BYREF
  _BYTE v53[4]; // [sp+Ch] [bp-28h] BYREF
  _BYTE v54[4]; // [sp+10h] [bp-24h] BYREF
  int v55; // [sp+14h] [bp-20h]
  int v56; // [sp+20h] [bp-14h] BYREF
  int v57; // [sp+24h] [bp-10h]
  int v58; // [sp+28h] [bp-Ch]
  int v59; // [sp+2Ch] [bp-8h]

  PlayScreen::_headerTitle((PlayScreen *)&v56, (int)this);
  v2 = operator new(0xACu);
  Touch::THeader::THeader(v2, 0, &v56);
  v3 = v56;
  *((_DWORD *)this + 54) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v56, "gui.back", v53);
  v5 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v5, 1, *((int **)this + 19), &v56, 0, 0);
  v6 = v56;
  *((_DWORD *)this + 55) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v56, "playscreen.new", v53);
  v8 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v8, 2, *((int **)this + 19), &v56, 1, 0);
  v9 = v56;
  *((_DWORD *)this + 56) = v8;
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v10);
  }
  v11 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v56, "gui/spritesheet.png", v52);
  NinePatchFactory::NinePatchFactory(v54, v11, &v56);
  v12 = (void *)(v56 - 12);
  if ( (int *)(v56 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v56 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v12);
  }
  v56 = 34;
  v57 = 43;
  v58 = 14;
  v59 = 14;
  Symmetrical = NinePatchFactory::createSymmetrical((int)v54, (int)&v56, 3, 3, 1107296256, 1107296256);
  v14 = *((_DWORD *)this + 55);
  v56 = 8;
  v58 = 8;
  v59 = 8;
  v57 = 32;
  *(float *)&v48 = (float)*(int *)(v14 + 76);
  *(float *)&v50 = (float)*(int *)(v14 + 80);
  *((_DWORD *)this + 57) = Symmetrical;
  v15 = NinePatchFactory::createSymmetrical((int)v54, (int)&v56, 2, 2, v48, v50);
  v16 = *((_DWORD *)this + 55);
  v58 = 8;
  v59 = 8;
  v57 = 32;
  v56 = 0;
  *(float *)&v49 = (float)*(int *)(v16 + 76);
  *(float *)&v51 = (float)*(int *)(v16 + 80);
  *((_DWORD *)this + 58) = v15;
  *((_DWORD *)this + 59) = NinePatchFactory::createSymmetrical((int)v54, (int)&v56, 2, 2, v49, v51);
  v17 = (Spinner *)operator new(0x6Cu);
  Spinner::Spinner(v17);
  *((_DWORD *)this + 60) = v17;
  GuiElement::setActiveAndVisibility((int)v17, 0);
  MinecraftClient::locateMultiplayer(*((MinecraftClient **)this + 19));
  LODWORD(v18) = getTimeS();
  *((_QWORD *)this + 33) = v18;
  PlayScreen::buildLocalServerList((PlayScreen *)&v56, (int)this);
  v19 = v57;
  v20 = v56;
  v21 = (unsigned int *)*((_DWORD *)this + 145);
  v57 = 0;
  v56 = 0;
  *((_DWORD *)this + 144) = v20;
  *((_DWORD *)this + 145) = v19;
  if ( v21 )
  {
    v22 = v21 + 1;
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
      v36 = v21 + 2;
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
    }
    v24 = (unsigned int *)v57;
    if ( v57 )
    {
      v25 = (unsigned int *)(v57 + 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v24 + 8))(v24);
        v34 = v24 + 2;
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v24 + 12))(v24);
      }
    }
  }
  v27 = (unsigned int *)*((_DWORD *)this + 145);
  v28 = (unsigned int *)*((_DWORD *)this + 153);
  *((_DWORD *)this + 152) = *((_DWORD *)this + 144);
  if ( v27 != v28 )
  {
    if ( v27 )
    {
      v29 = v27 + 1;
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 + 1, v29) );
      __dmb(0xFu);
      v28 = (unsigned int *)*((_DWORD *)this + 153);
    }
    if ( v28 )
      sub_1814C0(v28);
    *((_DWORD *)this + 153) = v27;
  }
  v31 = (_DWORD *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*((_DWORD *)this + 19) + 236) + 36))(*(_DWORD *)(*((_DWORD *)this + 19) + 236));
  std::vector<PingedCompatibleServer>::operator=((_DWORD *)this + 61, v31);
  PlayScreen::setPlayScreenState(this, *((_DWORD *)this + 89), 1);
  v32 = v55;
  *((_BYTE *)this + 620) = 1;
  v33 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v33);
  }
}


// ===== _ZN10PlayScreen17updateRealmsStateEv @ 0x1bf458 =====
PlayScreen *__fastcall PlayScreen::updateRealmsState(PlayScreen *this)
{
  int isMCOCreateServersEnabled; // r5
  int v3; // r3
  PlayScreen *result; // r0
  unsigned int *v5; // r4
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  int v10; // [sp+0h] [bp-Ch] BYREF
  unsigned int *v11; // [sp+4h] [bp-8h]

  isMCOCreateServersEnabled = MojangConnector::isMCOCreateServersEnabled(*(MojangConnector **)(*((_DWORD *)this + 19)
                                                                                             + 52));
  MojangConnector::getMCOServerList(&v10, *(_DWORD *)(*((_DWORD *)this + 19) + 52));
  if ( !v10 )
  {
    if ( isMCOCreateServersEnabled )
      goto LABEL_13;
LABEL_11:
    result = PlayScreen::setPlayScreenState(this, 7, 1);
    goto LABEL_5;
  }
  v3 = *(_DWORD *)(v10 + 12);
  if ( !isMCOCreateServersEnabled )
  {
    if ( v3 )
    {
      result = PlayScreen::setPlayScreenState(this, 6, 1);
      goto LABEL_5;
    }
    goto LABEL_11;
  }
  if ( !v3 )
  {
LABEL_13:
    result = PlayScreen::setPlayScreenState(this, 4, 1);
    goto LABEL_5;
  }
  result = PlayScreen::setPlayScreenState(this, 3, 1);
LABEL_5:
  v5 = v11;
  if ( v11 )
  {
    v6 = v11 + 1;
    __dmb(0xFu);
    do
    {
      v7 = __ldrex(v6);
      result = (PlayScreen *)(v7 - 1);
    }
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v8 = v5 + 2;
      __dmb(0xFu);
      do
      {
        v9 = __ldrex(v8);
        result = (PlayScreen *)(v9 - 1);
      }
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        return (PlayScreen *)(*(int (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  return result;
}


// ===== _ZN10PlayScreen4tickEv @ 0x1bf504 =====
int __fastcall PlayScreen::tick(PlayScreen *this)
{
  int v2; // r1
  double v3; // d8
  double v4; // r0
  unsigned int *v5; // r3
  unsigned int *v6; // r3
  unsigned int v7; // r0
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  double v12; // d8
  double v13; // r0
  __int64 v14; // r0
  __int64 v15; // r0
  int v16; // r3
  int (__fastcall *v17)(int); // r2
  int *v18; // r0
  int v19; // r1
  int *v20; // r7
  int v21; // r5
  int v22; // r0
  int v23; // r3
  int v24; // r6
  int v25; // r5
  _DWORD *v26; // r0
  _DWORD *v27; // r1
  size_t v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r2
  GuiElementContainer *v31; // [sp+0h] [bp-Ch] BYREF
  unsigned int *v32; // [sp+4h] [bp-8h]

  if ( *((_BYTE *)this + 200) )
  {
    PlayScreen::buildLocalServerList((PlayScreen *)&v31, (int)this);
    if ( v32 )
      sub_1814C0(v32);
  }
  if ( *((_BYTE *)this + 201) )
  {
    PlayScreen::updateRealmsState(this);
    *((_BYTE *)this + 201) = 0;
  }
  v2 = *((_DWORD *)this + 88);
  if ( *((_DWORD *)this + 89) != v2 )
  {
    PlayScreen::setPlayScreenState(this, *((_DWORD *)this + 89), 1);
    v2 = *((_DWORD *)this + 88);
  }
  if ( *(_DWORD *)(PlayScreen::getStateData((int)this, v2) + 8) == 3 )
  {
    v12 = *((double *)this + 33) + 10.0;
    LODWORD(v13) = getTimeS();
    if ( v12 < v13 )
    {
      LODWORD(v14) = getTimeS();
      *((_QWORD *)this + 33) = v14;
      PlayScreen::updateMCOServerList(this);
    }
  }
  else
  {
    v3 = *((double *)this + 33) + 1.0;
    LODWORD(v4) = getTimeS();
    if ( v3 < v4 )
    {
      LODWORD(v15) = getTimeS();
      v16 = *(_DWORD *)(*((_DWORD *)this + 19) + 236);
      v17 = *(int (__fastcall **)(int))(*(_DWORD *)v16 + 36);
      *((_QWORD *)this + 33) = v15;
      v18 = (int *)v17(v16);
      v19 = *v18;
      v20 = v18;
      v21 = v18[1];
      v22 = *((_DWORD *)this + 61);
      v23 = -1171354717 * ((*((_DWORD *)this + 62) - v22) >> 2);
      if ( v23 == -1171354717 * ((v21 - v19) >> 2) )
      {
        v24 = v23 - 1;
        if ( v23 )
        {
          v25 = 44 * v24;
          while ( 1 )
          {
            if ( RakNet::SystemAddress::operator!=(v22 + v25 + 20, v19 + v25 + 20)
              || (v26 = *(_DWORD **)(*((_DWORD *)this + 61) + v25),
                  v27 = *(_DWORD **)(*v20 + v25),
                  v28 = *(v26 - 3),
                  v28 != *(v27 - 3))
              || memcmp(v26, v27, v28) )
            {
              std::vector<PingedCompatibleServer>::operator=((_DWORD *)this + 61, v20);
              PlayScreen::buildLocalServerList((PlayScreen *)&v31, (int)this);
              if ( v32 )
                sub_1814C0(v32);
            }
            --v24;
            v25 -= 44;
            if ( v24 == -1 )
              break;
            v22 = *((_DWORD *)this + 61);
            v19 = *v20;
          }
        }
      }
      else
      {
        std::vector<PingedCompatibleServer>::operator=((_DWORD *)this + 61, v20);
        PlayScreen::buildLocalServerList((PlayScreen *)&v31, (int)this);
        if ( v32 )
          sub_1814C0(v32);
      }
    }
  }
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v5 = (unsigned int *)*((_DWORD *)this + 145);
    v31 = (GuiElementContainer *)*((_DWORD *)this + 144);
    v32 = v5;
    if ( v5 )
    {
      v6 = v5 + 1;
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 + 1, v6) );
      __dmb(0xFu);
    }
    PlayScreen::iterateAndHighlightChildren((int)this, &v31);
    v8 = v32;
    if ( v32 )
    {
      v9 = v32 + 1;
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
        v29 = v8 + 2;
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        __dmb(0xFu);
        if ( v30 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
    }
  }
  return Screen::tick((Screen *)this);
}


// ===== _ZN10PlayScreen23onMojangConnectorStatusE22MojangConnectionStatus @ 0x1bf71c =====
void __fastcall PlayScreen::onMojangConnectorStatus(PlayScreen *a1, int a2)
{
  int v3; // r1

  if ( (unsigned int)(*((_DWORD *)a1 + 88) - 11) <= 1 )
    return;
  switch ( a2 )
  {
    case 1:
      v3 = 2;
LABEL_8:
      PlayScreen::setPlayScreenState(a1, v3, 1);
      return;
    case 2:
      PlayScreen::updateRealmsState(a1);
      PlayScreen::updateMCOStatus(a1);
      PlayScreen::updateMCOServerList(a1);
      return;
    case 0:
      v3 = 1;
      goto LABEL_8;
  }
}


// ===== _ZN10PlayScreen6renderEiif @ 0x1c11e8 =====
int __fastcall PlayScreen::render(NinePatchLayer **this, int a2, int a3, float a4)
{
  (*((void (__fastcall **)(NinePatchLayer **, _DWORD))*this + 15))(this, LODWORD(a4));
  NinePatchLayer::draw(
    *(this + 57),
    (Tessellator *)Tessellator::instance,
    (float)*((int *)*(this + 152) + 17) - 3.0,
    (float)*((int *)*(this + 152) + 18) - 3.0);
  PlayScreen::renderControllerButtons((int *)this);
  Screen::render((Screen *)this, a2, a3, a4);
  return (*(int (__fastcall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)*(this + 60) + 12))(
           *(this + 60),
           *(this + 19),
           a2,
           a3);
}


// ===== DATA _ZTV10PlayScreen @ 0x42cec0 =====
// hex: 000000000000000095131b008d151b00e9111c00a5f01b00b9831900b1002e00
// ===== DATA _ZTV10PlayScreen_ptr @ 0x481df4 =====
// hex: c0ce420038aa420058aa42006cf63e00ccbaf50078baf50054baf50044404800
