// ===== _ZN12OptionButton13isSecondImageEb @ 0x2afb9c =====
int __fastcall OptionButton::isSecondImage(OptionButton *this, bool a2)
{
  return *((unsigned __int8 *)this + 236);
}


// ===== _ZN12OptionButtonD2Ev @ 0x2b59dc =====
// Alternative name is '_ZN12OptionButtonD1Ev'
void __fastcall OptionButton::~OptionButton(OptionButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN12OptionButtonD0Ev @ 0x2b6014 =====
void __fastcall OptionButton::~OptionButton(OptionButton *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 42);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43E3A8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 39);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_428730;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN12OptionButtonC1ERKN7Options6OptionE @ 0x2c20f4 =====
// Alternative name is '_ZN12OptionButtonC2ERKN7Options6OptionE'
void __fastcall OptionButton::OptionButton(OptionButton *this, const Options::Option *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v8, byte_3DA938, v7);
  ImageButton::ImageButton((int)this, (int)&unk_98967F, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 58) = a2;
  *((_BYTE *)this + 237) = 0;
  *(_DWORD *)this = &off_43E430;
}


// ===== _ZN12OptionButtonC2ERKN7Options6OptionEff @ 0x2c2178 =====
// Alternative name is '_ZN12OptionButtonC1ERKN7Options6OptionEff'
void __fastcall OptionButton::OptionButton(OptionButton *this, const Options::Option *a2, float a3, float a4)
{
  void *v8; // r0
  unsigned int *v9; // r6
  int v10; // r3
  _BYTE v11[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v12[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v12, byte_3DA938, v11);
  ImageButton::ImageButton((int)this, (int)&unk_98967F, v12);
  v8 = (void *)(v12[0] - 12);
  if ( (int *)(v12[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v8);
  }
  *((float *)this + 60) = a3;
  *((_DWORD *)this + 58) = a2;
  *((float *)this + 61) = a4;
  *((_BYTE *)this + 237) = 1;
  *(_DWORD *)this = &off_43E430;
}


// ===== _ZN12OptionButtonC1Eb @ 0x2c220c =====
// Alternative name is '_ZN12OptionButtonC2Eb'
void __fastcall OptionButton::OptionButton(OptionButton *this, bool a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v8, byte_3DA938, v7);
  ImageButton::ImageButton((int)this, (int)&unk_98967F, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_BYTE *)this + 236) = a2;
  *((_DWORD *)this + 58) = 0;
  *(_DWORD *)this = &off_43E430;
  *((_BYTE *)this + 237) = 0;
}


// ===== _ZN12OptionButton11updateImageEP7Options @ 0x2c2294 =====
float __fastcall OptionButton::updateImage(float this, Options *a2)
{
  float v2; // r4
  int *v3; // r3
  float v4; // s13

  v2 = this;
  if ( *(_BYTE *)(LODWORD(this) + 237) )
  {
    this = COERCE_FLOAT(Options::getProgressValue(a2, *(int **)(LODWORD(this) + 232)));
    v4 = *(float *)(LODWORD(v2) + 240);
    *(float *)(LODWORD(v2) + 248) = this;
    *(_BYTE *)(LODWORD(v2) + 236) = fabsf(this - v4) < 0.01;
  }
  else
  {
    v3 = *(int **)(LODWORD(this) + 232);
    if ( v3 )
    {
      this = COERCE_FLOAT(Options::getBooleanValue((unsigned __int8 *)a2, v3));
      *(_BYTE *)(LODWORD(v2) + 236) = LOBYTE(this);
    }
    else
    {
      *(_BYTE *)(LODWORD(this) + 236) ^= 1u;
    }
  }
  return this;
}


// ===== _ZN12OptionButton8setValueEbP7Options @ 0x2c22fc =====
float __fastcall OptionButton::setValue(OptionButton *this, bool a2, Options *a3)
{
  *((_BYTE *)this + 236) = a2;
  return OptionButton::updateImage(*(float *)&this, a3);
}


