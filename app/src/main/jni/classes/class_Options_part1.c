// ===== _ZN7OptionsD2Ev @ 0x1f53a0 =====
// Alternative name is '_ZN7OptionsD1Ev'
void __fastcall Options::~Options(Options *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  int v17; // r3
  void *v18; // r0
  int v19; // r3
  void *v20; // r0
  int v21; // r3
  void *v22; // r0
  int v23; // r3
  void *v24; // r0
  int v25; // r3
  void *v26; // r0
  int v27; // r3
  void *v28; // r0
  int v29; // r3
  void *v30; // r0
  int v31; // r3
  void *v32; // r0
  int v33; // r3
  void *v34; // r0
  int v35; // r3
  void *v36; // r0
  int v37; // r3
  void *v38; // r0
  int v39; // r3
  void *v40; // r0
  int v41; // r3
  void *v42; // r0
  int v43; // r3
  void *v44; // r0
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r3
  int v58; // r2
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  unsigned int *v71; // r3
  int v72; // r2
  unsigned int *v73; // r3
  int v74; // r2
  unsigned int *v75; // r3
  int v76; // r2
  unsigned int *v77; // r3
  int v78; // r2
  unsigned int *v79; // r3
  int v80; // r2
  unsigned int *v81; // r3
  int v82; // r2
  unsigned int *v83; // r3
  int v84; // r2
  unsigned int *v85; // r3
  int v86; // r2

  v2 = (void *)*((_DWORD *)this + 79);
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 78);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 77);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v85 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 67);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v83 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v8);
  }
  v9 = *((_DWORD *)this + 41);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v81 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v10);
  }
  v11 = *((_DWORD *)this + 39);
  v12 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v79 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v12);
  }
  v13 = *((_DWORD *)this + 37);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v77 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 35);
  v16 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v75 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v16);
  }
  v17 = *((_DWORD *)this + 33);
  v18 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v73 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v74 = __ldrex(v73);
    while ( __strex(v74 - 1, v73) );
    __dmb(0xFu);
    if ( v74 <= 0 )
      operator delete(v18);
  }
  v19 = *((_DWORD *)this + 31);
  v20 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v71 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 - 1, v71) );
    __dmb(0xFu);
    if ( v72 <= 0 )
      operator delete(v20);
  }
  v21 = *((_DWORD *)this + 29);
  v22 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v69 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v70 = __ldrex(v69);
    while ( __strex(v70 - 1, v69) );
    __dmb(0xFu);
    if ( v70 <= 0 )
      operator delete(v22);
  }
  v23 = *((_DWORD *)this + 27);
  v24 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v67 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v24);
  }
  v25 = *((_DWORD *)this + 25);
  v26 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v26);
  }
  v27 = *((_DWORD *)this + 23);
  v28 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v28);
  }
  v29 = *((_DWORD *)this + 21);
  v30 = (void *)(v29 - 12);
  if ( (int *)(v29 - 12) != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v30);
  }
  v31 = *((_DWORD *)this + 19);
  v32 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v59 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v32);
  }
  v33 = *((_DWORD *)this + 17);
  v34 = (void *)(v33 - 12);
  if ( (int *)(v33 - 12) != &dword_FAFC38 )
  {
    v57 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v34);
  }
  v35 = *((_DWORD *)this + 15);
  v36 = (void *)(v35 - 12);
  if ( (int *)(v35 - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v36);
  }
  v37 = *((_DWORD *)this + 13);
  v38 = (void *)(v37 - 12);
  if ( (int *)(v37 - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v38);
  }
  v39 = *((_DWORD *)this + 11);
  v40 = (void *)(v39 - 12);
  if ( (int *)(v39 - 12) != &dword_FAFC38 )
  {
    v51 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v40);
  }
  v41 = *((_DWORD *)this + 9);
  v42 = (void *)(v41 - 12);
  if ( (int *)(v41 - 12) != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v41 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v42);
  }
  v43 = *((_DWORD *)this + 8);
  v44 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v44);
  }
}


// ===== _ZN7Options6OptionD2Ev @ 0x28c000 =====
// Alternative name is '_ZN7Options6OptionD1Ev'
void __fastcall Options::Option::~Option(Options::Option *this)
{
  int v1; // r2
  void *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3

  v1 = *((_DWORD *)this + 1);
  v2 = (void *)(v1 - 12);
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN7Options21_renderDistanceLevelsEv @ 0x29e5e0 =====
int *__fastcall Options::_renderDistanceLevels(Options *this)
{
  __int64 v1; // r0

  v1 = ((__int64 (__fastcall *)(int))*(_DWORD *)(*(_DWORD *)AppPlatform::_singleton + 204))(AppPlatform::_singleton);
  if ( v1 > 513802240 )
    return &Options::RENDERDISTANCE_LEVELS_512PLUS;
  if ( v1 > 241172480 )
    return &Options::RENDERDISTANCE_LEVELS_256PLUS;
  return &Options::RENDERDISTANCE_LEVELS_LOMEM;
}


// ===== _ZN7Options19onScreenSizeChangedEii @ 0x29e638 =====
int __fastcall Options::onScreenSizeChanged(int this, int a2, int a3)
{
  float v3; // s15
  float v4; // s14
  float v5; // s15

  v3 = *(float *)(this + 300);
  v4 = 0.0;
  if ( v3 != 0.0 )
  {
    *(_DWORD *)(this + 300) = 0;
    v5 = (float)(v3 - 3.0) / (float)((float)((float)a3 * 0.010417) - 3.0);
    if ( v5 >= 0.0 )
      v4 = v5;
    if ( v4 > 1.0 )
      v4 = 1.0;
    *(float *)(this + 296) = v4;
  }
  return this;
}


// ===== _ZN7Options18setDefaultSkinTypeEv @ 0x29e69c =====
int __fastcall Options::setDefaultSkinType(MinecraftClient **this)
{
  int SkinRepository; // r0
  int v3; // r1
  const Skin *DefaultSkin; // r5
  int v5; // r0

  SkinRepository = MinecraftClient::getSkinRepository(*(this + 59));
  if ( *((int *)*(this + 59) + 99) > 0 )
    v3 = 2;
  else
    v3 = 3;
  DefaultSkin = (const Skin *)SkinRepository::getDefaultSkin(SkinRepository, v3);
  v5 = MinecraftClient::getSkinRepository(*(this + 59));
  return SkinRepository::setSkin(v5, DefaultSkin);
}


// ===== _ZN7Options10getMessageEPKNS_6OptionE @ 0x29e6d0 =====
Options *__fastcall Options::getMessage(Options *this, const Options::Option *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Options::getMessage - Not implemented", v4);
  return this;
}


// ===== _ZN7Options9readFloatERKSsRf @ 0x29e6ec =====
bool __fastcall Options::readFloat(const char **a1, _DWORD *a2)
{
  if ( sub_3AA440((int)a1, "true") && sub_3AA440((int)a1, "YES") )
  {
    if ( sub_3AA440((int)a1, "false") && sub_3AA440((int)a1, "NO") )
    {
      return sscanf(*a1, "%f", a2) != 0;
    }
    else
    {
      *a2 = 0;
      return 1;
    }
  }
  else
  {
    *a2 = 1065353216;
    return 1;
  }
}


// ===== _ZN7Options7readIntERKSsRi @ 0x29e760 =====
bool __fastcall Options::readInt(const char **a1, _DWORD *a2)
{
  if ( sub_3AA440((int)a1, "true") && sub_3AA440((int)a1, "YES") )
  {
    if ( sub_3AA440((int)a1, "false") && sub_3AA440((int)a1, "NO") )
    {
      return sscanf(*a1, "%d", a2) != 0;
    }
    else
    {
      *a2 = 0;
      return 1;
    }
  }
  else
  {
    *a2 = 1;
    return 1;
  }
}


// ===== _ZN7Options8readBoolERKSsRb @ 0x29e7d0 =====
int __fastcall Options::readBool(int *a1, _BYTE *a2)
{
  int v3; // r4
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  int v8; // [sp+4h] [bp-4h] BYREF

  Util::stringTrim((int)&v8, a1);
  if ( sub_3AA440((int)&v8, "true") && sub_3AA440((int)&v8, "1") && sub_3AA440((int)&v8, "YES") )
  {
    if ( sub_3AA440((int)&v8, "false") && sub_3AA440((int)&v8, "0") && sub_3AA440((int)&v8, "NO") )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      *a2 = 0;
    }
  }
  else
  {
    v3 = 1;
    *a2 = 1;
  }
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return v3;
}


// ===== _ZN7Options18notifyOptionUpdateEPKNS_6OptionEb @ 0x29e89c =====
void __fastcall Options::notifyOptionUpdate(MinecraftClient **this, const Options::Option *a2, bool a3)
{
  MinecraftClient::optionUpdated(*(this + 59), a2, a3);
}


// ===== _ZN7Options18notifyOptionUpdateEPKNS_6OptionEf @ 0x29e8a4 =====
MinecraftClient *__fastcall Options::notifyOptionUpdate(int a1, int *a2, float a3)
{
  return MinecraftClient::optionUpdated(*(MinecraftClient **)(a1 + 236), a2, a3);
}


