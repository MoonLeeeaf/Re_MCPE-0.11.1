// ===== _ZN20SelectSkinTypeScreen14setupPositionsEv @ 0x2b06f8 =====
int __fastcall SelectSkinTypeScreen::setupPositions(SelectSkinTypeScreen *this)
{
  int *v2; // r3
  int v3; // r5
  int v4; // r7
  int v5; // kr00_4
  int v6; // lr
  void (__fastcall *v7)(int *, int); // r2
  _DWORD *v8; // r3
  int result; // r0
  int v10; // r1
  _DWORD *v11; // r2
  _DWORD *v12; // r3
  int v13; // kr08_4
  int v14; // r2
  int v15; // r1

  v2 = (int *)*((_DWORD *)this + 57);
  v3 = *((_DWORD *)this + 52);
  v4 = *v2;
  v5 = *((_DWORD *)this + 16);
  v6 = *(_DWORD *)(v3 + 80);
  *(_DWORD *)(v3 + 76) = v5;
  v7 = *(void (__fastcall **)(int *, int))(v4 + 96);
  v2[18] = v6 + 20;
  v2[17] = v5 / 2;
  v7(v2, v5 - 40);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 57) + 20))(*((_DWORD *)this + 57));
  if ( *((_BYTE *)this + 204) )
  {
    v11 = (_DWORD *)*((_DWORD *)this + 54);
    v12 = (_DWORD *)*v11;
    v13 = *((_DWORD *)this + 16);
    v14 = v11[2];
    v15 = *(_DWORD *)(*((_DWORD *)this + 57) + 80) + *(_DWORD *)(*((_DWORD *)this + 57) + 72) + 10;
    result = v13 / 2 - (v12[19] + 10);
    *(_DWORD *)(v14 + 72) = v15;
    v12[17] = result;
    v12[18] = v15;
    *(_DWORD *)(v14 + 68) = v13 / 2 + 10;
  }
  else
  {
    v8 = (_DWORD *)*((_DWORD *)this + 58);
    result = *(_DWORD *)(*((_DWORD *)this + 57) + 80) + *(_DWORD *)(*((_DWORD *)this + 57) + 72) + 20;
    v10 = *((_DWORD *)this + 16) / 2 - v8[19] / 2;
    v8[18] = result;
    v8[17] = v10;
  }
  return result;
}


// ===== _ZN20SelectSkinTypeScreen12mouseClickedEiii @ 0x2b24b0 =====
int __fastcall SelectSkinTypeScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  _DWORD *v9; // r4
  _DWORD *v10; // r9

  if ( *((_BYTE *)this + 204) )
  {
    if ( a4 == 1 )
    {
      v9 = (_DWORD *)*((_DWORD *)this + 54);
      v10 = (_DWORD *)*((_DWORD *)this + 55);
      if ( v9 != v10 )
      {
        while ( !(*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v9 + 52))(*v9, a2, a3) )
        {
          v9 += 2;
          if ( v10 == v9 )
            return Screen::mouseClicked(this, a2, a3, a4);
        }
        *((_DWORD *)this + 53) = *v9;
      }
    }
  }
  return Screen::mouseClicked(this, a2, a3, a4);
}


// ===== _ZN20SelectSkinTypeScreen6renderEiif @ 0x2b28f0 =====
int __fastcall SelectSkinTypeScreen::render(Screen *this, int a2, int a3, float a4)
{
  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].private_data)(this, LODWORD(a4));
  clearDepthStencilBuffer();
  return Screen::render(this, a2, a3, a4);
}


// ===== _ZN20SelectSkinTypeScreen15handleBackEventEb @ 0x2b2f38 =====
int __fastcall SelectSkinTypeScreen::handleBackEvent(SelectSkinTypeScreen *this, int a2)
{
  Screen **v3; // r5
  Screen *v4; // r6

  if ( a2 )
  {
    v3 = (Screen **)*((_DWORD *)this + 19);
    v4 = (Screen *)operator new(0x110u);
    OptionsScreen::OptionsScreen((int)v4, 0, 1, (int)this + 200);
    MinecraftClient::setScreen(v3, v4);
  }
  return 1;
}