// ===== _ZN12OptionButton6toggleEP7Options @ 0x2c2308 =====
float __fastcall OptionButton::toggle(OptionButton *this, Options *a2)
{
  const Options::Option *v3; // r1
  float v5; // r2

  v3 = (const Options::Option *)*((_DWORD *)this + 58);
  if ( v3 )
  {
    if ( !*((_BYTE *)this + 237) )
    {
      Options::toggle(a2, v3, 1);
      return OptionButton::updateImage(*(float *)&this, a2);
    }
    if ( fabsf(*((float *)this + 62) - *((float *)this + 60)) >= 0.01 )
      v5 = *((float *)this + 60);
    else
      v5 = *((float *)this + 61);
    Options::set(a2, (int *)v3, v5);
  }
  return OptionButton::updateImage(*(float *)&this, a2);
}


// ===== _ZN12OptionButton12mouseClickedEP15MinecraftClientiii @ 0x2c236c =====
float __fastcall OptionButton::mouseClicked(float this, MinecraftClient *a2, int a3, int a4, int a5)
{
  OptionButton *v5; // r5
  Options *Options; // r1

  v5 = (OptionButton *)LODWORD(this);
  if ( a5 == 1 )
  {
    this = COERCE_FLOAT(
             (*(int (__fastcall **)(float, MinecraftClient *, int, int))(*(_DWORD *)LODWORD(this) + 84))(
               COERCE_FLOAT(LODWORD(this)),
               a2,
               a3,
               a4));
    if ( this != 0.0 )
    {
      Options = (Options *)MinecraftClient::getOptions(a2);
      return OptionButton::toggle(v5, Options);
    }
  }
  return this;
}


// ===== _ZN12OptionButton10keyPressedEP15MinecraftClienti @ 0x2c2398 =====
float __fastcall OptionButton::keyPressed(OptionButton *this, MinecraftClient *a2, int a3)
{
  float result; // r0
  Options *Options; // r1

  result = COERCE_FLOAT(MinecraftClient::useController(a2));
  if ( result != 0.0 )
  {
    result = COERCE_FLOAT(GuiElement::isSelected(this));
    if ( result != 0.0 && a3 == 13 && dword_FA57C0 == 1 )
    {
      Options = (Options *)MinecraftClient::getOptions(a2);
      return OptionButton::toggle(this, Options);
    }
  }
  return result;
}


// ===== _ZN12OptionButton5isSetEP7Options @ 0x2c23e0 =====
int __fastcall OptionButton::isSet(OptionButton *this, Options *a2)
{
  int *v2; // r3

  if ( a2 && (v2 = (int *)*((_DWORD *)this + 58)) != 0 )
    return Options::getBooleanValue((unsigned __int8 *)a2, v2);
  else
    return *((unsigned __int8 *)this + 236);
}


// ===== _ZN12OptionButton4tickEP15MinecraftClient @ 0x2c23f8 =====
float __fastcall OptionButton::tick(OptionButton *this, MinecraftClient *a2)
{
  float result; // r0
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int Direction; // r6
  Options *v9; // r4

  result = COERCE_FLOAT(MinecraftClient::useController(a2));
  if ( result != 0.0 )
  {
    result = COERCE_FLOAT(GuiElement::isSelected(this));
    if ( result != 0.0 )
    {
      if ( Controller::isTouched((Controller *)((char *)&dword_0 + 1), v5)
        || (result = COERCE_FLOAT(Controller::isTouched((Controller *)((char *)&dword_0 + 2), v6)), result != 0.0) )
      {
        Direction = Controller::getDirection((Controller *)((char *)&dword_0 + 1), v6);
        if ( !Direction )
          Direction = Controller::getDirection((Controller *)((char *)&dword_0 + 2), v7);
        result = COERCE_FLOAT(MinecraftClient::getOptions(a2));
        v9 = (Options *)LODWORD(result);
        if ( Direction == 2 )
        {
          result = COERCE_FLOAT(OptionButton::isSet(this, (Options *)LODWORD(result)));
          if ( result != 0.0 )
            return result;
        }
        else
        {
          if ( Direction != 4 )
            return result;
          result = COERCE_FLOAT(OptionButton::isSet(this, (Options *)LODWORD(result)));
          if ( result == 0.0 )
            return result;
        }
        return OptionButton::toggle(this, v9);
      }
    }
  }
  return result;
}


// ===== DATA _ZTV12OptionButton @ 0x43e428 =====
// hex: 0000000000000000dd592b0015602b00f9232c00d9332b0075c8150079c81500
// ===== DATA _ZTV12OptionButton_ptr @ 0x4833b0 =====
// hex: 28e4430050ed4300e8d043006427fa006027fa004827fa0078ef4300d8ef4300