// ===== _ZN7Options18notifyOptionUpdateEPKNS_6OptionEi @ 0x29e8ac =====
LocalPlayer *__fastcall Options::notifyOptionUpdate(LocalPlayer **this, const Options::Option *a2, int a3)
{
  return MinecraftClient::optionUpdated(*(this + 59), a2, a3);
}


// ===== _ZN7Options9getValuesEPKNS_6OptionE @ 0x29e8b4 =====
Options *__fastcall Options::getValues(Options *this, const Options::Option *a2, int *a3)
{
  Options *v3; // r4
  int v5; // r1
  int v6; // r3
  unsigned int v7; // r6
  char *v8; // r3
  const void *v9; // r1
  int v10; // r2
  size_t v11; // r5
  int v12; // r1
  Options *v13; // r5
  int v14; // r2
  unsigned int v15; // r6

  v3 = this;
  if ( a3 == &Options::Option::DIFFICULTY )
  {
    *((_DWORD *)this + 2) = 0;
    v5 = dword_FA214C;
    v6 = Options::DIFFICULTY_LEVELS;
    *((_DWORD *)this + 1) = 0;
    *(_DWORD *)this = 0;
    v7 = (v5 - v6) >> 2;
    if ( v7 )
    {
      if ( v7 >= 0x40000000 )
        goto LABEL_20;
      v7 *= 4;
      v8 = (char *)operator new(v7);
    }
    else
    {
      v8 = 0;
    }
    *(_DWORD *)v3 = v8;
    *((_DWORD *)v3 + 1) = v8;
    v9 = (const void *)Options::DIFFICULTY_LEVELS;
    v10 = dword_FA214C;
    *((_DWORD *)v3 + 2) = &v8[v7];
    v11 = (v10 - (int)v9) >> 2;
    if ( v11 )
    {
LABEL_15:
      v11 *= 4;
      v8 = (char *)memmove(v8, v9, v11);
    }
LABEL_10:
    *((_DWORD *)v3 + 1) = &v8[v11];
    return v3;
  }
  if ( a3 == &Options::Option::VIEW_DISTANCE )
  {
    this = (Options *)Options::_renderDistanceLevels(a2);
    v12 = *((_DWORD *)this + 1);
    v13 = this;
    v14 = *(_DWORD *)this;
    *(_DWORD *)v3 = 0;
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 2) = 0;
    v15 = (v12 - v14) >> 2;
    if ( !v15 )
    {
      v8 = 0;
      goto LABEL_14;
    }
    if ( v15 < 0x40000000 )
    {
      v15 *= 4;
      v8 = (char *)operator new(v15);
LABEL_14:
      *(_DWORD *)v3 = v8;
      *((_DWORD *)v3 + 2) = &v8[v15];
      *((_DWORD *)v3 + 1) = v8;
      v9 = *(const void **)v13;
      v11 = (*((_DWORD *)v13 + 1) - *(_DWORD *)v13) >> 2;
      if ( v11 )
        goto LABEL_15;
      goto LABEL_10;
    }
LABEL_20:
    sub_3AC550(this);
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  return v3;
}


// ===== _ZN7Options23formatDescriptionStringEPKcPS1_i @ 0x29e984 =====
Options *__fastcall Options::formatDescriptionString(Options *this, const char *a2, const char **a3, int a4, int a5)
{
  void *v7; // r0
  int *v8; // r4
  int *v9; // r2
  int v10; // r5
  int v11; // t1
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  unsigned int *v16; // r5
  int v17; // r1
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  int *v22; // [sp+4h] [bp-90h]
  char v23[4]; // [sp+Ch] [bp-88h] BYREF
  int v24; // [sp+14h] [bp-80h] BYREF
  int v25; // [sp+18h] [bp-7Ch] BYREF
  void *v26; // [sp+1Ch] [bp-78h] BYREF
  int *v27; // [sp+20h] [bp-74h]
  int v28; // [sp+24h] [bp-70h]
  char v29[100]; // [sp+28h] [bp-6Ch] BYREF

  sub_3AC20C(&v24, *(_DWORD *)(a4 + 4 * a5), v23);
  v26 = 0;
  v27 = 0;
  v28 = 0;
  I18n::get(&v25, &v24, &v26);
  sprintf(v29, (const char *)a3, v25);
  v7 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v7);
  }
  v8 = (int *)v26;
  v9 = v27;
  if ( v26 == v27 )
  {
    v13 = v26;
  }
  else
  {
    do
    {
      v11 = *v8++;
      v10 = v11;
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
        {
          v22 = v9;
          operator delete(v12);
          v9 = v22;
        }
      }
    }
    while ( v9 != v8 );
    v13 = v26;
  }
  if ( v13 )
    operator delete(v13);
  v14 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v14);
  }
  sub_3AC20C(this, v29, &v26);
  return this;
}


// ===== _ZN7Options9canModifyEPKNS_6OptionE @ 0x29eaac =====
int Options::canModify()
{
  return 1;
}


// ===== _ZN7Options14getDescriptionEPKNS_6OptionESs @ 0x29eab0 =====
int __fastcall Options::getDescription(int a1, int a2, int a3, int a4)
{
  sub_3AB8DC(a1, a4);
  return a1;
}


// ===== _ZN7Options14getProgressMaxEPKNS_6OptionE @ 0x29eac0 =====
int Options::getProgressMax()
{
  return 1065353216;
}


// ===== _ZN7Options14getProgressMinEPKNS_6OptionE @ 0x29eac8 =====
int Options::getProgressMin()
{
  return 0;
}


// ===== _ZN7Options15getBooleanValueEPKNS_6OptionE @ 0x29eacc =====
int __fastcall Options::getBooleanValue(unsigned __int8 *a1, int *a2)
{
  if ( a2 == &Options::Option::INVERT_MOUSE )
    return a1[16];
  if ( a2 == &Options::Option::VIEW_BOBBING )
    return a1[24];
  if ( a2 == &Options::Option::LIMIT_FRAMERATE )
    return a1[25];
  if ( a2 == &Options::Option::THIRD_PERSON )
    return a1[245];
  if ( a2 == &Options::Option::HIDE_GUI )
    return a1[244];
  if ( a2 == &Options::Option::SERVER_VISIBLE )
    return a1[272];
  if ( a2 == &Options::Option::LEFT_HANDED )
    return a1[29];
  if ( a2 == &Options::Option::USE_TOUCHSCREEN )
    return a1[274];
  if ( a2 == &Options::Option::USE_TOUCH_JOYPAD )
    return a1[273];
  if ( a2 == &Options::Option::DESTROY_VIBRATION )
    return a1[30];
  if ( a2 == &Options::Option::FANCY_SKIES )
    return a1[275];
  if ( a2 == &Options::Option::ANIMATE_TEXTURES )
    return a1[276];
  if ( a2 == &Options::Option::GRAPHICS )
    return a1[26];
  if ( a2 == &Options::Option::LIMIT_WORLD_SIZE )
    return a1[307];
  return 0;
}


// ===== _ZN7Options14getStringValueEPKNS_6OptionE @ 0x29ebc8 =====
Options *__fastcall Options::getStringValue(Options *this, const Options::Option *a2, int *a3)
{
  _BYTE v5[8]; // [sp+4h] [bp-8h] BYREF

  if ( &Options::Option::NAME == a3 )
    sub_3AB8DC(this, (char *)a2 + 268);
  else
    sub_3AC20C(this, byte_3DA938, v5);
  return this;
}


// ===== _ZN7Options16getProgressValueEPKNS_6OptionE @ 0x29ec04 =====
int __fastcall Options::getProgressValue(_DWORD *a1, int *a2)
{
  if ( a2 == &Options::Option::MUSIC )
    return *a1;
  if ( a2 == &Options::Option::SOUND )
    return a1[1];
  if ( a2 == &Options::Option::SENSITIVITY )
    return a1[2];
  if ( a2 == &Options::Option::DPAD_SCALE )
    return a1[74];
  if ( a2 == &Options::Option::GAMMA )
    return a1[62];
  return 0;
}


// ===== _ZN7Options11getIntValueEPKNS_6OptionE @ 0x29ec64 =====
int __fastcall Options::getIntValue(int a1, int *a2)
{
  if ( a2 == &Options::Option::DIFFICULTY )
    return *(_DWORD *)(a1 + 240);
  if ( a2 == &Options::Option::VIEW_DISTANCE )
    return *(_DWORD *)(a1 + 20);
  return 0;
}


// ===== _ZN7Options3setEPKNS_6OptionERKSs @ 0x29ec90 =====
int __fastcall Options::set(int result, int *a2, _DWORD *a3)
{
  int v3; // r5
  int v4; // r7
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  v3 = result;
  if ( &Options::Option::NAME == a2 )
  {
    v4 = result + 268;
    if ( *(_DWORD *)(*a3 - 12) )
      sub_3AB8DC(v9, a3);
    else
      sub_3AC20C(v9, "Steve", v8);
    sub_3AB964(v4, v9);
    v5 = (void *)(v9[0] - 12);
    if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
    {
      v6 = (unsigned int *)(v9[0] - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 - 1, v6) );
      __dmb(0xFu);
      if ( v7 <= 0 )
        operator delete(v5);
    }
    result = *(_DWORD *)(*(_DWORD *)(v3 + 236) + 72);
    if ( result )
      return sub_3AB964(result, v4);
  }
  return result;
}