// ===== _ZN20SelectSkinTypeScreen13buttonClickedEP6Button @ 0x2b6dac =====
int __fastcall SelectSkinTypeScreen::buttonClicked(int this, Button *a2)
{
  int v2; // r4
  Json::Value *v3; // r6
  int v4; // r2
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r1
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+4h] [bp-44h] BYREF
  char v12; // [sp+8h] [bp-40h] BYREF
  int v13; // [sp+Ch] [bp-3Ch] BYREF
  _DWORD v14[2]; // [sp+10h] [bp-38h] BYREF
  _BYTE v15[8]; // [sp+18h] [bp-30h] BYREF
  _BYTE v16[16]; // [sp+20h] [bp-28h] BYREF
  _BYTE v17[8]; // [sp+30h] [bp-18h] BYREF
  _BYTE v18[16]; // [sp+38h] [bp-10h] BYREF

  v2 = this;
  if ( *(Button **)(this + 232) == a2 )
  {
    sub_3AC20C(&v13, "UploadSkin", v11);
    v3 = (Json::Value *)v18;
    sub_3AC20C(v15, "source", v14);
    Json::Value::Value((Json::Value *)v16, "invalid");
    sub_3AC20C(v17, "skinStoreId", v14);
    Json::Value::Value(v18, v2 + 200);
    v14[0] = v15;
    v14[1] = 2;
    SnoopClient::postSnoopEvent((int)&v13, (int)v15, 2);
    do
    {
      Json::Value::~Value(v3);
      v4 = *((_DWORD *)v3 - 2);
      v5 = (void *)(v4 - 12);
      if ( (int *)(v4 - 12) != &dword_FAFC38 )
      {
        v7 = (unsigned int *)(v4 - 4);
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 <= 0 )
          operator delete(v5);
      }
      v3 = (Json::Value *)((char *)v3 - 24);
    }
    while ( v3 != (Json::Value *)&v12 );
    v6 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v9 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v6);
    }
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 40))(v2, 1);
  }
  return this;
}


// ===== _ZN20SelectSkinTypeScreenD2Ev @ 0x2b7614 =====
// Alternative name is '_ZN20SelectSkinTypeScreenD1Ev'
void __fastcall SelectSkinTypeScreen::~SelectSkinTypeScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  char *v4; // r6
  char *v5; // r9
  char *v6; // r4
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  char *v12; // r0
  int v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2

  v2 = *((_DWORD *)this + 58);
  this->ext_data = (XExtData *)&off_440200;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 57);
  *((_DWORD *)this + 58) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = (char *)*((_DWORD *)this + 54);
  v5 = (char *)*((_DWORD *)this + 55);
  *((_DWORD *)this + 57) = 0;
  if ( v4 == v5 )
  {
    v12 = v4;
  }
  else
  {
    v6 = v4;
    do
    {
      while ( 1 )
      {
        v7 = (unsigned int *)*((_DWORD *)v6 + 1);
        v8 = v7 + 1;
        if ( v7 )
        {
          __dmb(0xFu);
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 - 1, v8) );
          __dmb(0xFu);
          if ( v9 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
            v10 = v7 + 2;
            __dmb(0xFu);
            do
              v11 = __ldrex(v10);
            while ( __strex(v11 - 1, v10) );
            __dmb(0xFu);
            if ( v11 == 1 )
              break;
          }
        }
        v6 += 8;
        if ( v5 == v6 )
          goto LABEL_16;
      }
      v6 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    }
    while ( v5 != v6 );
LABEL_16:
    v12 = (char *)*((_DWORD *)this + 54);
  }
  if ( v12 )
    operator delete(v12);
  v13 = *((_DWORD *)this + 52);
  if ( v13 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
  v14 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 52) = 0;
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v15);
  }
  Screen::~Screen(this);
}


// ===== _ZN20SelectSkinTypeScreenD0Ev @ 0x2b7734 =====
void __fastcall SelectSkinTypeScreen::~SelectSkinTypeScreen(Screen *this)
{
  SelectSkinTypeScreen::~SelectSkinTypeScreen(this);
  operator delete(this);
}