// ===== _ZN7Options3setEPKNS_6OptionEi @ 0x29ed28 =====
LocalPlayer *__fastcall Options::set(LocalPlayer **this, const Options::Option *a2, int a3)
{
  if ( a2 == (const Options::Option *)&Options::Option::DIFFICULTY )
  {
    *(this + 60) = (LocalPlayer *)a3;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::VIEW_DISTANCE )
  {
    *(this + 5) = (LocalPlayer *)a3;
  }
  return Options::notifyOptionUpdate(this, a2, a3);
}


// ===== _ZN7Options13getKeyMessageEi @ 0x29ed5c =====
Options *__fastcall Options::getKeyMessage(Options *this, int a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Options::getKeyMessage not implemented", v4);
  return this;
}


// ===== _ZN7Options17getKeyDescriptionEi @ 0x29ed78 =====
Options *__fastcall Options::getKeyDescription(Options *this, int a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "Options::getKeyDescription not implemented", v4);
  return this;
}


// ===== _ZN7Options10hideOptionEPKNS_6OptionE @ 0x29ed94 =====
int __fastcall Options::hideOption(int a1, int *a2)
{
  int **v3; // r2
  int v4; // r4
  int v5; // r3
  int *v6; // t1
  int v8; // r0
  int *v9; // [sp+4h] [bp-4h]

  if ( a2 == &Options::Option::USE_TOUCHSCREEN )
  {
    v9 = a2;
    v8 = MinecraftClient::supportNonTouchScreen(*(MinecraftClient **)(a1 + 236));
    a2 = v9;
    if ( !v8 )
      return 1;
  }
  v3 = *(int ***)(a1 + 316);
  v4 = (*(_DWORD *)(a1 + 320) - (int)v3) >> 2;
  if ( v4 <= 0 )
    return 0;
  if ( a2 != *v3 )
  {
    v5 = 0;
    while ( ++v5 != v4 )
    {
      v6 = v3[1];
      ++v3;
      if ( a2 == v6 )
        return 1;
    }
    return 0;
  }
  return 1;
}


// ===== _ZN7Options26setAdditionalHiddenOptionsERKSt6vectorIPKNS_6OptionESaIS3_EE @ 0x29edf4 =====
void __fastcall Options::setAdditionalHiddenOptions(_DWORD *a1, char **a2)
{
  char *v4; // r7
  char *v5; // r3
  _BYTE *v6; // r0
  unsigned int v7; // r5
  _BYTE *v8; // r1
  unsigned int v9; // r2
  char *v10; // r12
  _BYTE *v11; // r7
  int v12; // r2
  int v13; // r5
  int v14; // r6
  char *v15; // r0
  char *v16; // r8
  void *v17; // r0
  size_t v18; // r5

  if ( a2 != a1 + 79 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = (_BYTE *)a1[79];
    v7 = (v5 - *a2) >> 2;
    if ( v7 <= (a1[81] - (int)v6) >> 2 )
    {
      v8 = (_BYTE *)a1[80];
      v9 = (v8 - v6) >> 2;
      if ( v7 > v9 )
      {
        v10 = &v4[4 * v9];
        if ( v9 )
        {
          memmove(v6, v4, 4 * v9);
          v11 = (_BYTE *)a1[79];
          v8 = (_BYTE *)a1[80];
          v5 = a2[1];
          v10 = &(*a2)[(v8 - v11) & 0xFFFFFFFC];
        }
        else
        {
          v11 = v6;
        }
        v12 = (v5 - v10) >> 2;
        if ( v12 )
        {
          memmove(v8, v10, 4 * v12);
          v13 = a1[79] + 4 * v7;
        }
        else
        {
          v13 = (int)&v11[4 * v7];
        }
      }
      else
      {
        if ( !v7 )
        {
          a1[80] = v6;
          return;
        }
        v18 = 4 * v7;
        memmove(v6, v4, v18);
        v13 = v18 + a1[79];
      }
LABEL_18:
      a1[80] = v13;
      return;
    }
    if ( v7 )
    {
      if ( v7 >= 0x40000000 )
        sub_3AC550(v6);
      v14 = 4 * v7;
      v15 = (char *)operator new(4 * v7);
      v16 = v15;
      memmove(v15, v4, 4 * v7);
      v17 = (void *)a1[79];
      if ( !v17 )
        goto LABEL_17;
    }
    else
    {
      v14 = 0;
      v16 = 0;
      v17 = (void *)a1[79];
      if ( !v17 )
        goto LABEL_17;
    }
    operator delete(v17);
LABEL_17:
    v13 = (int)&v16[v14];
    a1[79] = v16;
    a1[81] = &v16[v14];
    goto LABEL_18;
  }
}


// ===== _ZN7Options21updateGameSensitivityEv @ 0x29eee0 =====
float __fastcall Options::updateGameSensitivity(Options *this)
{
  float result; // r0

  result = powf(*((float *)this + 2) * 1.1, 1.3);
  *((float *)this + 3) = (float)(result * 0.42) + 0.3;
  return result;
}


// ===== _ZN7Options3setEPKNS_6OptionEf @ 0x29ef24 =====
MinecraftClient *__fastcall Options::set(Options *this, int *a2, float a3)
{
  float v5; // [sp+0h] [bp-Ch]
  int *v6; // [sp+4h] [bp-8h]

  if ( a2 == &Options::Option::MUSIC )
  {
    *(float *)this = a3;
  }
  else if ( a2 == &Options::Option::SOUND )
  {
    *((float *)this + 1) = a3;
  }
  else if ( a2 == &Options::Option::SENSITIVITY )
  {
    *((float *)this + 2) = a3;
    v6 = a2;
    v5 = a3;
    Options::updateGameSensitivity(this);
    a2 = v6;
    a3 = v5;
  }
  else if ( a2 == &Options::Option::DPAD_SCALE )
  {
    *((float *)this + 74) = a3;
  }
  else if ( a2 == &Options::Option::GAMMA )
  {
    *((float *)this + 62) = a3;
  }
  return Options::notifyOptionUpdate((int)this, a2, a3);
}


// ===== _ZN7Options17initDefaultValuesEv @ 0x29ef9c =====
void __fastcall Options::initDefaultValues(Options *this)
{
  int *v2; // r0
  int v3; // r3
  unsigned int v4; // r0
  int v5; // r3
  MinecraftClient *v6; // r0
  char v7; // r0
  int v8; // r0
  int v9; // r0
  int LocaleFor; // r0
  char *v11; // r2
  char *v12; // r0
  void *v13; // r0
  char *v14; // r2
  char *v15; // r0
  bool v16; // zf
  void *v17; // r0
  char *v18; // r2
  char *v19; // r0
  void *v20; // r0
  char *v21; // r2
  char *v22; // r0
  void *v23; // r0
  char *v24; // r2
  char *v25; // r0
  void *v26; // r0
  char *v27; // r2
  char *v28; // r0
  void *v29; // r0
  char *v30; // r2
  char *v31; // r0
  void *v32; // r0
  char *v33; // r2
  char *v34; // r0
  void *v35; // r0
  char *v36; // r2
  char *v37; // r0
  void *v38; // r0
  char *v39; // r2
  char *v40; // r0
  void *v41; // r0
  char *v42; // r2
  char *v43; // r0
  void *v44; // r0
  char *v45; // r2
  char *v46; // r0
  void *v47; // r0
  char *v48; // r2
  char *v49; // r0
  void *v50; // r0
  char *v51; // r2
  char *v52; // r0
  void *v53; // r0
  char *v54; // r2
  char *v55; // r0
  void *v56; // r0
  char *v57; // r2
  char *v58; // r0
  void *v59; // r0
  char *v60; // r2
  char *v61; // r0
  void *v62; // r0
  unsigned int *v63; // r2
  int v64; // r1
  unsigned int *v65; // r2
  int v66; // r3
  unsigned int *v67; // r2
  int v68; // r1
  unsigned int *v69; // r2
  int v70; // r1
  unsigned int *v71; // r2
  int v72; // r1
  unsigned int *v73; // r2
  int v74; // r1
  unsigned int *v75; // r2
  int v76; // r1
  unsigned int *v77; // r2
  int v78; // r1
  unsigned int *v79; // r2
  int v80; // r1
  unsigned int *v81; // r2
  int v82; // r1
  unsigned int *v83; // r2
  int v84; // r1
  unsigned int *v85; // r2
  int v86; // r1
  unsigned int *v87; // r2
  int v88; // r1
  unsigned int *v89; // r2
  int v90; // r1
  unsigned int *v91; // r2
  int v92; // r1
  unsigned int *v93; // r2
  int v94; // r1
  unsigned int *v95; // r2
  int v96; // r1
  unsigned int *v97; // r2
  int v98; // r1
  unsigned int *v99; // r2
  int v100; // r1
  unsigned int *v101; // r2
  int v102; // r1
  unsigned int *v103; // r2
  int v104; // r1
  unsigned int *v105; // r2
  int v106; // r1
  unsigned int *v107; // r2
  int v108; // r1
  unsigned int *v109; // r2
  int v110; // r1
  unsigned int *v111; // r2
  int v112; // r1
  unsigned int *v113; // r2
  int v114; // r1
  unsigned int *v115; // r2
  int v116; // r1
  unsigned int *v117; // r2
  int v118; // r1
  unsigned int *v119; // r2
  int v120; // r1
  unsigned int *v121; // r2
  int v122; // r1
  unsigned int *v123; // r2
  int v124; // r1
  unsigned int *v125; // r2
  int v126; // r1
  unsigned int *v127; // r2
  int v128; // r1
  unsigned int *v129; // r2
  int v130; // r1
  char *v131; // [sp+8h] [bp-30h]
  int v132; // [sp+38h] [bp+0h] BYREF
  int v133; // [sp+40h] [bp+8h] BYREF
  void *v134; // [sp+44h] [bp+Ch] BYREF
  int v135; // [sp+48h] [bp+10h]
  int v136; // [sp+4Ch] [bp+14h]

  *((_DWORD *)this + 60) = 2;
  *((_DWORD *)this + 64) = 1065353216;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 65) = 1065353216;
  *(_DWORD *)this = 1065353216;
  *((_DWORD *)this + 1) = 1065353216;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 71) = 0;
  *((float *)this + 2) = 0.5;
  *((_DWORD *)this + 70) = 0;
  *((_BYTE *)this + 244) = 0;
  *((_BYTE *)this + 245) = 0;
  *((_BYTE *)this + 246) = 0;
  *((_BYTE *)this + 252) = 0;
  *((_BYTE *)this + 254) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_BYTE *)this + 29) = 0;
  *((_BYTE *)this + 273) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 253) = 1;
  *((_BYTE *)this + 30) = 1;
  v131 = (char *)this + 36;
  v2 = Options::_renderDistanceLevels(this);
  v3 = *(_DWORD *)(*v2 + 4);
  *((_BYTE *)this + 24) = 1;
  *((_BYTE *)this + 25) = 0;
  *((_DWORD *)this + 5) = v3;
  *((_BYTE *)this + 26) = 1;
  *((_BYTE *)this + 275) = 1;
  *((_BYTE *)this + 276) = 1;
  v4 = sub_3A279C(v2);
  *((_BYTE *)this + 27) = 0;
  *((_BYTE *)this + 307) = v4 <= 1;
  sub_3AB964((char *)this + 308, &FlatLevelSource::DEFAULT_LAYERS);
  v5 = *Options::_renderDistanceLevels(this);
  v6 = (MinecraftClient *)*((_DWORD *)this + 59);
  *((_DWORD *)this + 5) = *(_DWORD *)(v5 + 8);
  v7 = MinecraftClient::supportNonTouchScreen(v6);
  *((float *)this + 74) = 0.5;
  *((_DWORD *)this + 75) = 0;
  *((_BYTE *)this + 304) = 0;
  *((_BYTE *)this + 305) = 0;
  *((_BYTE *)this + 306) = 0;
  *((_BYTE *)this + 274) = v7 ^ 1;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 268, "Steve", 5);
  *((_BYTE *)this + 272) = 1;
  Options::setDefaultSkinType((MinecraftClient **)this);
  v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 59) + 32))(*((_DWORD *)this + 59));
  v9 = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 44))(v8);
  LocaleFor = I18n::getLocaleFor(v9);
  sub_3AB964((char *)this + 32, LocaleFor);
  sub_3AC20C(&v133, "key.forward", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 87;
  sub_3A9DD0(v131, &v134);
  v11 = (char *)v134;
  *((_DWORD *)this + 10) = v135;
  v12 = v11 - 12;
  if ( v11 - 12 != (char *)&dword_FAFC38 )
  {
    v63 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v129 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v130 = __ldrex(v129);
    while ( __strex(v130 - 1, v129) );
    __dmb(0xFu);
    if ( v130 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v133, "key.left", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 65;
  sub_3A9DD0((char *)this + 44, &v134);
  v14 = (char *)v134;
  v15 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 12) = v135;
  if ( !v16 )
  {
    v127 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v128 = __ldrex(v127);
    while ( __strex(v128 - 1, v127) );
    __dmb(0xFu);
    if ( v128 <= 0 )
      operator delete(v15);
  }
  v17 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v125 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v126 = __ldrex(v125);
    while ( __strex(v126 - 1, v125) );
    __dmb(0xFu);
    if ( v126 <= 0 )
      operator delete(v17);
  }
  sub_3AC20C(&v133, "key.back", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 83;
  sub_3A9DD0((char *)this + 52, &v134);
  v18 = (char *)v134;
  v19 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 14) = v135;
  if ( !v16 )
  {
    v123 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v124 = __ldrex(v123);
    while ( __strex(v124 - 1, v123) );
    __dmb(0xFu);
    if ( v124 <= 0 )
      operator delete(v19);
  }
  v20 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v121 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v122 = __ldrex(v121);
    while ( __strex(v122 - 1, v121) );
    __dmb(0xFu);
    if ( v122 <= 0 )
      operator delete(v20);
  }
  sub_3AC20C(&v133, "key.right", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 68;
  sub_3A9DD0((char *)this + 60, &v134);
  v21 = (char *)v134;
  v22 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 16) = v135;
  if ( !v16 )
  {
    v119 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v120 = __ldrex(v119);
    while ( __strex(v120 - 1, v119) );
    __dmb(0xFu);
    if ( v120 <= 0 )
      operator delete(v22);
  }
  v23 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v117 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v118 = __ldrex(v117);
    while ( __strex(v118 - 1, v117) );
    __dmb(0xFu);
    if ( v118 <= 0 )
      operator delete(v23);
  }
  sub_3AC20C(&v133, "key.jump", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 32;
  sub_3A9DD0((char *)this + 68, &v134);
  v24 = (char *)v134;
  v25 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 18) = v135;
  if ( !v16 )
  {
    v115 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v116 = __ldrex(v115);
    while ( __strex(v116 - 1, v115) );
    __dmb(0xFu);
    if ( v116 <= 0 )
      operator delete(v25);
  }
  v26 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v113 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v114 = __ldrex(v113);
    while ( __strex(v114 - 1, v113) );
    __dmb(0xFu);
    if ( v114 <= 0 )
      operator delete(v26);
  }
  sub_3AC20C(&v133, "key.inventory", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 69;
  sub_3A9DD0((char *)this + 76, &v134);
  v27 = (char *)v134;
  v28 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 20) = v135;
  if ( !v16 )
  {
    v111 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v112 = __ldrex(v111);
    while ( __strex(v112 - 1, v111) );
    __dmb(0xFu);
    if ( v112 <= 0 )
      operator delete(v28);
  }
  v29 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v109 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v110 = __ldrex(v109);
    while ( __strex(v110 - 1, v109) );
    __dmb(0xFu);
    if ( v110 <= 0 )
      operator delete(v29);
  }
  sub_3AC20C(&v133, "key.sneak", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 16;
  sub_3A9DD0((char *)this + 108, &v134);
  v30 = (char *)v134;
  v31 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 28) = v135;
  if ( !v16 )
  {
    v107 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v108 = __ldrex(v107);
    while ( __strex(v108 - 1, v107) );
    __dmb(0xFu);
    if ( v108 <= 0 )
      operator delete(v31);
  }
  v32 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v105 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v106 = __ldrex(v105);
    while ( __strex(v106 - 1, v105) );
    __dmb(0xFu);
    if ( v106 <= 0 )
      operator delete(v32);
  }
  sub_3AC20C(&v133, "key.crafting", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 81;
  sub_3A9DD0((char *)this + 116, &v134);
  v33 = (char *)v134;
  v34 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 30) = v135;
  if ( !v16 )
  {
    v103 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v104 = __ldrex(v103);
    while ( __strex(v104 - 1, v103) );
    __dmb(0xFu);
    if ( v104 <= 0 )
      operator delete(v34);
  }
  v35 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v101 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v102 = __ldrex(v101);
    while ( __strex(v102 - 1, v101) );
    __dmb(0xFu);
    if ( v102 <= 0 )
      operator delete(v35);
  }
  sub_3AC20C(&v133, "key.drop", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 81;
  sub_3A9DD0((char *)this + 84, &v134);
  v36 = (char *)v134;
  v37 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 22) = v135;
  if ( !v16 )
  {
    v99 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v100 = __ldrex(v99);
    while ( __strex(v100 - 1, v99) );
    __dmb(0xFu);
    if ( v100 <= 0 )
      operator delete(v37);
  }
  v38 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v97 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v98 = __ldrex(v97);
    while ( __strex(v98 - 1, v97) );
    __dmb(0xFu);
    if ( v98 <= 0 )
      operator delete(v38);
  }
  sub_3AC20C(&v133, "key.chat", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 84;
  sub_3A9DD0((char *)this + 92, &v134);
  v39 = (char *)v134;
  v40 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 24) = v135;
  if ( !v16 )
  {
    v95 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v96 = __ldrex(v95);
    while ( __strex(v96 - 1, v95) );
    __dmb(0xFu);
    if ( v96 <= 0 )
      operator delete(v40);
  }
  v41 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v93 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v94 = __ldrex(v93);
    while ( __strex(v94 - 1, v93) );
    __dmb(0xFu);
    if ( v94 <= 0 )
      operator delete(v41);
  }
  sub_3AC20C(&v133, "key.fog", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 70;
  sub_3A9DD0((char *)this + 100, &v134);
  v42 = (char *)v134;
  v43 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 26) = v135;
  if ( !v16 )
  {
    v91 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v43);
  }
  v44 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v89 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v44);
  }
  sub_3AC20C(&v133, "key.destroy", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 88;
  sub_3A9DD0((char *)this + 124, &v134);
  v45 = (char *)v134;
  v46 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 32) = v135;
  if ( !v16 )
  {
    v87 = (unsigned int *)(v45 - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v46);
  }
  v47 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v85 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v47);
  }
  sub_3AC20C(&v133, "key.use", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 85;
  sub_3A9DD0((char *)this + 132, &v134);
  v48 = (char *)v134;
  v49 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 34) = v135;
  if ( !v16 )
  {
    v83 = (unsigned int *)(v48 - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v49);
  }
  v50 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v81 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v50);
  }
  sub_3AC20C(&v133, "key.menu.next", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 40;
  sub_3A9DD0((char *)this + 140, &v134);
  v51 = (char *)v134;
  v52 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 36) = v135;
  if ( !v16 )
  {
    v79 = (unsigned int *)(v51 - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v52);
  }
  v53 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v77 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v53);
  }
  sub_3AC20C(&v133, "key.menu.previous", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 38;
  sub_3A9DD0((char *)this + 148, &v134);
  v54 = (char *)v134;
  v55 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 38) = v135;
  if ( !v16 )
  {
    v75 = (unsigned int *)(v54 - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v55);
  }
  v56 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v73 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v74 = __ldrex(v73);
    while ( __strex(v74 - 1, v73) );
    __dmb(0xFu);
    if ( v74 <= 0 )
      operator delete(v56);
  }
  sub_3AC20C(&v133, "key.menu.ok", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 13;
  sub_3A9DD0((char *)this + 156, &v134);
  v57 = (char *)v134;
  v58 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 40) = v135;
  if ( !v16 )
  {
    v71 = (unsigned int *)(v57 - 4);
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 - 1, v71) );
    __dmb(0xFu);
    if ( v72 <= 0 )
      operator delete(v58);
  }
  v59 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v69 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v70 = __ldrex(v69);
    while ( __strex(v70 - 1, v69) );
    __dmb(0xFu);
    if ( v70 <= 0 )
      operator delete(v59);
  }
  sub_3AC20C(&v133, "key.menu.cancel", &v132);
  sub_3AB8DC(&v134, &v133);
  v135 = 8;
  sub_3A9DD0((char *)this + 164, &v134);
  v60 = (char *)v134;
  v61 = (char *)v134 - 12;
  v16 = (char *)v134 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 42) = v135;
  if ( !v16 )
  {
    v67 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v61);
  }
  v62 = (void *)(v133 - 12);
  if ( (int *)(v133 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v133 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v62);
  }
  *((_DWORD *)this + 47) = (char *)this + 68;
  *((_DWORD *)this + 43) = v131;
  *((_DWORD *)this + 49) = (char *)this + 84;
  *((_DWORD *)this + 10) = 19;
  *((_DWORD *)this + 38) = 19;
  *((_DWORD *)this + 50) = (char *)this + 76;
  *((_DWORD *)this + 44) = (char *)this + 44;
  *((_DWORD *)this + 45) = (char *)this + 52;
  *((_DWORD *)this + 51) = (char *)this + 92;
  *((_DWORD *)this + 46) = (char *)this + 60;
  *((_DWORD *)this + 48) = (char *)this + 108;
  *((_DWORD *)this + 52) = (char *)this + 100;
  *((_BYTE *)this + 245) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 53) = (char *)this + 124;
  *((_DWORD *)this + 54) = (char *)this + 132;
  *((_DWORD *)this + 55) = (char *)this + 140;
  *((_DWORD *)this + 56) = (char *)this + 148;
  *((_DWORD *)this + 57) = (char *)this + 156;
  *((_DWORD *)this + 58) = (char *)this + 164;
  *((_DWORD *)this + 14) = 20;
  *((_DWORD *)this + 36) = 20;
  *((_DWORD *)this + 18) = 23;
  *((_DWORD *)this + 40) = 23;
  *((_DWORD *)this + 30) = 109;
  *((_DWORD *)this + 42) = 4;
  *((_DWORD *)this + 12) = 21;
  *((_DWORD *)this + 16) = 22;
  *((_DWORD *)this + 34) = 103;
  *((_DWORD *)this + 32) = 102;
  Options::updateGameSensitivity(this);
  v134 = 0;
  v135 = 0;
  v136 = 0;
  Options::setAdditionalHiddenOptions(this, (char **)&v134);
  if ( v134 )
    operator delete(v134);
}