// ===== _ZN20SelectSkinTypeScreen13mouseReleasedEiii @ 0x2b99c4 =====
int __fastcall SelectSkinTypeScreen::mouseReleased(SelectSkinTypeScreen *this, int a2, int a3, int a4)
{
  int v9; // r0
  const Skin *v10; // r8
  int SkinRepository; // r0
  const char *v12; // r9
  int v13; // r0
  const char *v14; // r9
  Json::Value *v15; // r11
  int v16; // r2
  void *v17; // r0
  void *v18; // r0
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  _BYTE v23[4]; // [sp+Ch] [bp-60h] BYREF
  char v24; // [sp+10h] [bp-5Ch] BYREF
  int v25; // [sp+14h] [bp-58h] BYREF
  _DWORD v26[2]; // [sp+18h] [bp-54h] BYREF
  _BYTE v27[8]; // [sp+20h] [bp-4Ch] BYREF
  _BYTE v28[16]; // [sp+28h] [bp-44h] BYREF
  _BYTE v29[8]; // [sp+38h] [bp-34h] BYREF
  _BYTE v30[16]; // [sp+40h] [bp-2Ch] BYREF
  _BYTE v31[8]; // [sp+50h] [bp-1Ch] BYREF
  _BYTE v32[20]; // [sp+58h] [bp-14h] BYREF

  if ( *((_BYTE *)this + 204) )
  {
    if ( a4 == 1 )
    {
      v9 = *((_DWORD *)this + 53);
      if ( v9 )
      {
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 52))(v9) )
        {
          v10 = *(const Skin **)(*((_DWORD *)this + 53) + 120);
          SkinRepository = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
          v12 = "slim";
          SkinRepository::setSkin(SkinRepository, v10);
          v13 = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
          SkinRepository::setLastCustomSkin(v13, v10);
          sub_3AC20C(&v25, "UploadSkin", v23);
          if ( *((_DWORD *)v10 + 4) != 1 )
            v12 = "default";
          sub_3AC20C(v27, "skinType", v26);
          Json::Value::Value((Json::Value *)v28, v12);
          v14 = "url";
          if ( !*((_BYTE *)this + 205) )
            v14 = "file";
          sub_3AC20C(v29, "source", v26);
          Json::Value::Value((Json::Value *)v30, v14);
          sub_3AC20C(v31, "skinStoreId", v26);
          v15 = (Json::Value *)v32;
          Json::Value::Value(v32, (char *)this + 200);
          v26[0] = v27;
          v26[1] = 3;
          SnoopClient::postSnoopEvent((int)&v25, (int)v27, 3);
          do
          {
            Json::Value::~Value(v15);
            v16 = *((_DWORD *)v15 - 2);
            v17 = (void *)(v16 - 12);
            if ( (int *)(v16 - 12) != &dword_FAFC38 )
            {
              v19 = (unsigned int *)(v16 - 4);
              __dmb(0xFu);
              do
                v20 = __ldrex(v19);
              while ( __strex(v20 - 1, v19) );
              __dmb(0xFu);
              if ( v20 <= 0 )
                operator delete(v17);
            }
            v15 = (Json::Value *)((char *)v15 - 24);
          }
          while ( v15 != (Json::Value *)&v24 );
          v18 = (void *)(v25 - 12);
          if ( (int *)(v25 - 12) != &dword_FAFC38 )
          {
            v21 = (unsigned int *)(v25 - 4);
            __dmb(0xFu);
            do
              v22 = __ldrex(v21);
            while ( __strex(v22 - 1, v21) );
            __dmb(0xFu);
            if ( v22 <= 0 )
              operator delete(v18);
          }
          (*(void (__fastcall **)(SelectSkinTypeScreen *, int))(*(_DWORD *)this + 40))(this, 1);
        }
        *((_DWORD *)this + 53) = 0;
      }
    }
  }
  return Screen::mouseReleased((Screen *)this, a2, a3, a4);
}


// ===== _ZN20SelectSkinTypeScreenC1EbbRKSs @ 0x2cff88 =====
// Alternative name is '_ZN20SelectSkinTypeScreenC2EbbRKSs'
int __fastcall SelectSkinTypeScreen::SelectSkinTypeScreen(int a1, char a2, char a3, int a4)
{
  Screen::Screen((Screen *)a1);
  *(_DWORD *)a1 = &off_440200;
  sub_3AB8DC(a1 + 200, a4);
  *(_BYTE *)(a1 + 204) = a2;
  *(_BYTE *)(a1 + 205) = a3;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  return a1;
}


// ===== _ZN20SelectSkinTypeScreen4initEv @ 0x2d64e8 =====
void __fastcall SelectSkinTypeScreen::init(SelectSkinTypeScreen *this)
{
  int v2; // r10
  char *v3; // r0
  int v4; // r0
  void *v5; // r0
  _DWORD *v6; // r3
  _DWORD *v7; // r2
  int v8; // r11
  int SkinRepository; // r0
  int DefaultSkin; // r0
  Textures *v11; // r3
  const Skin *v12; // r11
  void *v13; // r0
  void *v14; // r10
  unsigned int *v15; // r0
  unsigned int *v16; // r3
  unsigned int *v17; // r2
  unsigned int v18; // r1
  void **v19; // r3
  char *v20; // r1
  char *v21; // r3
  unsigned int *v22; // r2
  unsigned int v23; // r1
  int v24; // r0
  int v25; // r0
  Textures *v26; // r3
  const Skin *v27; // r11
  void *v28; // r0
  void *v29; // r10
  unsigned int *v30; // r0
  unsigned int *v31; // r3
  unsigned int *v32; // r2
  unsigned int v33; // r1
  void **v34; // r3
  char *v35; // r1
  char *v36; // r3
  unsigned int *v37; // r2
  unsigned int v38; // r1
  void **v39; // r11
  void **v40; // r12
  void **i; // r10
  _DWORD *v42; // r3
  _DWORD *v43; // r2
  void *v44; // r1
  char *v45; // r12
  Touch::TButton *v46; // r10
  int v47; // r0
  void *v48; // r0
  void *v49; // r0
  unsigned int *v50; // r3
  int *v51; // r11
  int v52; // r2
  int v53; // t1
  void *v54; // r0
  void *v55; // r0
  _DWORD *v56; // r3
  _DWORD *v57; // r1
  void *v58; // r2
  int v59; // r10
  const char *v60; // r1
  int v61; // r9
  int v62; // r0
  void *v63; // r0
  void *v64; // r0
  unsigned int *v65; // r2
  int *v66; // r8
  int v67; // r3
  int v68; // t1
  void *v69; // r0
  void *v70; // r0
  _DWORD *v71; // r3
  _DWORD *v72; // r1
  void *v73; // r2
  unsigned int *v74; // r3
  unsigned int *v75; // r2
  unsigned int v76; // r1
  unsigned int *v77; // r3
  unsigned int *v78; // r2
  unsigned int v79; // r1
  char *v80; // r3
  unsigned int *v81; // r2
  unsigned int v82; // r1
  char *v83; // r3
  unsigned int *v84; // r2
  unsigned int v85; // r1
  unsigned int *v86; // r3
  int v87; // r1
  unsigned int *v88; // r2
  int v89; // r10
  unsigned int *v90; // r3
  int v91; // r2
  unsigned int *v92; // r3
  int v93; // r2
  unsigned int *v94; // r3
  int v95; // r2
  unsigned int *v96; // r3
  int v97; // r2
  unsigned int *v98; // r3
  int v99; // r2
  char *v100; // [sp+18h] [bp-20h]
  void **v101; // [sp+18h] [bp-20h]
  char *v102; // [sp+18h] [bp-20h]
  char *v103; // [sp+18h] [bp-20h]
  char *v104; // [sp+18h] [bp-20h]
  MinecraftClient *v105; // [sp+1Ch] [bp-1Ch]
  unsigned int *v106; // [sp+1Ch] [bp-1Ch]
  unsigned int *v107; // [sp+1Ch] [bp-1Ch]
  char *v108; // [sp+1Ch] [bp-1Ch]
  char *v109; // [sp+1Ch] [bp-1Ch]
  unsigned int *v110; // [sp+1Ch] [bp-1Ch]
  unsigned int *v111; // [sp+1Ch] [bp-1Ch]
  Textures *v112; // [sp+20h] [bp-18h]
  Textures *v113; // [sp+20h] [bp-18h]
  void **v114; // [sp+20h] [bp-18h]
  char **v115; // [sp+24h] [bp-14h]
  char v116[4]; // [sp+2Ch] [bp-Ch] BYREF
  int v117; // [sp+34h] [bp-4h] BYREF
  int v118; // [sp+38h] [bp+0h] BYREF
  void *v119; // [sp+3Ch] [bp+4h] BYREF
  unsigned int *v120; // [sp+40h] [bp+8h]
  int v121; // [sp+44h] [bp+Ch]

  sub_3AC20C(&v119, byte_3DA938, &v118);
  v2 = operator new(0xACu);
  Touch::THeader::THeader(v2, 0, &v119);
  v3 = (char *)v119 - 12;
  if ( (char *)v119 - 12 != (char *)&dword_FAFC38 )
  {
    v94 = (unsigned int *)((char *)v119 - 4);
    __dmb(0xFu);
    do
      v95 = __ldrex(v94);
    while ( __strex(v95 - 1, v94) );
    __dmb(0xFu);
    if ( v95 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 52);
  *((_DWORD *)this + 52) = v2;
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    v5 = (void *)*((_DWORD *)this + 52);
  }
  else
  {
    v5 = (void *)v2;
  }
  v6 = (_DWORD *)*((_DWORD *)this + 21);
  v7 = (_DWORD *)*((_DWORD *)this + 22);
  v119 = v5;
  if ( v6 == v7 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v119);
  }
  else
  {
    if ( v6 )
    {
      *v6 = v5;
      v6 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v6 + 1;
  }
  v8 = *((unsigned __int8 *)this + 204);
  if ( *((_BYTE *)this + 204) )
  {
    SkinRepository = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
    DefaultSkin = SkinRepository::getDefaultSkin(SkinRepository, 1);
    v115 = (char **)((char *)this + 216);
    v11 = *(Textures **)(*((_DWORD *)this + 19) + 308);
    v119 = 0;
    v120 = 0;
    v112 = v11;
    v12 = (const Skin *)DefaultSkin;
    v13 = (void *)operator new(0x98u);
    v119 = v13;
    if ( v13 )
    {
      SkinsButton::SkinsButton((SkinsButton *)v13, v12, 0, v112, 1, 0);
      v14 = v119;
    }
    else
    {
      v14 = 0;
    }
    v15 = (unsigned int *)operator new(0x14u);
    if ( v15 )
    {
      v15[1] = 1;
      v15[2] = 1;
      v15[3] = (unsigned int)v14;
      *v15 = (unsigned int)&off_431710;
    }
    v16 = v120;
    v120 = v15;
    if ( v16 )
    {
      v17 = v16 + 1;
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
      {
        v107 = v16;
        (*(void (__fastcall **)(unsigned int *))(*v16 + 8))(v16);
        v77 = v107;
        __dmb(0xFu);
        v78 = v77 + 2;
        do
          v79 = __ldrex(v78);
        while ( __strex(v79 - 1, v78) );
        __dmb(0xFu);
        if ( v79 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v107 + 12))(v107);
      }
    }
    v19 = (void **)*((_DWORD *)this + 55);
    if ( v19 == *((void ***)this + 56) )
    {
      std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton>>(v115, &v119);
    }
    else
    {
      if ( v19 )
      {
        *v19 = v119;
        v19[1] = 0;
        v20 = (char *)v120;
        v120 = 0;
        v19[1] = v20;
        v119 = 0;
      }
      *((_DWORD *)this + 55) = v19 + 2;
    }
    v21 = (char *)v120;
    if ( v120 )
    {
      v22 = v120 + 1;
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 == 1 )
      {
        v108 = v21;
        (*(void (__fastcall **)(char *))(*(_DWORD *)v21 + 8))(v21);
        v80 = v108;
        __dmb(0xFu);
        v81 = (unsigned int *)(v80 + 8);
        do
          v82 = __ldrex(v81);
        while ( __strex(v82 - 1, v81) );
        __dmb(0xFu);
        if ( v82 == 1 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v108 + 12))(v108);
      }
    }
    v24 = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
    v25 = SkinRepository::getDefaultSkin(v24, 0);
    v26 = *(Textures **)(*((_DWORD *)this + 19) + 308);
    v119 = 0;
    v120 = 0;
    v113 = v26;
    v27 = (const Skin *)v25;
    v28 = (void *)operator new(0x98u);
    v119 = v28;
    if ( v28 )
    {
      SkinsButton::SkinsButton((SkinsButton *)v28, v27, 0, v113, 1, 0);
      v29 = v119;
    }
    else
    {
      v29 = 0;
    }
    v30 = (unsigned int *)operator new(0x14u);
    if ( v30 )
    {
      v30[1] = 1;
      v30[2] = 1;
      v30[3] = (unsigned int)v29;
      *v30 = (unsigned int)&off_431710;
    }
    v31 = v120;
    v120 = v30;
    if ( v31 )
    {
      v32 = v31 + 1;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
      {
        v106 = v31;
        (*(void (__fastcall **)(unsigned int *))(*v31 + 8))(v31);
        v74 = v106;
        __dmb(0xFu);
        v75 = v74 + 2;
        do
          v76 = __ldrex(v75);
        while ( __strex(v76 - 1, v75) );
        __dmb(0xFu);
        if ( v76 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v106 + 12))(v106);
      }
    }
    v34 = (void **)*((_DWORD *)this + 55);
    if ( v34 == *((void ***)this + 56) )
    {
      std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton>>(v115, &v119);
    }
    else
    {
      if ( v34 )
      {
        *v34 = v119;
        v34[1] = 0;
        v35 = (char *)v120;
        v120 = 0;
        v34[1] = v35;
        v119 = 0;
      }
      *((_DWORD *)this + 55) = v34 + 2;
    }
    v36 = (char *)v120;
    if ( v120 )
    {
      v37 = v120 + 1;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
      {
        v109 = v36;
        (*(void (__fastcall **)(char *))(*(_DWORD *)v36 + 8))(v36);
        v83 = v109;
        __dmb(0xFu);
        v84 = (unsigned int *)(v83 + 8);
        do
          v85 = __ldrex(v84);
        while ( __strex(v85 - 1, v84) );
        __dmb(0xFu);
        if ( v85 == 1 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v109 + 12))(v109);
      }
    }
    v39 = (void **)*((_DWORD *)this + 54);
    v40 = (void **)((char *)this + 128);
    for ( i = (void **)*((_DWORD *)this + 55); i != v39; v39 += 2 )
    {
      v42 = (_DWORD *)*((_DWORD *)this + 33);
      v43 = (_DWORD *)*((_DWORD *)this + 34);
      v44 = *v39;
      v119 = *v39;
      if ( v42 == v43 )
      {
        v101 = v40;
        std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v40, (int *)&v119);
        v40 = v101;
      }
      else
      {
        if ( v42 )
        {
          *v42 = v44;
          v42 = (_DWORD *)*((_DWORD *)this + 33);
        }
        *((_DWORD *)this + 33) = v42 + 1;
      }
    }
    v114 = v40;
    v45 = v116;
  }
  else
  {
    sub_3AC20C(&v117, "gui.ok", v116);
    v119 = (void *)v8;
    v120 = (unsigned int *)v8;
    v121 = v8;
    I18n::get(&v118, &v117, &v119);
    v105 = (MinecraftClient *)*((_DWORD *)this + 19);
    v46 = (Touch::TButton *)operator new(0xB0u);
    Touch::TButton::TButton(v46, v8, &v118, v105, v8, 0x7FFFFFFF);
    v47 = *((_DWORD *)this + 58);
    v45 = v116;
    *((_DWORD *)this + 58) = v46;
    if ( v47 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v47 + 4))(v47);
      v45 = v116;
    }
    v48 = (void *)(v118 - 12);
    if ( (int *)(v118 - 12) != &dword_FAFC38 )
    {
      v90 = (unsigned int *)(v118 - 4);
      __dmb(0xFu);
      do
        v91 = __ldrex(v90);
      while ( __strex(v91 - 1, v90) );
      __dmb(0xFu);
      if ( v91 <= 0 )
      {
        operator delete(v48);
        v45 = v116;
      }
    }
    v49 = v119;
    v50 = v120;
    if ( v119 != v120 )
    {
      v51 = (int *)v119;
      do
      {
        v53 = *v51++;
        v52 = v53;
        v54 = (void *)(v53 - 12);
        if ( (int *)(v53 - 12) != &dword_FAFC38 )
        {
          v88 = (unsigned int *)(v52 - 4);
          __dmb(0xFu);
          do
            v89 = __ldrex(v88);
          while ( __strex(v89 - 1, v88) );
          __dmb(0xFu);
          if ( v89 <= 0 )
          {
            v111 = v50;
            v103 = v45;
            operator delete(v54);
            v45 = v103;
            v50 = v111;
          }
        }
      }
      while ( v50 != (unsigned int *)v51 );
      v49 = v119;
    }
    if ( v49 )
    {
      v100 = v45;
      operator delete(v49);
      v45 = v100;
    }
    v55 = (void *)(v117 - 12);
    if ( (int *)(v117 - 12) != &dword_FAFC38 )
    {
      v92 = (unsigned int *)(v117 - 4);
      __dmb(0xFu);
      do
        v93 = __ldrex(v92);
      while ( __strex(v93 - 1, v92) );
      __dmb(0xFu);
      if ( v93 <= 0 )
      {
        v104 = v45;
        operator delete(v55);
        v45 = v104;
      }
    }
    v56 = (_DWORD *)*((_DWORD *)this + 21);
    v57 = (_DWORD *)*((_DWORD *)this + 22);
    v58 = (void *)*((_DWORD *)this + 58);
    v119 = v58;
    if ( v56 == v57 )
    {
      v102 = v45;
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v119);
      v45 = v102;
    }
    else
    {
      if ( v56 )
      {
        *v56 = v58;
        v56 = (_DWORD *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v56 + 1;
    }
    v114 = (void **)((char *)this + 128);
  }
  v59 = *((_DWORD *)this + 19);
  v60 = "skins.information.selectSkin";
  if ( !*((_BYTE *)this + 204) )
    v60 = "skins.information.invalidCustomSkin";
  sub_3AC20C(&v117, v60, v45);
  v119 = 0;
  v120 = 0;
  v121 = 0;
  I18n::get(&v118, &v117, &v119);
  v61 = operator new(0x90u);
  Label::Label(v61, v59, &v118, (int *)&Color::WHITE, 0, 0, 0, 1);
  v62 = *((_DWORD *)this + 57);
  *((_DWORD *)this + 57) = v61;
  if ( v62 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v62 + 4))(v62);
  v63 = (void *)(v118 - 12);
  if ( (int *)(v118 - 12) != &dword_FAFC38 )
  {
    v98 = (unsigned int *)(v118 - 4);
    __dmb(0xFu);
    do
      v99 = __ldrex(v98);
    while ( __strex(v99 - 1, v98) );
    __dmb(0xFu);
    if ( v99 <= 0 )
      operator delete(v63);
  }
  v64 = v119;
  v65 = v120;
  if ( v119 != v120 )
  {
    v66 = (int *)v119;
    do
    {
      v68 = *v66++;
      v67 = v68;
      v69 = (void *)(v68 - 12);
      if ( (int *)(v68 - 12) != &dword_FAFC38 )
      {
        v86 = (unsigned int *)(v67 - 4);
        __dmb(0xFu);
        do
          v87 = __ldrex(v86);
        while ( __strex(v87 - 1, v86) );
        __dmb(0xFu);
        if ( v87 <= 0 )
        {
          v110 = v65;
          operator delete(v69);
          v65 = v110;
        }
      }
    }
    while ( v65 != (unsigned int *)v66 );
    v64 = v119;
  }
  if ( v64 )
    operator delete(v64);
  v70 = (void *)(v117 - 12);
  if ( (int *)(v117 - 12) != &dword_FAFC38 )
  {
    v96 = (unsigned int *)(v117 - 4);
    __dmb(0xFu);
    do
      v97 = __ldrex(v96);
    while ( __strex(v97 - 1, v96) );
    __dmb(0xFu);
    if ( v97 <= 0 )
      operator delete(v70);
  }
  Label::setCentered(*((_DWORD *)this + 57), 1);
  v71 = (_DWORD *)*((_DWORD *)this + 33);
  v72 = (_DWORD *)*((_DWORD *)this + 34);
  v73 = (void *)*((_DWORD *)this + 57);
  v119 = v73;
  if ( v71 == v72 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v114, (int *)&v119);
  }
  else
  {
    if ( v71 )
    {
      *v71 = v73;
      v71 = (_DWORD *)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v71 + 1;
  }
}


// ===== DATA _ZTV20SelectSkinTypeScreen @ 0x4401f8 =====
// hex: 000000000000000015762b0035772b00f1282b00e9642d00f9062b00b1002e00
// ===== DATA _ZTV20SelectSkinTypeScreen_ptr @ 0x483374 =====
// hex: f8014400b0d64300c8d9430008d14300ac36fa00b0e2430048d1430021082b00