// ===== _ZN7Options4initEP15MinecraftClientRKSs @ 0x29fbcc =====
void __fastcall Options::init(Options *a1, int a2, int a3)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  int v7; // [sp+4h] [bp-4h] BYREF

  *((_DWORD *)a1 + 59) = a2;
  sub_3AB8DC(&v7, a3);
  sub_3AB500(&v7, "/options.txt", 12);
  sub_3A9DD0((char *)a1 + 312, &v7);
  v4 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  Options::initDefaultValues(a1);
}


// ===== _ZN7Options6updateEv @ 0x2a1fa0 =====
void __fastcall Options::update(MinecraftClient **this)
{
  char *v2; // r4
  char *v3; // r9
  void *v4; // r11
  size_t v5; // r8
  const char **v6; // r1
  char *v7; // r0
  char *v8; // r0
  char *v9; // r7
  void *v10; // r0
  char *v11; // r4
  int v12; // r3
  void *v13; // r0
  int *v14; // r0
  const Skin *Skin; // r0
  const Skin *DefaultSkin; // r0
  const Skin *v17; // r8
  float v18; // s15
  float v19; // s14
  int *v20; // r0
  int v21; // r8
  int *v22; // r0
  int v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  _BOOL4 v33; // r0
  Options *v34; // [sp+4h] [bp-38h]
  SkinRepository *SkinRepository; // [sp+Ch] [bp-30h]
  _DWORD *v36; // [sp+10h] [bp-2Ch]
  _BYTE *v37; // [sp+14h] [bp-28h]
  char *v38; // [sp+18h] [bp-24h]
  _BYTE *v39; // [sp+1Ch] [bp-20h]
  int v40; // [sp+20h] [bp-1Ch] BYREF
  void *s1; // [sp+24h] [bp-18h] BYREF
  const char *v42; // [sp+28h] [bp-14h] BYREF
  void *v43; // [sp+2Ch] [bp-10h] BYREF
  char *v44; // [sp+30h] [bp-Ch]

  SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(*(this + 59));
  PropertyFile::readPropertiesFromFile(&v43, this + 78);
  v2 = (char *)v43;
  v3 = v44;
  if ( v43 == v44 )
  {
    v10 = v43;
    goto LABEL_51;
  }
  v36 = this + 62;
  v37 = (char *)this + 307;
  v39 = (char *)this + 306;
  v38 = (char *)(this + 77);
  v34 = (Options *)this;
  do
  {
    sub_3AB8DC(&s1, v2);
    sub_3AB8DC(&v42, v2 + 4);
    v4 = s1;
    v5 = *((_DWORD *)s1 - 3);
    if ( v5 == *(_DWORD *)(OptionStrings::Multiplayer_Username - 12)
      && !memcmp(s1, (const void *)OptionStrings::Multiplayer_Username, *((_DWORD *)s1 - 3)) )
    {
      if ( *((_DWORD *)v42 - 3) )
        sub_3AB964((char *)v34 + 268, &v42);
      else
        ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)v34 + 268, "Steve", 5);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Game_Language - 12)
      && !memcmp(v4, (const void *)OptionStrings::Game_Language, v5) )
    {
      sub_3AB964((char *)v34 + 32, &v42);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Multiplayer_ServerVisible - 12)
      && !memcmp(v4, (const void *)OptionStrings::Multiplayer_ServerVisible, v5) )
    {
      Options::readBool((int *)&v42, (_BYTE *)v34 + 272);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Controls_Sensitivity - 12)
      && !memcmp(v4, (const void *)OptionStrings::Controls_Sensitivity, v5) )
    {
      if ( Options::readFloat(&v42, &v40) )
      {
        *((_DWORD *)v34 + 2) = v40;
        Options::updateGameSensitivity(v34);
      }
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Controls_InvertMouse - 12)
      && !memcmp(v4, (const void *)OptionStrings::Controls_InvertMouse, v5) )
    {
      Options::readBool((int *)&v42, (_BYTE *)v34 + 16);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Controls_IsLefthanded - 12)
      && !memcmp(v4, (const void *)OptionStrings::Controls_IsLefthanded, v5) )
    {
      Options::readBool((int *)&v42, (_BYTE *)v34 + 29);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Controls_UseTouchJoypad - 12)
      && !memcmp(v4, (const void *)OptionStrings::Controls_UseTouchJoypad, v5) )
    {
      Options::readBool((int *)&v42, (_BYTE *)v34 + 273);
      if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v34 + 59) + 64))(*((_DWORD *)v34 + 59)) )
        *((_BYTE *)v34 + 273) = 0;
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Game_SkinTypeOld - 12)
      && !memcmp(v4, (const void *)OptionStrings::Game_SkinTypeOld, v5) )
    {
      v40 = 0;
      Options::readInt(&v42, &v40);
      DefaultSkin = (const Skin *)SkinRepository::getDefaultSkin((int)SkinRepository, v40);
LABEL_74:
      v17 = DefaultSkin;
      SkinRepository::setSkin((int)SkinRepository, DefaultSkin);
      if ( !*((_DWORD *)v17 + 5) && !SkinRepository::hasValidCustomSkin(SkinRepository) )
        Options::setDefaultSkinType((MinecraftClient **)v34);
      goto LABEL_41;
    }
    if ( v5 == *(_DWORD *)(OptionStrings::Game_LastCustomSkinOld - 12)
      && !memcmp(v4, (const void *)OptionStrings::Game_LastCustomSkinOld, v5) )
    {
      v40 = 0;
      Options::readInt(&v42, &v40);
      Skin = (const Skin *)SkinRepository::getDefaultSkin((int)SkinRepository, v40);
      if ( !*((_DWORD *)Skin + 5) )
        goto LABEL_71;
    }
    else
    {
      if ( v5 == *(_DWORD *)(OptionStrings::Game_SkinType - 12)
        && !memcmp(v4, (const void *)OptionStrings::Game_SkinType, v5) )
      {
        DefaultSkin = (const Skin *)SkinRepository::getSkin((int)SkinRepository, (int *)&v42);
        goto LABEL_74;
      }
      if ( v5 == *(_DWORD *)(OptionStrings::Game_LastCustomSkin - 12)
        && !memcmp(v4, (const void *)OptionStrings::Game_LastCustomSkin, v5) )
      {
        Skin = (const Skin *)SkinRepository::getSkin((int)SkinRepository, (int *)&v42);
        if ( *((_DWORD *)Skin + 5) )
          goto LABEL_41;
LABEL_71:
        SkinRepository::setLastCustomSkin((int)SkinRepository, Skin);
        goto LABEL_41;
      }
      if ( v5 == *(_DWORD *)(OptionStrings::Controls_FeedbackVibration - 12)
        && !memcmp(v4, (const void *)OptionStrings::Controls_FeedbackVibration, v5) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 30);
      }
      else if ( v5 == *(_DWORD *)(OptionStrings::Graphics_RenderDistance - 12)
             && !memcmp(v4, (const void *)OptionStrings::Graphics_RenderDistance, v5) )
      {
        Options::readInt(&v42, &v40);
        v20 = Options::_renderDistanceLevels(v34);
        if ( ((v20[1] - *v20) >> 2) - 1 >= 3 - v40 )
          v21 = 3 - v40;
        else
          v21 = ((v20[1] - *v20) >> 2) - 1;
        *((_DWORD *)v34 + 5) = *(_DWORD *)(*Options::_renderDistanceLevels(v34) + 4 * v21);
      }
      else if ( v5 == *(_DWORD *)(OptionStrings::Graphics_RenderDistanceNew - 12)
             && !memcmp(v4, (const void *)OptionStrings::Graphics_RenderDistanceNew, v5) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 5);
        v22 = Options::_renderDistanceLevels(v34);
        v23 = *((_DWORD *)v34 + 5);
        v24 = *(_DWORD *)*v22;
        if ( v23 < v24 )
          *((_DWORD *)v34 + 5) = v24;
        else
          *((_DWORD *)v34 + 5) = v23;
      }
      else if ( v5 == *(_DWORD *)(OptionStrings::Graphics_PixelsPerMilimeter_Old - 12)
             && !memcmp(v4, (const void *)OptionStrings::Graphics_PixelsPerMilimeter_Old, v5) )
      {
        Options::readFloat(&v42, (_DWORD *)v34 + 75);
      }
      else if ( v5 == *(_DWORD *)(OptionStrings::Graphics_DpadScale - 12)
             && !memcmp(v4, (const void *)OptionStrings::Graphics_DpadScale, v5) )
      {
        Options::readFloat(&v42, (_DWORD *)v34 + 74);
        v18 = 1.0;
        v19 = *((float *)v34 + 74);
        if ( v19 < 0.0 )
          v19 = 0.0;
        if ( v19 <= 1.0 )
          v18 = v19;
        *((float *)v34 + 74) = v18;
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Graphics_FancyGraphics) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 26);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Graphics_FancySkies) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 275);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Graphics_AnimateTextures) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 276);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Game_ThirdPerson) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 245);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Controls_UseTouchScreen) )
      {
        if ( MinecraftClient::supportNonTouchScreen(*((MinecraftClient **)v34 + 59)) )
          Options::readBool((int *)&v42, (_BYTE *)v34 + 274);
        else
          *((_BYTE *)v34 + 274) = 0;
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Graphics_HideGUI) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 244);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::AUDIO_Sound) )
      {
        Options::readFloat(&v42, (_DWORD *)v34 + 1);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Game_DifficultyLevel) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 60);
        if ( (*((_DWORD *)v34 + 60) & 0xFFFFFFFD) != 0 )
          *((_DWORD *)v34 + 60) = 2;
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Last_Game_Version_Major) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 70);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Last_Game_Version_Minor) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 71);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Last_Game_Version_Patch) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 72);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Last_Game_Version_Beta) )
      {
        Options::readInt(&v42, (_DWORD *)v34 + 73);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Dev_AutoLoadLevel) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 304);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Dev_ShowChunkMap) )
      {
        Options::readBool((int *)&v42, (_BYTE *)v34 + 305);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Dev_DisableFileSystem) )
      {
        Options::readBool((int *)&v42, v39);
      }
      else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Game_FlatWorldLayers) )
      {
        v6 = &v42;
        if ( !*((_DWORD *)v42 - 3) )
          v6 = (const char **)&FlatLevelSource::DEFAULT_LAYERS;
        sub_3AB964(v38, v6);
      }
      else
      {
        v33 = std::operator==<char>((const void **)&s1, &OptionStrings::Game_LimitWorldSize);
        if ( v33 )
        {
          if ( (unsigned int)sub_3A279C(v33) <= 1 )
            Options::readBool((int *)&v42, v37);
          else
            *((_BYTE *)v34 + 307) = 0;
        }
        else if ( std::operator==<char>((const void **)&s1, &OptionStrings::Graphics_Gamma) )
        {
          Options::readFloat(&v42, v36);
        }
      }
    }
LABEL_41:
    v7 = (char *)(v42 - 12);
    if ( v42 - 12 != (const char *)&dword_FAFC38 )
    {
      v31 = (unsigned int *)(v42 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v7);
    }
    v8 = (char *)s1 - 12;
    if ( (char *)s1 - 12 != (char *)&dword_FAFC38 )
    {
      v29 = (unsigned int *)((char *)s1 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v8);
    }
    v2 += 8;
  }
  while ( v3 != v2 );
  v9 = v44;
  if ( v43 == v44 )
  {
    v10 = v43;
  }
  else
  {
    v11 = (char *)v43;
    do
    {
      v12 = *((_DWORD *)v11 + 1);
      v13 = (void *)(v12 - 12);
      if ( (int *)(v12 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
          operator delete(v13);
      }
      v14 = (int *)(*(_DWORD *)v11 - 12);
      if ( v14 != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(*(_DWORD *)v11 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
          operator delete(v14);
      }
      v11 += 8;
    }
    while ( v9 != v11 );
    v10 = v43;
  }
LABEL_51:
  if ( v10 )
    operator delete(v10);
}


// ===== _ZN7Options4saveEv @ 0x2ad2a4 =====
void __fastcall Options::save(Options *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  Skin **SkinRepository; // r9
  int SelectedSkin; // r0
  void *v7; // r0
  int LastCustomSkinId; // r0
  void *v9; // r0
  _DWORD *v10; // r2
  _DWORD *v11; // r4
  int v12; // r3
  void *v13; // r0
  int *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r1
  unsigned int *v18; // r5
  int v19; // r1
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r2
  int v25; // r1
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  _DWORD *v30; // [sp+4h] [bp-20h]
  _DWORD *v31; // [sp+4h] [bp-20h]
  int v32; // [sp+10h] [bp-14h] BYREF
  void *v33; // [sp+14h] [bp-10h] BYREF
  _DWORD *v34; // [sp+18h] [bp-Ch]
  int v35; // [sp+1Ch] [bp-8h]

  v33 = 0;
  v34 = 0;
  v35 = 0;
  sub_3AB8DC(&v32, (char *)this + 268);
  sub_2AD028((int)&v33, (int)&OptionStrings::Multiplayer_Username, &v32);
  v2 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v2);
  }
  sub_2ACB44((int)&v33, (int)&OptionStrings::Game_DifficultyLevel, *((_DWORD *)this + 60));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Game_ThirdPerson, *((unsigned __int8 *)this + 245));
  sub_2ACDB4((int)&v33, (int)&OptionStrings::Graphics_DpadScale);
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Multiplayer_ServerVisible, *((unsigned __int8 *)this + 272));
  sub_3AB8DC(&v32, (char *)this + 308);
  sub_2AD028((int)&v33, (int)&OptionStrings::Game_FlatWorldLayers, &v32);
  v3 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v3);
  }
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Game_LimitWorldSize, *((unsigned __int8 *)this + 307));
  sub_3AB8DC(&v32, (char *)this + 32);
  sub_2AD028((int)&v33, (int)&OptionStrings::Game_Language, &v32);
  v4 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v4);
  }
  SkinRepository = (Skin **)MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 59));
  SelectedSkin = SkinRepository::getSelectedSkin(SkinRepository);
  sub_3AB8DC(&v32, SelectedSkin + 4);
  sub_2AD028((int)&v33, (int)&OptionStrings::Game_SkinType, &v32);
  v7 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v7);
  }
  LastCustomSkinId = SkinRepository::getLastCustomSkinId((SkinRepository *)SkinRepository);
  sub_3AB8DC(&v32, LastCustomSkinId + 4);
  sub_2AD028((int)&v33, (int)&OptionStrings::Game_LastCustomSkin, &v32);
  v9 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v9);
  }
  sub_2ACDB4((int)&v33, (int)&OptionStrings::Controls_Sensitivity);
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Controls_InvertMouse, *((unsigned __int8 *)this + 16));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Controls_IsLefthanded, *((unsigned __int8 *)this + 29));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Controls_UseTouchScreen, *((unsigned __int8 *)this + 274));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Controls_UseTouchJoypad, *((unsigned __int8 *)this + 273));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Controls_FeedbackVibration, *((unsigned __int8 *)this + 30));
  sub_2ACB44((int)&v33, (int)&OptionStrings::Graphics_RenderDistanceNew, *((_DWORD *)this + 5));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Graphics_FancyGraphics, *((unsigned __int8 *)this + 26));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Graphics_FancySkies, *((unsigned __int8 *)this + 275));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Graphics_AnimateTextures, *((unsigned __int8 *)this + 276));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Graphics_HideGUI, *((unsigned __int8 *)this + 244));
  sub_2ACDB4((int)&v33, (int)&OptionStrings::Graphics_Gamma);
  sub_2ACDB4((int)&v33, (int)&OptionStrings::AUDIO_Sound);
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Dev_AutoLoadLevel, *((unsigned __int8 *)this + 304));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Dev_ShowChunkMap, *((unsigned __int8 *)this + 305));
  sub_2AC8D4((int)&v33, (int)&OptionStrings::Dev_DisableFileSystem, *((unsigned __int8 *)this + 306));
  sub_2ACB44((int)&v33, (int)&OptionStrings::Last_Game_Version_Major, *((_DWORD *)this + 70));
  sub_2ACB44((int)&v33, (int)&OptionStrings::Last_Game_Version_Minor, *((_DWORD *)this + 71));
  sub_2ACB44((int)&v33, (int)&OptionStrings::Last_Game_Version_Patch, *((_DWORD *)this + 72));
  sub_2ACB44((int)&v33, (int)&OptionStrings::Last_Game_Version_Beta, *((_DWORD *)this + 73));
  PropertyFile::savePropertiesToFile((char *)this + 312, &v33);
  v10 = v34;
  if ( v33 == v34 )
  {
    v15 = v33;
  }
  else
  {
    v11 = v33;
    do
    {
      v12 = v11[1];
      v13 = (void *)(v12 - 12);
      if ( (int *)(v12 - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
        {
          v30 = v10;
          operator delete(v13);
          v10 = v30;
        }
      }
      v14 = (int *)(*v11 - 12);
      if ( v14 != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(*v11 - 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
        {
          v31 = v10;
          operator delete(v14);
          v10 = v31;
        }
      }
      v11 += 2;
    }
    while ( v10 != v11 );
    v15 = v33;
  }
  if ( v15 )
    operator delete(v15);
}


// ===== _ZN7Options6toggleEPKNS_6OptionEi @ 0x2ad6b8 =====
void __fastcall Options::toggle(Options *this, const Options::Option *a2, char a3)
{
  char BooleanValue; // r0

  if ( a2 == (const Options::Option *)&Options::Option::INVERT_MOUSE )
  {
    *((_BYTE *)this + 16) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::VIEW_DISTANCE )
  {
    *((_DWORD *)this + 5) = ((unsigned __int8)*((_DWORD *)this + 5) + a3) & 3;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::GUI_SCALE )
  {
    *((_DWORD *)this + 66) = ((unsigned __int8)*((_DWORD *)this + 66) + a3) & 3;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::VIEW_BOBBING )
  {
    *((_BYTE *)this + 24) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::THIRD_PERSON )
  {
    *((_BYTE *)this + 245) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::HIDE_GUI )
  {
    *((_BYTE *)this + 244) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::SERVER_VISIBLE )
  {
    *((_BYTE *)this + 272) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::LEFT_HANDED )
  {
    *((_BYTE *)this + 29) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::USE_TOUCHSCREEN )
  {
    *((_BYTE *)this + 274) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::USE_TOUCH_JOYPAD )
  {
    *((_BYTE *)this + 273) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::DESTROY_VIBRATION )
  {
    *((_BYTE *)this + 30) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::GRAPHICS )
  {
    *((_BYTE *)this + 26) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::FANCY_SKIES )
  {
    *((_BYTE *)this + 275) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::ANIMATE_TEXTURES )
  {
    *((_BYTE *)this + 276) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::LIMIT_FRAMERATE )
  {
    *((_BYTE *)this + 25) ^= 1u;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::DIFFICULTY )
  {
    *((_DWORD *)this + 60) = ((unsigned __int8)*((_DWORD *)this + 60) + a3) & 3;
  }
  else if ( a2 == (const Options::Option *)&Options::Option::LIMIT_WORLD_SIZE )
  {
    *((_BYTE *)this + 307) ^= 1u;
  }
  BooleanValue = Options::getBooleanValue((unsigned __int8 *)this, (int *)a2);
  Options::notifyOptionUpdate((MinecraftClient **)this, a2, BooleanValue);
  Options::save(this);
}


// ===== _ZN7Options6setKeyEii @ 0x2ad884 =====
void __fastcall Options::setKey(Options *this, int a2, int a3)
{
  *(_DWORD *)(*((_DWORD *)this + a2 + 43) + 4) = a3;
  Options::save(this);
}


// ===== _ZN7Options15validateVersionEv @ 0x2ad894 =====
void __fastcall Options::validateVersion(Options *this)
{
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // r8
  int v6; // r12

  v2 = *((_DWORD *)this + 70);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 71);
    v4 = *((_DWORD *)this + 72);
LABEL_3:
    v5 = 1;
    v6 = *((_DWORD *)this + 73);
LABEL_4:
    MinecraftClient::onUpdatedClient(*((MinecraftClient **)this + 59), v2, v3, v4, v6);
    *((_DWORD *)this + 70) = 0;
    *((_DWORD *)this + 71) = 11;
    *((_DWORD *)this + 72) = v5;
    *((_DWORD *)this + 73) = 0;
    Options::save(this);
    return;
  }
  v3 = *((_DWORD *)this + 71);
  v4 = *((_DWORD *)this + 72);
  if ( v3 != 11 || v4 != 1 )
    goto LABEL_3;
  v6 = *((_DWORD *)this + 73);
  if ( v6 )
  {
    v5 = *((_DWORD *)this + 72);
    goto LABEL_4;
  }
}


// ===== DATA _ZN7Options20DPAD_SCALE_MAX_VALUEE @ 0x3efee0 =====
// hex: 0000803f000000000000803f000000000000803f000000000000803f00000000
// ===== DATA _ZN7Options20DPAD_SCALE_MIN_VALUEE @ 0x3efee4 =====
// hex: 000000000000803f000000000000803f000000000000803f0000000001000000
// ===== DATA _ZN7Options21SENSITIVITY_MAX_VALUEE @ 0x3efee8 =====
// hex: 0000803f000000000000803f000000000000803f000000000100000070170000
// ===== DATA _ZN7Options21SENSITIVITY_MIN_VALUEE @ 0x3efeec =====
// hex: 000000000000803f000000000000803f00000000010000007017000007000000
// ===== DATA _ZN7Options15MUSIC_MAX_VALUEE @ 0x3efef0 =====
// hex: 0000803f000000000000803f0000000001000000701700000700000006050403
// ===== DATA _ZN7Options15MUSIC_MIN_VALUEE @ 0x3efef4 =====
// hex: 000000000000803f000000000100000070170000070000000605040301000c03
// ===== DATA _ZN7Options15SOUND_MAX_VALUEE @ 0x3efef8 =====
// hex: 0000803f000000000100000070170000070000000605040301000c0300009642
// ===== DATA _ZN7Options15SOUND_MIN_VALUEE @ 0x3efefc =====
// hex: 000000000100000070170000070000000605040301000c03000096429a99993e
// ===== DATA _ZN7Options6Option13VIEW_DISTANCEE_ptr @ 0x482238 =====
// hex: 2c22fa00c01b430000fa4200fc21fa00c021fa00a821fa00b421fa00cc21fa00
// ===== DATA _ZN7Options6Option8GRAPHICSE_ptr @ 0x482244 =====
// hex: fc21fa00c021fa00a821fa00b421fa00cc21fa00b831430010194300e0304300
// ===== DATA _ZN7Options6Option11LEFT_HANDEDE_ptr @ 0x482248 =====
// hex: c021fa00a821fa00b421fa00cc21fa00b831430010194300e030430058c9f900
// ===== DATA _ZN7Options6Option16USE_TOUCH_JOYPADE_ptr @ 0x48224c =====
// hex: a821fa00b421fa00cc21fa00b831430010194300e030430058c9f90028c9f900
// ===== DATA _ZN7Options6Option15USE_TOUCHSCREENE_ptr @ 0x482250 =====
// hex: b421fa00cc21fa00b831430010194300e030430058c9f90028c9f90010fc4200
// ===== DATA _ZN7Options6Option14SERVER_VISIBLEE_ptr @ 0x482254 =====
// hex: cc21fa00b831430010194300e030430058c9f90028c9f90010fc4200d0fb4200
// ===== DATA _ZN7Options6Option10DPAD_SCALEE_ptr @ 0x482340 =====
// hex: 7821fa0080244300d82943009824430038164300f01543002016430020404300
// ===== DATA _ZN7Options6Option5SOUNDE_ptr @ 0x482558 =====
// hex: 5022fa000822fa00e421fa003822fa004422fa005421fa002022fa009021fa00
// ===== DATA _ZN7Options6Option10DIFFICULTYE_ptr @ 0x48255c =====
// hex: 0822fa00e421fa003822fa004422fa005421fa002022fa009021fa008421fa00
// ===== DATA _ZN7Options6Option12THIRD_PERSONE_ptr @ 0x482560 =====
// hex: e421fa003822fa004422fa005421fa002022fa009021fa008421fa00d821fa00
// ===== DATA _ZN7Options6Option11SENSITIVITYE_ptr @ 0x482564 =====
// hex: 3822fa004422fa005421fa002022fa009021fa008421fa00d821fa006021fa00
// ===== DATA _ZN7Options6Option12INVERT_MOUSEE_ptr @ 0x482568 =====
// hex: 4422fa005421fa002022fa009021fa008421fa00d821fa006021fa009c21fa00
// ===== DATA _ZN7Options6Option5GAMMAE_ptr @ 0x48256c =====
// hex: 5421fa002022fa009021fa008421fa00d821fa006021fa009c21fa006c21fa00
// ===== DATA _ZN7Options6Option12VIEW_BOBBINGE_ptr @ 0x482570 =====
// hex: 2022fa009021fa008421fa00d821fa006021fa009c21fa006c21fa0048174300
// ===== DATA _ZN7Options6Option11FANCY_SKIESE_ptr @ 0x482574 =====
// hex: 9021fa008421fa00d821fa006021fa009c21fa006c21fa0048174300a8164300
// ===== DATA _ZN7Options6Option16ANIMATE_TEXTURESE_ptr @ 0x482578 =====
// hex: 8421fa00d821fa006021fa009c21fa006c21fa0048174300a8164300945bfa00
// ===== DATA _ZN7Options6Option8HIDE_GUIE_ptr @ 0x48257c =====
// hex: d821fa006021fa009c21fa006c21fa0048174300a8164300945bfa008c5bfa00
// ===== DATA _ZN7Options6Option16LIMIT_WORLD_SIZEE_ptr @ 0x482580 =====
// hex: 6021fa009c21fa006c21fa0048174300a8164300945bfa008c5bfa006db51c00
// ===== DATA _ZN7Options6Option17DESTROY_VIBRATIONE_ptr @ 0x482584 =====
// hex: 9c21fa006c21fa0048174300a8164300945bfa008c5bfa006db51c0054d8f900
// ===== DATA _ZN7Options6Option4NAMEE_ptr @ 0x482588 =====
// hex: 6c21fa0048174300a8164300945bfa008c5bfa006db51c0054d8f90019a21c00
// ===== DATA _ZN7Options27RENDERDISTANCE_LEVELS_LOMEME_ptr @ 0x48324c =====
// hex: 2421fa003021fa003c21fa004821fa001422fa005c22fa0018cf430038cf4300
// ===== DATA _ZN7Options29RENDERDISTANCE_LEVELS_256PLUSE_ptr @ 0x483250 =====
// hex: 3021fa003c21fa004821fa001422fa005c22fa0018cf430038cf43002021fa00
// ===== DATA _ZN7Options29RENDERDISTANCE_LEVELS_512PLUSE_ptr @ 0x483254 =====
// hex: 3c21fa004821fa001422fa005c22fa0018cf430038cf43002021fa0050fe3e00
// ===== DATA _ZN7Options17DIFFICULTY_LEVELSE_ptr @ 0x483258 =====
// hex: 4821fa001422fa005c22fa0018cf430038cf43002021fa0050fe3e001c21fa00
// ===== DATA _ZN7Options6Option15LIMIT_FRAMERATEE_ptr @ 0x48325c =====
// hex: 1422fa005c22fa0018cf430038cf43002021fa0050fe3e001c21fa001821fa00
// ===== DATA _ZN7Options6Option5MUSICE_ptr @ 0x483260 =====
// hex: 5c22fa0018cf430038cf43002021fa0050fe3e001c21fa001821fa00e8cf4300
// ===== DATA _ZN7Options6Option9GUI_SCALEE_ptr @ 0x4832b0 =====
// hex: f021fa0004fe3e00fcfd3e0000fe3e00e5cd280049c82800b9282900a423fa00
// ===== DATA _ZN7Options6OptionD2Ev_ptr @ 0x4832e0 =====
// hex: 01c0280011083f0078d1430060ef43004427fa008827fa008427fa0078d94300
// ===== DATA _ZN7Options9GUI_SCALEE @ 0xf5a250 =====
// hex: 949a3e00ac9a3e00c49a3e00dc9a3e00f49a3e00109b3e00289b3e00449b3e00
// ===== DATA _ZN7Options16DIFFICULTY_NAMESE @ 0xf5a260 =====
// hex: f49a3e00109b3e00289b3e00449b3e005c9b3e00789b3e00989b3e00b89b3e00
// ===== DATA _ZN7Options21RENDER_DISTANCE_NAMESE @ 0xf5a270 =====
// hex: 5c9b3e00789b3e00989b3e00b89b3e00ffffffffffffffffffffffff98d14300
// ===== DATA _ZN7Options27RENDERDISTANCE_LEVELS_LOMEME @ 0xfa2124 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options29RENDERDISTANCE_LEVELS_256PLUSE @ 0xfa2130 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options29RENDERDISTANCE_LEVELS_512PLUSE @ 0xfa213c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options17DIFFICULTY_LEVELSE @ 0xfa2148 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option5GAMMAE @ 0xfa2154 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option16LIMIT_WORLD_SIZEE @ 0xfa2160 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option4NAMEE @ 0xfa216c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option10DPAD_SCALEE @ 0xfa2178 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option16ANIMATE_TEXTURESE @ 0xfa2184 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option11FANCY_SKIESE @ 0xfa2190 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option17DESTROY_VIBRATIONE @ 0xfa219c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option16USE_TOUCH_JOYPADE @ 0xfa21a8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option15USE_TOUCHSCREENE @ 0xfa21b4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option11LEFT_HANDEDE @ 0xfa21c0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option14SERVER_VISIBLEE @ 0xfa21cc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option8HIDE_GUIE @ 0xfa21d8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option12THIRD_PERSONE @ 0xfa21e4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option9GUI_SCALEE @ 0xfa21f0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option8GRAPHICSE @ 0xfa21fc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option10DIFFICULTYE @ 0xfa2208 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option15LIMIT_FRAMERATEE @ 0xfa2214 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option12VIEW_BOBBINGE @ 0xfa2220 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option13VIEW_DISTANCEE @ 0xfa222c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option11SENSITIVITYE @ 0xfa2238 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option12INVERT_MOUSEE @ 0xfa2244 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option5SOUNDE @ 0xfa2250 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options6Option5MUSICE @ 0xfa225c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7Options7debugGlE @ 0xfa2268 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
