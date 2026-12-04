// ===== _ZN19AppPlatform_android14getScreenWidthEv @ 0x2dbb3c =====
int __fastcall AppPlatform_android::getScreenWidth(AppPlatform_android *this)
{
  return *((_DWORD *)this + 22);
}


// ===== _ZN19AppPlatform_android15getScreenHeightEv @ 0x2dbb40 =====
int __fastcall AppPlatform_android::getScreenHeight(AppPlatform_android *this)
{
  return *((_DWORD *)this + 23);
}


// ===== _ZN19AppPlatform_android17supportsVibrationEv @ 0x2dbb44 =====
int __fastcall AppPlatform_android::supportsVibration(AppPlatform_android *this)
{
  return 1;
}


// ===== _ZN19AppPlatform_android22getExternalStoragePathEv @ 0x2dbb4c =====
char *__fastcall AppPlatform_android::getExternalStoragePath(AppPlatform_android *this)
{
  return (char *)this + 100;
}


// ===== _ZN19AppPlatform_android22getInternalStoragePathEv @ 0x2dbb50 =====
char *__fastcall AppPlatform_android::getInternalStoragePath(AppPlatform_android *this)
{
  return (char *)this + 104;
}


// ===== _ZN19AppPlatform_android16initWithActivityEP15ANativeActivity @ 0x2dbb74 =====
int __fastcall AppPlatform_android::initWithActivity(int this, ANativeActivity *a2)
{
  *(_DWORD *)(this + 112) = a2;
  return this;
}


// ===== _ZN19AppPlatform_android18isFirstSnoopLaunchEv @ 0x2dbb8c =====
int __fastcall AppPlatform_android::isFirstSnoopLaunch(AppPlatform_android *this)
{
  return *((unsigned __int8 *)this + 133);
}


// ===== _ZN19AppPlatform_android29hasHardwareInformationChangedEv @ 0x2dbb94 =====
int __fastcall AppPlatform_android::hasHardwareInformationChanged(AppPlatform_android *this)
{
  return *((unsigned __int8 *)this + 134);
}


// ===== _ZN19AppPlatform_android8isTabletEv @ 0x2dbb9c =====
int __fastcall AppPlatform_android::isTablet(AppPlatform_android *this)
{
  return *((unsigned __int8 *)this + 120);
}


// ===== _ZN19AppPlatform_android12getModelNameEv @ 0x2dc1f4 =====
AppPlatform_android *__fastcall AppPlatform_android::getModelName(AppPlatform_android *this, int a2)
{
  sub_3AB8DC(this, a2 + 96);
  return this;
}


// ===== _ZN19AppPlatform_android17getGraphicsVendorEv @ 0x2de280 =====
AppPlatform_android *__fastcall AppPlatform_android::getGraphicsVendor(AppPlatform_android *this)
{
  gl::getOpenGLVendor(this);
  return this;
}


// ===== _ZN19AppPlatform_android19getGraphicsRendererEv @ 0x2de28c =====
AppPlatform_android *__fastcall AppPlatform_android::getGraphicsRenderer(AppPlatform_android *this)
{
  gl::getOpenGLRenderer(this);
  return this;
}


// ===== _ZN19AppPlatform_android18getGraphicsVersionEv @ 0x2de298 =====
AppPlatform_android *__fastcall AppPlatform_android::getGraphicsVersion(AppPlatform_android *this)
{
  gl::getOpenGLVersion(this);
  return this;
}


// ===== _ZN19AppPlatform_android21getGraphicsExtensionsEv @ 0x2de2a4 =====
AppPlatform_android *__fastcall AppPlatform_android::getGraphicsExtensions(AppPlatform_android *this)
{
  gl::getOpenGLExtensions(this);
  return this;
}


// ===== _ZN19AppPlatform_android11swapBuffersEv @ 0x2df930 =====
int __fastcall AppPlatform_android::swapBuffers(int this)
{
  int v1; // r3
  _DWORD v2[2]; // [sp+0h] [bp-8h] BYREF

  v1 = *(_DWORD *)(this + 128);
  if ( v1 && *(_BYTE *)(v1 + 44) )
  {
    if ( bufferDiscardFunc )
    {
      v2[0] = 6145;
      v2[1] = 6146;
      ((void (__fastcall *)(int, int, _DWORD *))bufferDiscardFunc)(36160, 2, v2);
    }
    this = eglSwapBuffers();
    if ( bufferDiscardFunc )
    {
      v2[0] = 6144;
      return ((int (__fastcall *)(int, int, _DWORD *))bufferDiscardFunc)(36160, 1, v2);
    }
  }
  return this;
}


// ===== _ZN19AppPlatform_android12getImagePathERKSsb @ 0x2e0bbc =====
_DWORD *__fastcall AppPlatform_android::getImagePath(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  if ( a4 )
  {
    *a1 = &dword_FAFC44;
    sub_3AB2C0(a1, *(_DWORD *)(*a3 - 12) + 7);
    sub_3AB500(a1, "images/", 7);
    sub_3AB378(a1, a3);
  }
  else
  {
    sub_3AB8DC(a1, a3);
  }
  return a1;
}


// ===== _ZN19AppPlatform_android10showDialogEi @ 0x304f80 =====
void __fastcall AppPlatform_android::showDialog(AppPlatform_android *this, int a2)
{
  int Env; // r0
  _BYTE v5[16]; // [sp+4h] [bp+0h] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( showDialog )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v5);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), showDialog, a2);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
    }
  }
}


// ===== _ZN19AppPlatform_android15createUserInputEv @ 0x304fc8 =====
void __fastcall AppPlatform_android::createUserInput(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodUserInputInitiate )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodUserInputInitiate, 1);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android18getUserInputStatusEv @ 0x305010 =====
int __fastcall AppPlatform_android::getUserInputStatus(AppPlatform_android *this)
{
  int Env; // r0
  int v3; // r4
  _BYTE v5[12]; // [sp+4h] [bp-Ch] BYREF

  if ( !*((_BYTE *)this + 132) || !methodUserInputStatus )
    return -2;
  JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v5);
  v3 = _JNIEnv::CallIntMethod(Env, *((_DWORD *)this + 31), methodUserInputStatus);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
  return v3;
}


// ===== _ZN19AppPlatform_android22getPixelsPerMillimeterEv @ 0x305060 =====
int __fastcall AppPlatform_android::getPixelsPerMillimeter(AppPlatform_android *this)
{
  int Env; // r0
  int v3; // r4
  _BYTE v5[12]; // [sp+4h] [bp-Ch] BYREF

  if ( !*((_BYTE *)this + 132) || !methodGetPixelsPerMillimeter )
    return 1092616192;
  JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v5);
  v3 = _JNIEnv::CallFloatMethod(Env, *((_DWORD *)this + 31), methodGetPixelsPerMillimeter);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
  return v3;
}


// ===== _ZN19AppPlatform_android9playSoundERKSsff @ 0x3050b4 =====
void __fastcall AppPlatform_android::playSound(int a1, int *a2, float a3, float a4)
{
  int Env; // r0
  int v9; // r1
  int v10; // r5
  int v11; // r4
  int v12; // r8
  int v13; // r0
  _BYTE v14[12]; // [sp+14h] [bp+0h] BYREF

  if ( *(_BYTE *)(a1 + 132) )
  {
    if ( methodPlaySound )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v14, *(_JavaVM **)(a1 + 136));
      Env = JVMAttacher::getEnv((JVMAttacher *)v14);
      v9 = *a2;
      v10 = *(_DWORD *)(a1 + 124);
      v11 = methodPlaySound;
      v12 = Env;
      v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)Env + 668))(Env, v9);
      _JNIEnv::CallVoidMethod(v12, v10, v11, v13, a3, a4);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v14);
    }
  }
}


// ===== _ZN19AppPlatform_android27uploadPlatformDependentDataEiPv @ 0x305134 =====
void __fastcall AppPlatform_android::uploadPlatformDependentData(_JavaVM **this, int a2, void *a3)
{
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v3, *(this + 34));
    JVMAttacher::getEnv((JVMAttacher *)v3);
    JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
  }
}


// ===== _ZN19AppPlatform_android7loadTGAER9ImageDataRKSs @ 0x305160 =====
void __fastcall AppPlatform_android::loadTGA(int a1, int *a2, _DWORD *a3)
{
  int Env; // r0
  int v7; // r10
  int v8; // r6
  int v9; // r4
  int v10; // r0
  int v11; // r0
  int v12; // r6
  int v13; // r7
  unsigned __int8 *v14; // r10
  char *v15; // r7
  int v16; // r1
  void (__fastcall *v17)(int, int, unsigned __int8 *, _DWORD); // r6
  int v18; // [sp+8h] [bp-10h] BYREF
  _BYTE v19[12]; // [sp+Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(a1 + 132) && readAssetFile )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v19, *(_JavaVM **)(a1 + 136));
    Env = JVMAttacher::getEnv((JVMAttacher *)v19);
    v7 = *(_DWORD *)(a1 + 124);
    v8 = readAssetFile;
    v9 = Env;
    v10 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 668))(Env, *a3);
    v11 = _JNIEnv::CallObjectMethod(v9, v7, v8, v10);
    v12 = v11;
    if ( v11 )
    {
      v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 684))(v9, v11);
      v14 = (unsigned __int8 *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v9 + 736))(v9, v12, 0);
      v15 = stbi_load_from_memory(v14, v13, a2, a2 + 1, &v18, 0);
      sub_3AB500(a2 + 2, v15, 4 * a2[1] * *a2);
      stbi_image_free(v15);
      v16 = v12;
      v17 = *(void (__fastcall **)(int, int, unsigned __int8 *, _DWORD))(*(_DWORD *)v9 + 768);
      a2[3] = v18 == 3;
      v17(v9, v16, v14, 0);
    }
    JVMAttacher::~JVMAttacher((JVMAttacher *)v19);
  }
}


// ===== _ZN19AppPlatform_android12checkLicenseEv @ 0x30523c =====
int __fastcall AppPlatform_android::checkLicense(AppPlatform_android *this)
{
  int Env; // r0
  int v3; // r4
  _BYTE v5[12]; // [sp+4h] [bp-Ch] BYREF

  if ( !*((_BYTE *)this + 132) || !methodCheckLicense )
    return -2;
  JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v5);
  v3 = _JNIEnv::CallIntMethod(Env, *((_DWORD *)this + 31), methodCheckLicense);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
  return v3;
}


// ===== _ZN19AppPlatform_android30hasBuyButtonWhenInvalidLicenseEv @ 0x30528c =====
int __fastcall AppPlatform_android::hasBuyButtonWhenInvalidLicense(AppPlatform_android *this)
{
  int v2; // r4
  int Env; // r0
  _BYTE v5[16]; // [sp+4h] [bp-10h] BYREF

  v2 = *((unsigned __int8 *)this + 132);
  if ( *((_BYTE *)this + 132) )
  {
    v2 = methodHasBuyButton;
    if ( methodHasBuyButton )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v5);
      v2 = _JNIEnv::CallBooleanMethod(Env, *((_DWORD *)this + 31), methodHasBuyButton) == 1;
      JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
    }
  }
  return v2;
}


// ===== _ZN19AppPlatform_android7buyGameEv @ 0x3052d8 =====
void __fastcall AppPlatform_android::buyGame(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodBuyGame )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodBuyGame);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android6finishEv @ 0x30531c =====
void __fastcall AppPlatform_android::finish(AppPlatform_android *this)
{
  int Env; // r5
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodFinish )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodFinish);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, activityClass);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, gHardwareInformationClass);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, classWindow);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, classContext);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, classView);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 88))(Env, classInputManager);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android19supportsTouchscreenEv @ 0x3053d8 =====
int __fastcall AppPlatform_android::supportsTouchscreen(AppPlatform_android *this)
{
  int v2; // r4
  int Env; // r0
  _BYTE v5[16]; // [sp+4h] [bp-10h] BYREF

  v2 = *((unsigned __int8 *)this + 132);
  if ( !*((_BYTE *)this + 132) )
    return 1;
  if ( methodSupportsNonTouchscreen )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
    Env = JVMAttacher::getEnv((JVMAttacher *)v5);
    v2 = _JNIEnv::CallBooleanMethod(Env, *((_DWORD *)this + 31), methodSupportsNonTouchscreen) == 0;
    JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
  }
  return v2;
}


// ===== _ZN19AppPlatform_android7vibrateEi @ 0x305430 =====
void __fastcall AppPlatform_android::vibrate(AppPlatform_android *this, int a2)
{
  int Env; // r0
  _BYTE v5[16]; // [sp+4h] [bp+0h] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodVibrate )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v5);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodVibrate, a2);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
    }
  }
}


// ===== _ZN19AppPlatform_android9isPowerVREv @ 0x305478 =====
int __fastcall AppPlatform_android::isPowerVR(AppPlatform_android *this)
{
  int v2; // r6
  int Env; // r0
  int v5; // r2
  int v6; // r1
  _BYTE v7[16]; // [sp+4h] [bp-10h] BYREF

  if ( !methodSetIsPowerVR )
    return 0;
  if ( !*((_BYTE *)this + 132) )
    return 0;
  v2 = *((unsigned __int8 *)this + 108);
  if ( *((_BYTE *)this + 108) )
    return 0;
  JVMAttacher::JVMAttacher((JVMAttacher *)v7, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v7);
  v5 = methodSetIsPowerVR;
  v6 = *((_DWORD *)this + 31);
  *((_BYTE *)this + 108) = 1;
  _JNIEnv::CallVoidMethod(Env, v6, v5, v2);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v7);
  return 0;
}


// ===== _ZN19AppPlatform_android16isNetworkEnabledEb @ 0x3054d4 =====
int __fastcall AppPlatform_android::isNetworkEnabled(AppPlatform_android *this, int a2)
{
  int v3; // r4
  int Env; // r0
  _BYTE v7[12]; // [sp+4h] [bp-Ch] BYREF

  v3 = *((unsigned __int8 *)this + 132);
  if ( *((_BYTE *)this + 132) )
  {
    v3 = methodIsNetworkEnabled;
    if ( methodIsNetworkEnabled )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v7, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v7);
      v3 = _JNIEnv::CallBooleanMethod(Env, *((_DWORD *)this + 31), methodIsNetworkEnabled, a2) != 0;
      JVMAttacher::~JVMAttacher((JVMAttacher *)v7);
    }
  }
  return v3;
}


// ===== _ZN19AppPlatform_android15openLoginWindowEv @ 0x305528 =====
void __fastcall AppPlatform_android::openLoginWindow(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodIsNetworkEnabled )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodOpenLoginWindow);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android12hideKeyboardEv @ 0x305574 =====
void __fastcall AppPlatform_android::hideKeyboard(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  AppPlatform::hideKeyboard((int)this);
  JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v3);
  if ( methodHideKeyboard && *((_BYTE *)this + 132) )
  {
    _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodHideKeyboard);
    JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
  }
  else
  {
    JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
  }
}


// ===== _ZN19AppPlatform_android17updateTextBoxTextERKSs @ 0x3055c8 =====
void __fastcall AppPlatform_android::updateTextBoxText(int a1, int *a2)
{
  int Env; // r0
  int v5; // r6
  int v6; // r8
  int v7; // r1
  int v8; // r7
  int v9; // r0
  _BYTE v10[12]; // [sp+4h] [bp-Ch] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v10, *(_JavaVM **)(a1 + 136));
  Env = JVMAttacher::getEnv((JVMAttacher *)v10);
  v5 = methodUpdateTextboxText;
  v6 = Env;
  if ( methodUpdateTextboxText && *(_BYTE *)(a1 + 132) )
  {
    v7 = *a2;
    v8 = *(_DWORD *)(a1 + 124);
    v9 = (*(int (__fastcall **)(int, int))(*(_DWORD *)Env + 668))(Env, v7);
    _JNIEnv::CallVoidMethod(v6, v8, v5, v9);
    AppPlatform::hideKeyboard(a1);
    JVMAttacher::~JVMAttacher((JVMAttacher *)v10);
  }
  else
  {
    JVMAttacher::~JVMAttacher((JVMAttacher *)v10);
  }
}


// ===== _ZN19AppPlatform_android17getKeyFromKeyCodeEiii @ 0x305638 =====
int __fastcall AppPlatform_android::getKeyFromKeyCode(AppPlatform_android *this, int a2, int a3, int a4)
{
  int Env; // r0
  int v9; // r5
  _BYTE v11[12]; // [sp+Ch] [bp-Ch] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v11, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v11);
  v9 = _JNIEnv::CallIntMethod(Env, *((_DWORD *)this + 31), methodGetKeyFromKeyCode, a2, a3, a4);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v11);
  return v9;
}


// ===== _ZN19AppPlatform_android19setLoginInformationERK16LoginInformation @ 0x30568c =====
void __fastcall AppPlatform_android::setLoginInformation(int a1, _DWORD *a2)
{
  int Env; // r0
  int v5; // r9
  int v6; // r5
  int v7; // r4
  int v8; // r7
  int v9; // r10
  int v10; // r11
  int v11; // r0
  _BYTE v12[16]; // [sp+14h] [bp-10h] BYREF

  if ( *(_BYTE *)(a1 + 132) )
  {
    if ( methodSetLoginInforation )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v12, *(_JavaVM **)(a1 + 136));
      Env = JVMAttacher::getEnv((JVMAttacher *)v12);
      v5 = *(_DWORD *)(a1 + 124);
      v6 = methodSetLoginInforation;
      v7 = Env;
      v8 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 668))(Env, *a2);
      v9 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v7 + 668))(v7, a2[1]);
      v10 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v7 + 668))(v7, a2[2]);
      v11 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v7 + 668))(v7, a2[3]);
      _JNIEnv::CallVoidMethod(v7, v5, v6, v8, v9, v10, v11);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v12);
    }
  }
}


// ===== _ZN19AppPlatform_android29clearSessionIDAndRefreshTokenEv @ 0x305724 =====
void __fastcall AppPlatform_android::clearSessionIDAndRefreshToken(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodClearLoginInforation )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodClearLoginInforation);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android18getAvailableMemoryEv @ 0x305768 =====
__int64 __fastcall AppPlatform_android::getAvailableMemory(AppPlatform_android *this)
{
  int Env; // r0
  __int64 v3; // r4
  int v4; // r1
  _BYTE v6[12]; // [sp+4h] [bp-Ch] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v6, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v6);
  LODWORD(v3) = _JNIEnv::CallLongMethod(Env, *((_DWORD *)this + 31), methodGetTotalMemory);
  HIDWORD(v3) = v4;
  JVMAttacher::~JVMAttacher((JVMAttacher *)v6);
  return v3;
}


// ===== _ZN19AppPlatform_android9pickImageER20ImagePickingCallback @ 0x3057ac =====
void __fastcall AppPlatform_android::pickImage(AppPlatform_android *this, int a2)
{
  int Env; // r0
  _BYTE v5[16]; // [sp+Ch] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v5, *((_JavaVM **)this + 34));
  Env = JVMAttacher::getEnv((JVMAttacher *)v5);
  _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), mMethodPickImage, a2 >> 31, (__int64)a2);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v5);
}


// ===== _ZN19AppPlatform_android7loadPNGER9ImageDataRKSsb @ 0x3057f8 =====
void __fastcall AppPlatform_android::loadPNG(int a1, int a2, _DWORD *a3, int a4)
{
  int Env; // r0
  int v9; // r11
  int v10; // r4
  int v11; // r5
  int v12; // r0
  int v13; // r0
  int v14; // r10
  int v15; // r8
  int *v16; // r11
  int v17; // r9
  unsigned int *v18; // r3
  unsigned int *v19; // r1
  int v20; // [sp+Ch] [bp-18h]
  _BYTE v21[16]; // [sp+14h] [bp-10h] BYREF

  if ( *(_BYTE *)(a1 + 132) && getImageData )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v21, *(_JavaVM **)(a1 + 136));
    Env = JVMAttacher::getEnv((JVMAttacher *)v21);
    v9 = *(_DWORD *)(a1 + 124);
    v10 = getImageData;
    v11 = Env;
    v12 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 668))(Env, *a3);
    v13 = _JNIEnv::CallObjectMethod(v11, v9, v10, v12, a4);
    v14 = v13;
    if ( v13 )
    {
      v15 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v11 + 684))(v11, v13) - 2;
      ((void (__fastcall *)(int, int, _DWORD))loc_3AB744)(a2 + 8, 4 * v15, 0);
      v16 = (int *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v11 + 748))(v11, v14, 0);
      v17 = v16[1];
      v20 = *v16;
      memcpy(*(void **)(a2 + 8), v16 + 2, *(_DWORD *)(*(_DWORD *)(a2 + 8) - 12));
      v18 = *(unsigned int **)(a2 + 8);
      if ( v15 > 0 )
      {
        v19 = &v18[v15];
        do
        {
          *v18 = (*v18 << 16) & 0xFF0000 | (unsigned __int8)BYTE2(*v18) | *v18 & 0xFF00FF00;
          ++v18;
        }
        while ( v18 != v19 );
      }
      (*(void (__fastcall **)(int, int, int *, _DWORD))(*(_DWORD *)v11 + 780))(v11, v14, v16, 0);
      *(_DWORD *)a2 = v20;
      *(_DWORD *)(a2 + 4) = v17;
      JVMAttacher::~JVMAttacher((JVMAttacher *)v21);
    }
    else
    {
      JVMAttacher::~JVMAttacher((JVMAttacher *)v21);
    }
  }
}


// ===== _ZN19AppPlatform_android12showKeyboardERKSsib @ 0x305900 =====
void __fastcall AppPlatform_android::showKeyboard(int a1, _DWORD *a2, int a3, int a4)
{
  void *v8; // r0
  int Env; // r0
  int v10; // r6
  int v11; // r10
  int v12; // r5
  int v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+Ch] [bp-14h] BYREF
  _DWORD v17[3]; // [sp+14h] [bp-Ch] BYREF

  sub_3AC20C(v17, byte_3DA938, v16);
  AppPlatform::showKeyboard(a1);
  v8 = (void *)(v17[0] - 12);
  if ( (int *)(v17[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v17[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v8);
  }
  JVMAttacher::JVMAttacher((JVMAttacher *)v17, *(_JavaVM **)(a1 + 136));
  Env = JVMAttacher::getEnv((JVMAttacher *)v17);
  v10 = methodShowKeyboard;
  v11 = Env;
  if ( methodShowKeyboard && *(_BYTE *)(a1 + 132) )
  {
    v12 = *(_DWORD *)(a1 + 124);
    v13 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 668))(Env, *a2);
    _JNIEnv::CallVoidMethod(v11, v12, v10, v13, a3, a4);
    JVMAttacher::~JVMAttacher((JVMAttacher *)v17);
  }
  else
  {
    JVMAttacher::~JVMAttacher((JVMAttacher *)v17);
  }
}


// ===== _ZN19AppPlatform_android16getApplicationIdEv @ 0x3059c8 =====
AppPlatform_android *__fastcall AppPlatform_android::getApplicationId(AppPlatform_android *this, int a2)
{
  int Env; // r4
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int (__fastcall *v8)(int, int, _DWORD); // r3
  int v9; // r9
  int v10; // r0
  int v11; // r8
  void *v12; // r0
  int *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  _BYTE v19[4]; // [sp+4h] [bp-20h] BYREF
  int *v20; // [sp+Ch] [bp-18h] BYREF
  int v21; // [sp+10h] [bp-14h] BYREF
  _BYTE v22[16]; // [sp+14h] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v22, *(_JavaVM **)(a2 + 136));
  Env = JVMAttacher::getEnv((JVMAttacher *)v22);
  v5 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)Env + 24))(Env, "android/content/Context");
  if ( v5 )
  {
    v6 = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)Env + 132))(
           Env,
           v5,
           "getPackageName",
           "()Ljava/lang/String;");
    if ( v6 )
    {
      v7 = _JNIEnv::CallObjectMethod(Env, *(_DWORD *)(a2 + 124), v6);
      v8 = *(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)Env + 676);
      v20 = &dword_FAFC44;
      v9 = v7;
      v10 = v8(Env, v7, 0);
      v11 = v10;
      if ( v10 )
      {
        sub_3AC20C(&v21, v10, v19);
        sub_3A9DD0(&v20, &v21);
        v12 = (void *)(v21 - 12);
        if ( (int *)(v21 - 12) != &dword_FAFC38 )
        {
          v17 = (unsigned int *)(v21 - 4);
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 <= 0 )
            operator delete(v12);
        }
      }
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)Env + 680))(Env, v9, v11);
      sub_3AB8DC(this, &v20);
      v13 = v20 - 3;
      if ( v20 - 3 != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v20 - 1);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v13);
      }
    }
    else
    {
      sub_3AC20C(this, "Android.invalidNoMethod", &v21);
    }
  }
  else
  {
    sub_3AC20C(this, "Android.invalidNoContext", &v21);
  }
  JVMAttacher::~JVMAttacher((JVMAttacher *)v22);
  return this;
}


// ===== _ZN19AppPlatform_android13getDateStringEi @ 0x305b14 =====
AppPlatform_android *__fastcall AppPlatform_android::getDateString(AppPlatform_android *this, int a2, int a3)
{
  int Env; // r0
  int v7; // r1
  int v8; // r5
  int v9; // r7
  const char *v10; // r0
  const char *v11; // r9
  size_t v12; // r0
  int *v13; // r3
  int *v15; // [sp+0h] [bp-10h] BYREF
  _BYTE v16[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *(_BYTE *)(a2 + 132) )
  {
    if ( methodGetDateString )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v16, *(_JavaVM **)(a2 + 136));
      Env = JVMAttacher::getEnv((JVMAttacher *)v16);
      v7 = *(_DWORD *)(a2 + 124);
      v15 = &dword_FAFC44;
      v8 = Env;
      v9 = _JNIEnv::CallObjectMethod(Env, v7, methodGetDateString, a3);
      v10 = (const char *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v8 + 676))(v8, v9, 0);
      v11 = v10;
      if ( v10 )
      {
        v12 = strlen(v10);
        ((void (__fastcall *)(int **, const char *, size_t))loc_3AADD4)(&v15, v11, v12);
      }
      (*(void (__fastcall **)(int, int, const char *))(*(_DWORD *)v8 + 680))(v8, v9, v11);
      v13 = v15;
      v15 = &dword_FAFC44;
      *(_DWORD *)this = v13;
      JVMAttacher::~JVMAttacher((JVMAttacher *)v16);
    }
    else
    {
      sub_3AC20C(this, byte_3DA938, v16);
    }
    return this;
  }
  else
  {
    sub_3AC20C(this, byte_3DA938, v16);
    return this;
  }
}


// ===== _ZN19AppPlatform_android20getPlatformStringVarEi @ 0x305be4 =====
AppPlatform_android *__fastcall AppPlatform_android::getPlatformStringVar(AppPlatform_android *this, int a2, int a3)
{
  int Env; // r0
  int v7; // r1
  int v8; // r4
  int v9; // r7
  const char *v10; // r0
  const char *v11; // r9
  size_t v12; // r0
  int *v13; // r3
  int *v15; // [sp+0h] [bp-10h] BYREF
  _BYTE v16[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *(_BYTE *)(a2 + 132) )
  {
    if ( methodGetPlatformStringVar )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v16, *(_JavaVM **)(a2 + 136));
      Env = JVMAttacher::getEnv((JVMAttacher *)v16);
      v7 = *(_DWORD *)(a2 + 124);
      v15 = &dword_FAFC44;
      v8 = Env;
      if ( v7 || Env )
        v9 = _JNIEnv::CallObjectMethod(Env, v7, methodGetPlatformStringVar, a3, v15);
      else
        v9 = _JNIEnv::CallObjectMethod(0, 0, methodGetPlatformStringVar, a3);
      v10 = (const char *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v8 + 676))(v8, v9, 0);
      v11 = v10;
      if ( v10 )
      {
        v12 = strlen(v10);
        ((void (__fastcall *)(int **, const char *, size_t))loc_3AADD4)(&v15, v11, v12);
      }
      (*(void (__fastcall **)(int, int, const char *))(*(_DWORD *)v8 + 680))(v8, v9, v11);
      v13 = v15;
      v15 = &dword_FAFC44;
      *(_DWORD *)this = v13;
      JVMAttacher::~JVMAttacher((JVMAttacher *)v16);
    }
    else
    {
      sub_3AC20C(this, byte_3DA938, v16);
    }
    return this;
  }
  else
  {
    sub_3AC20C(this, byte_3DA938, v16);
    return this;
  }
}


// ===== _ZN19AppPlatform_android19getLoginInformationEv @ 0x305cc0 =====
int **__fastcall AppPlatform_android::getLoginInformation(int **this, int a2)
{
  int **v3; // r8
  int Env; // r0
  int v5; // r1
  int v6; // r4
  int v7; // r0
  int v8; // r3
  int v9; // r9
  int v10; // r0
  int v11; // r12
  void *v12; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r9
  int v16; // r0
  int v17; // r12
  void *v18; // r0
  int v19; // r0
  int v20; // r9
  int v21; // r0
  int v22; // r10
  void *v23; // r0
  int v24; // r0
  int v25; // r9
  int v26; // r0
  int v27; // r6
  void *v28; // r0
  int *v29; // r2
  int *v30; // r6
  int *v31; // r4
  int *v32; // r1
  int *v33; // r0
  int *v34; // r0
  int *v35; // r0
  int *v36; // r0
  int *v37; // r0
  int *v38; // r0
  int *v39; // r0
  int *v40; // r0
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r2
  int v50; // r3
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
  int v65; // [sp+0h] [bp-54h]
  int v66; // [sp+0h] [bp-54h]
  char v67[4]; // [sp+18h] [bp-3Ch] BYREF
  char v68[4]; // [sp+1Ch] [bp-38h] BYREF
  int *v69; // [sp+20h] [bp-34h] BYREF
  int *v70; // [sp+24h] [bp-30h] BYREF
  int *v71; // [sp+28h] [bp-2Ch] BYREF
  int *v72; // [sp+2Ch] [bp-28h] BYREF
  int v73; // [sp+30h] [bp-24h] BYREF
  _BYTE v74[12]; // [sp+34h] [bp-20h] BYREF
  int *v75; // [sp+40h] [bp-14h] BYREF
  int *v76; // [sp+44h] [bp-10h] BYREF
  int *v77; // [sp+48h] [bp-Ch] BYREF
  int *v78; // [sp+4Ch] [bp-8h] BYREF

  v3 = this;
  if ( *(_BYTE *)(a2 + 132) && methodGetAccessToken && methodGetClientId && methodGetProfileId && methodGetProfileName )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v74, *(_JavaVM **)(a2 + 136));
    Env = JVMAttacher::getEnv((JVMAttacher *)v74);
    v5 = *(_DWORD *)(a2 + 124);
    v75 = &dword_FAFC44;
    v76 = &dword_FAFC44;
    v77 = &dword_FAFC44;
    v78 = &dword_FAFC44;
    v6 = Env;
    v7 = _JNIEnv::CallObjectMethod(Env, v5, methodGetAccessToken);
    v8 = *(_DWORD *)v6;
    v69 = &dword_FAFC44;
    v9 = v7;
    v10 = (*(int (__fastcall **)(int, int, _DWORD))(v8 + 676))(v6, v7, 0);
    v11 = v10;
    if ( v10 )
    {
      v65 = v10;
      sub_3AC20C(&v73, v10, &v71);
      sub_3A9DD0(&v69, &v73);
      v11 = v65;
      v12 = (void *)(v73 - 12);
      if ( (int *)(v73 - 12) != &dword_FAFC38 )
      {
        v41 = (unsigned int *)(v73 - 4);
        __dmb(0xFu);
        do
          v42 = __ldrex(v41);
        while ( __strex(v42 - 1, v41) );
        __dmb(0xFu);
        if ( v42 <= 0 )
        {
          operator delete(v12);
          v11 = v65;
        }
      }
    }
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 680))(v6, v9, v11);
    sub_3AB964(&v75, &v69);
    v13 = _JNIEnv::CallObjectMethod(v6, *(_DWORD *)(a2 + 124), methodGetClientId);
    v14 = *(_DWORD *)v6;
    v70 = &dword_FAFC44;
    v15 = v13;
    v16 = (*(int (__fastcall **)(int, int, _DWORD))(v14 + 676))(v6, v13, 0);
    v17 = v16;
    if ( v16 )
    {
      v66 = v16;
      sub_3AC20C(&v73, v16, &v71);
      sub_3A9DD0(&v70, &v73);
      v17 = v66;
      v18 = (void *)(v73 - 12);
      if ( (int *)(v73 - 12) != &dword_FAFC38 )
      {
        v43 = (unsigned int *)(v73 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
        {
          operator delete(v18);
          v17 = v66;
        }
      }
    }
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 680))(v6, v15, v17);
    sub_3AB964(&v76, &v70);
    v19 = _JNIEnv::CallObjectMethod(v6, *(_DWORD *)(a2 + 124), methodGetProfileId);
    v71 = &dword_FAFC44;
    v20 = v19;
    v21 = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v6 + 676))(v6, v19, 0);
    v22 = v21;
    if ( v21 )
    {
      sub_3AC20C(&v73, v21, v68);
      sub_3A9DD0(&v71, &v73);
      v23 = (void *)(v73 - 12);
      if ( (int *)(v73 - 12) != &dword_FAFC38 )
      {
        v45 = (unsigned int *)(v73 - 4);
        __dmb(0xFu);
        do
          v46 = __ldrex(v45);
        while ( __strex(v46 - 1, v45) );
        __dmb(0xFu);
        if ( v46 <= 0 )
          operator delete(v23);
      }
    }
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 680))(v6, v20, v22);
    sub_3AB964(&v77, &v71);
    v24 = _JNIEnv::CallObjectMethod(v6, *(_DWORD *)(a2 + 124), methodGetProfileName);
    v72 = &dword_FAFC44;
    v25 = v24;
    v26 = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v6 + 676))(v6, v24, 0);
    v27 = v26;
    if ( v26 )
    {
      sub_3AC20C(&v73, v26, v67);
      sub_3A9DD0(&v72, &v73);
      v28 = (void *)(v73 - 12);
      if ( (int *)(v73 - 12) != &dword_FAFC38 )
      {
        v47 = (unsigned int *)(v73 - 4);
        __dmb(0xFu);
        do
          v48 = __ldrex(v47);
        while ( __strex(v48 - 1, v47) );
        __dmb(0xFu);
        if ( v48 <= 0 )
          operator delete(v28);
      }
    }
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 680))(v6, v25, v27);
    sub_3AB964(&v78, &v72);
    v29 = v72;
    v30 = v76;
    v31 = v77;
    v32 = v78;
    *v3 = v75;
    v33 = v29 - 3;
    v3[1] = v30;
    v3[2] = v31;
    v3[3] = v32;
    v75 = &dword_FAFC44;
    v76 = &dword_FAFC44;
    v77 = &dword_FAFC44;
    v78 = &dword_FAFC44;
    if ( v29 - 3 != &dword_FAFC38 )
    {
      v49 = (unsigned int *)(v29 - 1);
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 <= 0 )
        operator delete(v33);
    }
    v34 = v71 - 3;
    if ( v71 - 3 != &dword_FAFC38 )
    {
      v51 = (unsigned int *)(v71 - 1);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
        operator delete(v34);
    }
    v35 = v70 - 3;
    if ( v70 - 3 != &dword_FAFC38 )
    {
      v53 = (unsigned int *)(v70 - 1);
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 <= 0 )
        operator delete(v35);
    }
    v36 = v69 - 3;
    if ( v69 - 3 != &dword_FAFC38 )
    {
      v55 = (unsigned int *)(v69 - 1);
      __dmb(0xFu);
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 <= 0 )
        operator delete(v36);
    }
    v37 = v78 - 3;
    if ( v78 - 3 != &dword_FAFC38 )
    {
      v57 = (unsigned int *)(v78 - 1);
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 <= 0 )
        operator delete(v37);
    }
    v38 = v77 - 3;
    if ( v77 - 3 != &dword_FAFC38 )
    {
      v59 = (unsigned int *)(v77 - 1);
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 <= 0 )
        operator delete(v38);
    }
    v39 = v76 - 3;
    if ( v76 - 3 != &dword_FAFC38 )
    {
      v61 = (unsigned int *)(v76 - 1);
      __dmb(0xFu);
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 <= 0 )
        operator delete(v39);
    }
    v40 = v75 - 3;
    if ( v75 - 3 != &dword_FAFC38 )
    {
      v63 = (unsigned int *)(v75 - 1);
      __dmb(0xFu);
      do
        v64 = __ldrex(v63);
      while ( __strex(v64 - 1, v63) );
      __dmb(0xFu);
      if ( v64 <= 0 )
        operator delete(v40);
    }
    JVMAttacher::~JVMAttacher((JVMAttacher *)v74);
    return v3;
  }
  else
  {
    *this = &dword_FAFC44;
    *(this + 1) = &dword_FAFC44;
    *(this + 2) = &dword_FAFC44;
    *(this + 3) = &dword_FAFC44;
  }
  return this;
}


// ===== _ZN19AppPlatform_android13readAssetFileERKSs @ 0x30619c =====
_DWORD *__fastcall AppPlatform_android::readAssetFile(_DWORD *a1, int a2, _DWORD *a3)
{
  int Env; // r0
  int v7; // r11
  int v8; // r6
  int v9; // r4
  int v10; // r0
  int v11; // r6
  size_t v12; // r10
  void *v13; // r7
  const void *v14; // r9
  int v16; // [sp+0h] [bp-14h] BYREF
  _BYTE v17[16]; // [sp+4h] [bp-10h] BYREF

  if ( *(_BYTE *)(a2 + 132) && readAssetFile )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v17, *(_JavaVM **)(a2 + 136));
    Env = JVMAttacher::getEnv((JVMAttacher *)v17);
    v7 = *(_DWORD *)(a2 + 124);
    v8 = readAssetFile;
    v9 = Env;
    v10 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 668))(Env, *a3);
    v11 = _JNIEnv::CallObjectMethod(v9, v7, v8, v10);
    if ( v11 )
    {
      v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 684))(v9, v11);
      v13 = (void *)sub_3AA64C(v12, 0, &v16);
      v14 = (const void *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v9 + 736))(v9, v11, 0);
      memcpy(v13, v14, v12);
      (*(void (__fastcall **)(int, int, const void *, _DWORD))(*(_DWORD *)v9 + 768))(v9, v11, v14, 0);
      *a1 = v13;
    }
    else
    {
      sub_3AB8DC(a1, &Util::EMPTY_STRING);
    }
    JVMAttacher::~JVMAttacher((JVMAttacher *)v17);
    return a1;
  }
  else
  {
    sub_3AB8DC(a1, &Util::EMPTY_STRING);
    return a1;
  }
}


// ===== _ZN19AppPlatform_android17_CallStringMethodEP7_JNIEnvP10_jmethodID @ 0x308228 =====
AppPlatform_android *__fastcall AppPlatform_android::_CallStringMethod(
        AppPlatform_android *this,
        _JNIEnv *a2,
        _jmethodID *a3,
        int a4)
{
  int v6; // r7
  int v7; // r0
  char *v8; // r1
  int v9; // r5
  _BYTE v11[8]; // [sp+4h] [bp-8h] BYREF

  v6 = _JNIEnv::CallObjectMethod((int)a3, (int)a2[31].functions, a4);
  v7 = (*(int (__fastcall **)(_jmethodID *, int, _DWORD))(*(_DWORD *)a3 + 676))(a3, v6, 0);
  v8 = byte_3DA938;
  v9 = v7;
  if ( v7 )
    v8 = (char *)v7;
  sub_3AC20C(this, v8, v11);
  (*(void (__fastcall **)(_jmethodID *, int, int))(*(_DWORD *)a3 + 680))(a3, v6, v9);
  return this;
}


// ===== _ZN19AppPlatform_android11getDeviceIdEv @ 0x308274 =====
AppPlatform_android *__fastcall AppPlatform_android::getDeviceId(AppPlatform_android *this, int a2)
{
  _jmethodID *Env; // r0
  _BYTE v6[16]; // [sp+4h] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v6, *(_JavaVM **)(a2 + 136));
  Env = (_jmethodID *)JVMAttacher::getEnv((JVMAttacher *)v6);
  AppPlatform_android::_CallStringMethod(this, (_JNIEnv *)a2, Env, gMethodGetDeviceId);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v6);
  return this;
}


// ===== _ZN19AppPlatform_android10createUUIDEv @ 0x3082bc =====
AppPlatform_android *__fastcall AppPlatform_android::createUUID(AppPlatform_android *this, int a2)
{
  _jmethodID *Env; // r0
  _BYTE v6[16]; // [sp+4h] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v6, *(_JavaVM **)(a2 + 136));
  Env = (_jmethodID *)JVMAttacher::getEnv((JVMAttacher *)v6);
  AppPlatform_android::_CallStringMethod(this, (_JNIEnv *)a2, Env, gMethodCreateUUID);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v6);
  return this;
}


// ===== _ZN19AppPlatform_androidC2Ev @ 0x308304 =====
// Alternative name is '_ZN19AppPlatform_androidC1Ev'
void __fastcall AppPlatform_android::AppPlatform_android(AppPlatform_android *this)
{
  AppPlatform::AppPlatform(this);
  *((_DWORD *)this + 22) = 854;
  *((_DWORD *)this + 23) = 480;
  *(_DWORD *)this = &off_442698;
  *((_BYTE *)this + 108) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 24) = &dword_FAFC44;
  *((_DWORD *)this + 25) = &dword_FAFC44;
  *((_DWORD *)this + 26) = &dword_FAFC44;
  *((_DWORD *)this + 29) = &dword_FAFC44;
  *((_BYTE *)this + 120) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_BYTE *)this + 132) = 0;
  *((_BYTE *)this + 133) = 0;
  *((_BYTE *)this + 134) = 0;
  *((_DWORD *)this + 34) = 0;
}


// ===== _ZN19AppPlatform_android4initEP7_JavaVM @ 0x308370 =====
int __fastcall AppPlatform_android::init(AppPlatform_android *this, _JavaVM *a2)
{
  int Env; // r0
  int v3; // r4
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r4
  _BYTE v14[16]; // [sp+1Ch] [bp-10h] BYREF

  if ( *((_BYTE *)this + 132) )
    return -1;
  JVMAttacher::JVMAttacher((JVMAttacher *)v14, a2);
  Env = JVMAttacher::getEnv((JVMAttacher *)v14);
  v3 = Env;
  if ( Env )
  {
    v4 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)Env + 24))(Env, "com/mojang/minecraftpe/MainActivity");
    if ( v4 )
    {
      activityClass = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v4);
      v5 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v3 + 24))(
             v3,
             "com/mojang/minecraftpe/HardwareInformation");
      gHardwareInformationClass = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v5);
      methodSaveScreenshot = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                               v3,
                               activityClass,
                               "saveScreenshot",
                               "(Ljava/lang/String;II[I)V");
      postScreenshotToFacebook = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                   v3,
                                   activityClass,
                                   "postScreenshotToFacebook",
                                   "(Ljava/lang/String;II[I)V");
      getImageData = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                       v3,
                       activityClass,
                       "getImageData",
                       "(Ljava/lang/String;Z)[I");
      readAssetFile = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                        v3,
                        activityClass,
                        "getFileDataBytes",
                        "(Ljava/lang/String;)[B");
      showDialog = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                     v3,
                     activityClass,
                     "displayDialog",
                     "(I)V");
      methodTick = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                     v3,
                     activityClass,
                     "tick",
                     "()V");
      methodFinish = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                       v3,
                       activityClass,
                       "quit",
                       "()V");
      methodUserInputInitiate = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                  v3,
                                  activityClass,
                                  "initiateUserInput",
                                  "(I)V");
      methodUserInputStatus = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                v3,
                                activityClass,
                                "getUserInputStatus",
                                "()I");
      methodUserInputString = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                v3,
                                activityClass,
                                "getUserInputString",
                                "()[Ljava/lang/String;");
      methodGetDateString = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                              v3,
                              activityClass,
                              "getDateString",
                              "(I)Ljava/lang/String;");
      methodCheckLicense = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "checkLicense",
                             "()I");
      methodHasBuyButton = (*(int (__fastcall **)(int, int, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "hasBuyButtonWhenInvalidLicense");
      methodBuyGame = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                        v3,
                        activityClass,
                        "buyGame",
                        "()V");
      methodVibrate = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                        v3,
                        activityClass,
                        "vibrate",
                        "(I)V");
      methodSupportsNonTouchscreen = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                       v3,
                                       activityClass,
                                       "supportsNonTouchscreen",
                                       "()Z");
      methodSetIsPowerVR = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "setIsPowerVR",
                             "(Z)V");
      methodIsNetworkEnabled = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                 v3,
                                 activityClass,
                                 "isNetworkEnabled",
                                 "(Z)Z");
      methodOpenLoginWindow = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                v3,
                                activityClass,
                                "openLoginWindow",
                                "()V");
      methodGetPixelsPerMillimeter = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                       v3,
                                       activityClass,
                                       "getPixelsPerMillimeter",
                                       "()F");
      methodGetPlatformStringVar = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                     v3,
                                     activityClass,
                                     "getPlatformStringVar",
                                     "(I)Ljava/lang/String;");
      v6 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v3 + 24))(v3, "android/view/Window");
      classWindow = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v6);
      v7 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v3 + 24))(v3, "android/content/Context");
      classContext = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v7);
      v8 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v3 + 24))(v3, "android/view/View");
      classView = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v8);
      v9 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v3 + 24))(
             v3,
             "android/view/inputmethod/InputMethodManager");
      classInputManager = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 84))(v3, v9);
      fieldINPUT_METHOD_SERVICE = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 576))(
                                    v3,
                                    classContext,
                                    "INPUT_METHOD_SERVICE",
                                    "Ljava/lang/String;");
      methodGetSystemService = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                 v3,
                                 activityClass,
                                 "getSystemService",
                                 "(Ljava/lang/String;)Ljava/lang/Object;");
      methodGetWindow = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                          v3,
                          activityClass,
                          "getWindow",
                          "()Landroid/view/Window;");
      methodGetDecorView = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             classWindow,
                             "getDecorView",
                             "()Landroid/view/View;");
      methodShowSoftInput = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                              v3,
                              classInputManager,
                              "showSoftInput",
                              "(Landroid/view/View;I)Z");
      methodGetWindowToken = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                               v3,
                               classView,
                               "getWindowToken",
                               "()Landroid/os/IBinder;");
      methodHideSoftInput = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                              v3,
                              classInputManager,
                              "hideSoftInputFromWindow",
                              "(Landroid/os/IBinder;I)Z");
      methodGetKeyFromKeyCode = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                  v3,
                                  activityClass,
                                  "getKeyFromKeyCode",
                                  "(III)I");
      methodShowKeyboard = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "showKeyboard",
                             "(Ljava/lang/String;IZ)V");
      methodHideKeyboard = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "hideKeyboard",
                             "()V");
      methodUpdateTextboxText = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                  v3,
                                  activityClass,
                                  "updateTextboxText",
                                  "(Ljava/lang/String;)V");
      methodGetAccessToken = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                               v3,
                               activityClass,
                               "getAccessToken",
                               "()Ljava/lang/String;");
      methodGetClientId = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                            v3,
                            activityClass,
                            "getClientId",
                            "()Ljava/lang/String;");
      methodGetProfileId = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "getProfileId",
                             "()Ljava/lang/String;");
      methodGetProfileName = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                               v3,
                               activityClass,
                               "getProfileName",
                               "()Ljava/lang/String;");
      methodSetLoginInforation = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                   v3,
                                   activityClass,
                                   "setLoginInformation",
                                   "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      methodClearLoginInforation = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                     v3,
                                     activityClass,
                                     "clearLoginInformation",
                                     "()V");
      methodBroadcastAddresses = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                                   v3,
                                   activityClass,
                                   "getBroadcastAddresses",
                                   "()[Ljava/lang/String;");
      methodGetTotalMemory = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                               v3,
                               activityClass,
                               "getTotalMemory",
                               "()J");
      mMethodPickImage = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                           v3,
                           activityClass,
                           "pickImage",
                           "(J)V");
      gMethodGetDeviceId = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                             v3,
                             activityClass,
                             "getSnooperID",
                             "()Ljava/lang/String;");
      gMethodCreateUUID = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 132))(
                            v3,
                            activityClass,
                            "createUUID",
                            "()Ljava/lang/String;");
      gMethodGetDeviceModelName = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                                    v3,
                                    gHardwareInformationClass,
                                    "getDeviceModelName",
                                    "()Ljava/lang/String;");
      gMethodGetAndroidVersion = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                                   v3,
                                   gHardwareInformationClass,
                                   "getAndroidVersion",
                                   "()Ljava/lang/String;");
      gMethodGetCPUType = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                            v3,
                            gHardwareInformationClass,
                            "getCPUType",
                            "()Ljava/lang/String;");
      gMethodGetCPUName = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                            v3,
                            gHardwareInformationClass,
                            "getCPUName",
                            "()Ljava/lang/String;");
      gMethodGetCPUFeatures = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                                v3,
                                gHardwareInformationClass,
                                "getCPUFeatures",
                                "()Ljava/lang/String;");
      gMethodGetNumCores = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v3 + 452))(
                             v3,
                             gHardwareInformationClass,
                             "getNumCores",
                             "()I");
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 60))(v3) )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 64))(v3);
      v10 = 65540;
      *((_BYTE *)this + 132) = 1;
      *((_DWORD *)this + 34) = a2;
    }
    else
    {
      v10 = -3;
    }
  }
  else
  {
    v10 = -2;
  }
  JVMAttacher::~JVMAttacher((JVMAttacher *)v14);
  return v10;
}


// ===== _ZN19AppPlatform_android10initConstsEP6ENGINE @ 0x308cd0 =====
void __fastcall AppPlatform_android::initConsts(int a1, int a2)
{
  _jmethodID *Env; // r4
  int v4; // r10
  int v5; // r0
  int v6; // r1
  int v7; // r0
  int v8; // r1
  void *v9; // r0
  void *v10; // r0
  int v11; // r0
  int v12; // r11
  int v13; // r0
  int v14; // r7
  int v15; // r0
  int v16; // r0
  void *v17; // r0
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r1
  char v22; // r3
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  __int64 (__fastcall *v29)(int); // r3
  __int64 v30; // r0
  int v31; // r2
  void *v32; // r3
  bool v33; // zf
  void *v34; // r0
  void *v35; // r0
  void *v36; // r0
  void *v37; // r0
  void *v38; // r0
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r2
  int v44; // r1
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
  int v57; // [sp+4h] [bp-28h]
  int v58; // [sp+Ch] [bp-20h]
  int v59; // [sp+10h] [bp-1Ch]
  int v60; // [sp+14h] [bp-18h]
  int v61; // [sp+18h] [bp-14h]
  int v62; // [sp+1Ch] [bp-10h]
  int v63; // [sp+20h] [bp-Ch]
  int v64; // [sp+24h] [bp-8h]
  int v65; // [sp+2Ch] [bp+0h] BYREF
  int v66; // [sp+30h] [bp+4h] BYREF
  int v67; // [sp+34h] [bp+8h] BYREF
  int v68; // [sp+38h] [bp+Ch] BYREF
  int v69; // [sp+3Ch] [bp+10h] BYREF
  int v70; // [sp+40h] [bp+14h] BYREF
  _BYTE v71[16]; // [sp+44h] [bp+18h] BYREF

  *(_DWORD *)(a1 + 128) = a2;
  JVMAttacher::JVMAttacher((JVMAttacher *)v71, *(_JavaVM **)(a1 + 136));
  Env = (_jmethodID *)JVMAttacher::getEnv((JVMAttacher *)v71);
  v58 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "getScreenWidth",
          "()I");
  v57 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "getScreenHeight",
          "()I");
  v59 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "getDeviceModel",
          "()Ljava/lang/String;");
  v4 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
         Env,
         activityClass,
         "getAndroidVersion",
         "()I");
  v60 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "getLocale",
          "()Ljava/lang/String;");
  v61 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "getExternalStoragePath",
          "()Ljava/lang/String;");
  v62 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "isFirstSnooperStart",
          "()Z");
  v63 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "hasHardwareChanged",
          "()Z");
  v64 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
          Env,
          activityClass,
          "isTablet",
          "()Z");
  v5 = _JNIEnv::CallIntMethod((int)Env, *(_DWORD *)(a1 + 124), v58);
  v6 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 88) = v5;
  v7 = _JNIEnv::CallIntMethod((int)Env, v6, v57);
  v8 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 92) = v7;
  gl::hardwareOverideOpenGLES3 = _JNIEnv::CallIntMethod((int)Env, v8, v4) <= 17;
  AppPlatform_android::_CallStringMethod((AppPlatform_android *)&v65, (_JNIEnv *)a1, Env, v59);
  if ( *(_DWORD *)(v65 - 12) )
    sub_3AB964(a1 + 96, &v65);
  AppPlatform_android::_CallStringMethod((AppPlatform_android *)&v70, (_JNIEnv *)a1, Env, v60);
  sub_3A9DD0(a1 + 116, &v70);
  v9 = (void *)(v70 - 12);
  if ( (int *)(v70 - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v70 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v9);
  }
  AppPlatform_android::_CallStringMethod((AppPlatform_android *)&v70, (_JNIEnv *)a1, Env, v61);
  sub_3A9DD0(a1 + 100, &v70);
  v10 = (void *)(v70 - 12);
  if ( (int *)(v70 - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v70 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v10);
  }
  v11 = (*(int (__fastcall **)(_jmethodID *, const char *))(*(_DWORD *)Env + 24))(Env, "android/content/ContextWrapper");
  if ( v11 )
    v12 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
            Env,
            v11,
            "getFilesDir",
            "()Ljava/io/File;");
  else
    v12 = 0;
  v13 = (*(int (__fastcall **)(_jmethodID *, const char *))(*(_DWORD *)Env + 24))(Env, "java/io/File");
  if ( v13 )
    v14 = (*(int (__fastcall **)(_jmethodID *, int, const char *, const char *))(*(_DWORD *)Env + 132))(
            Env,
            v13,
            "getPath",
            "()Ljava/lang/String;");
  else
    v14 = 0;
  v15 = _JNIEnv::CallObjectMethod((int)Env, *(_DWORD *)(a1 + 124), v12);
  v16 = _JNIEnv::CallObjectMethod((int)Env, v15, v14);
  JStringToString::JStringToString(&v70, (int)Env, v16);
  sub_3AB964(a1 + 104, &v70);
  v17 = (void *)(v70 - 12);
  if ( (int *)(v70 - 12) != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v70 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v17);
  }
  v18 = _JNIEnv::CallBooleanMethod((int)Env, *(_DWORD *)(a1 + 124), v62);
  v19 = *(_DWORD *)(a1 + 124);
  *(_BYTE *)(a1 + 133) = v18 != 0;
  v20 = _JNIEnv::CallBooleanMethod((int)Env, v19, v63);
  v21 = *(_DWORD *)(a1 + 124);
  v22 = v20;
  if ( v20 )
    v22 = 1;
  *(_BYTE *)(a1 + 134) = v22;
  *(_BYTE *)(a1 + 120) = _JNIEnv::CallBooleanMethod((int)Env, v21, v64) != 0;
  v23 = _JNIEnv::CallStaticObjectMethod((int)Env, gHardwareInformationClass, gMethodGetDeviceModelName);
  JStringToString::JStringToString(&v66, (int)Env, v23);
  sub_3AB964(a1 + 8, &v66);
  v24 = _JNIEnv::CallStaticObjectMethod((int)Env, gHardwareInformationClass, gMethodGetAndroidVersion);
  JStringToString::JStringToString(&v67, (int)Env, v24);
  sub_3AB964(a1 + 12, &v67);
  v25 = _JNIEnv::CallStaticObjectMethod((int)Env, gHardwareInformationClass, gMethodGetCPUType);
  JStringToString::JStringToString(&v68, (int)Env, v25);
  sub_3AB964(a1 + 16, &v68);
  v26 = _JNIEnv::CallStaticObjectMethod((int)Env, gHardwareInformationClass, gMethodGetCPUName);
  JStringToString::JStringToString(&v69, (int)Env, v26);
  sub_3AB964(a1 + 20, &v69);
  v27 = _JNIEnv::CallStaticObjectMethod((int)Env, gHardwareInformationClass, gMethodGetCPUFeatures);
  JStringToString::JStringToString(&v70, (int)Env, v27);
  sub_3AB964(a1 + 24, &v70);
  v28 = _JNIEnv::CallStaticIntMethod((int)Env, gHardwareInformationClass, gMethodGetNumCores);
  v29 = *(__int64 (__fastcall **)(int))(*(_DWORD *)a1 + 204);
  *(_DWORD *)(a1 + 28) = v28;
  v30 = v29(a1);
  v31 = v70;
  v32 = (void *)(v70 - 12);
  v33 = v70 - 12 == (_DWORD)&dword_FAFC38;
  *(_QWORD *)(a1 + 32) = v30;
  if ( !v33 )
  {
    v43 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v32);
  }
  v34 = (void *)(v69 - 12);
  if ( (int *)(v69 - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v69 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v34);
  }
  v35 = (void *)(v68 - 12);
  if ( (int *)(v68 - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v68 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v35);
  }
  v36 = (void *)(v67 - 12);
  if ( (int *)(v67 - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v67 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v36);
  }
  v37 = (void *)(v66 - 12);
  if ( (int *)(v66 - 12) != &dword_FAFC38 )
  {
    v51 = (unsigned int *)(v66 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v37);
  }
  v38 = (void *)(v65 - 12);
  if ( (int *)(v65 - 12) != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v65 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v38);
  }
  JVMAttacher::~JVMAttacher((JVMAttacher *)v71);
}


// ===== _ZN19AppPlatform_android4tickEv @ 0x30924c =====
void __fastcall AppPlatform_android::tick(AppPlatform_android *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 132) )
  {
    if ( methodTick )
    {
      JVMAttacher::JVMAttacher((JVMAttacher *)v3, *((_JavaVM **)this + 34));
      Env = JVMAttacher::getEnv((JVMAttacher *)v3);
      _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 31), methodTick);
      JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
    }
  }
}


// ===== _ZN19AppPlatform_android28convertOpenGlToAndroidPixelsEiiPj @ 0x309290 =====
void __fastcall AppPlatform_android::convertOpenGlToAndroidPixels(
        AppPlatform_android *this,
        int a2,
        int a3,
        unsigned int *a4)
{
  int v4; // r10
  int v5; // r8
  unsigned int *v6; // r9
  unsigned int *v7; // r12
  unsigned int *v8; // r0
  unsigned int v9; // r2
  unsigned int v10; // r5
  int v11; // r6
  int v12; // r3
  int v13; // r1
  unsigned int *v14; // r3
  unsigned int *v16; // [sp+Ch] [bp-4h]

  v4 = a3 / 2;
  v16 = a4;
  if ( a3 / 2 > 0 )
  {
    v5 = 0;
    v6 = &a4[(a3 - 1) * a2];
    do
    {
      v7 = &a4[a2];
      if ( a2 > 0 )
      {
        v8 = v6;
        do
        {
          v9 = *a4;
          v10 = (*a4 << 16) & 0xFF0000;
          v11 = (unsigned __int8)BYTE2(*a4);
          *a4++ = *v8 & 0xFF00FF00 | (*v8 << 16) & 0xFF0000 | (unsigned __int8)BYTE2(*v8);
          *v8++ = v11 | v10 | v9 & 0xFF00FF00;
        }
        while ( v7 != a4 );
      }
      ++v5;
      v6 -= a2;
      a4 = v7;
    }
    while ( v5 != v4 );
  }
  if ( (a3 & 1) != 0 )
  {
    v12 = a3 * a2 / 2;
    v13 = a2 + v12;
    if ( v12 < v13 )
    {
      v14 = &v16[v12];
      do
      {
        *v14 = (*v14 << 16) & 0xFF0000 | (unsigned __int8)BYTE2(*v14) | *v14 & 0xFF00FF00;
        ++v14;
      }
      while ( v14 != &v16[v13] );
    }
  }
}


// ===== _ZN19AppPlatform_androidD2Ev @ 0x30a45c =====
// Alternative name is '_ZN19AppPlatform_androidD1Ev'
void __fastcall AppPlatform_android::~AppPlatform_android(AppPlatform_android *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r3
  void *v19; // r0
  int v20; // r3
  void *v21; // r0
  int v22; // r3
  void *v23; // r0
  int v24; // r3
  void *v25; // r0
  int v26; // r3
  void *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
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
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2

  v2 = *((_DWORD *)this + 29);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_442698;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 26);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v52 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v5);
  }
  v6 = *((_DWORD *)this + 25);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 24);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v9);
  }
  *(_DWORD *)this = &off_438A38;
  std::_Rb_tree<float,std::pair<float const,AppPlatformListener *>,std::_Select1st<std::pair<float const,AppPlatformListener *>>,std::less<float>,std::allocator<std::pair<float const,AppPlatformListener *>>>::_M_erase(
    (int)this + 64,
    *((_DWORD **)this + 18));
  v10 = *((_DWORD *)this + 13);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v11);
  }
  v12 = *((_DWORD *)this + 12);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v13);
  }
  v14 = *((_DWORD *)this + 11);
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v15);
  }
  v16 = *((_DWORD *)this + 10);
  v17 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v17);
  }
  v18 = *((_DWORD *)this + 6);
  v19 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v19);
  }
  v20 = *((_DWORD *)this + 5);
  v21 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v21);
  }
  v22 = *((_DWORD *)this + 4);
  v23 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v23);
  }
  v24 = *((_DWORD *)this + 3);
  v25 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v25);
  }
  v26 = *((_DWORD *)this + 2);
  v27 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v27);
  }
}


// ===== _ZN19AppPlatform_androidD0Ev @ 0x30a70c =====
void __fastcall AppPlatform_android::~AppPlatform_android(AppPlatform_android *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r3
  void *v19; // r0
  int v20; // r3
  void *v21; // r0
  int v22; // r3
  void *v23; // r0
  int v24; // r3
  void *v25; // r0
  int v26; // r3
  void *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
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
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2

  v2 = *((_DWORD *)this + 29);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_442698;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 26);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v52 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v5);
  }
  v6 = *((_DWORD *)this + 25);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 24);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v9);
  }
  *(_DWORD *)this = &off_438A38;
  std::_Rb_tree<float,std::pair<float const,AppPlatformListener *>,std::_Select1st<std::pair<float const,AppPlatformListener *>>,std::less<float>,std::allocator<std::pair<float const,AppPlatformListener *>>>::_M_erase(
    (int)this + 64,
    *((_DWORD **)this + 18));
  v10 = *((_DWORD *)this + 13);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v11);
  }
  v12 = *((_DWORD *)this + 12);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v13);
  }
  v14 = *((_DWORD *)this + 11);
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v15);
  }
  v16 = *((_DWORD *)this + 10);
  v17 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v17);
  }
  v18 = *((_DWORD *)this + 6);
  v19 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v19);
  }
  v20 = *((_DWORD *)this + 5);
  v21 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v21);
  }
  v22 = *((_DWORD *)this + 4);
  v23 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v23);
  }
  v24 = *((_DWORD *)this + 3);
  v25 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v25);
  }
  v26 = *((_DWORD *)this + 2);
  v27 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v27);
  }
  operator delete(this);
}


// ===== _ZN19AppPlatform_android21getBroadcastAddressesEv @ 0x30e534 =====
AppPlatform_android *__fastcall AppPlatform_android::getBroadcastAddresses(AppPlatform_android *this, int a2)
{
  int Env; // r4
  int v5; // r7
  int v6; // r0
  int v7; // r9
  int *v8; // r0
  int v9; // r11
  const char *v10; // r8
  int **v11; // r3
  int *v12; // r2
  unsigned int *v14; // r2
  int v15; // r3
  int v16; // [sp+10h] [bp-2Ch]
  _BYTE v17[4]; // [sp+20h] [bp-1Ch] BYREF
  int *v18; // [sp+28h] [bp-14h] BYREF
  _BYTE v19[16]; // [sp+2Ch] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v19, *(_JavaVM **)(a2 + 136));
  Env = JVMAttacher::getEnv((JVMAttacher *)v19);
  v5 = _JNIEnv::CallObjectMethod(Env, *(_DWORD *)(a2 + 124), methodBroadcastAddresses);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)Env + 684))(Env, v5);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v16 = v6;
  if ( v6 > 0 )
  {
    v7 = 0;
    do
    {
      v9 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)Env + 692))(Env, v5, v7);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 656))(Env, v9);
      v10 = (const char *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)Env + 676))(Env, v9, 0);
      strncpy(byte_FA4D04, v10, 0x3FFu);
      byte_FA5103 = 0;
      (*(void (__fastcall **)(int, int, const char *))(*(_DWORD *)Env + 680))(Env, v9, v10);
      sub_3AC20C(&v18, byte_FA4D04, v17);
      v11 = (int **)*((_DWORD *)this + 1);
      v12 = &dword_FAFC44;
      if ( v11 == *((int ***)this + 2) )
      {
        std::vector<std::string>::_M_emplace_back_aux<std::string>(this, &v18);
        v12 = v18;
      }
      else
      {
        if ( v11 )
        {
          *v11 = v18;
          v18 = &dword_FAFC44;
        }
        else
        {
          v12 = v18;
        }
        *((_DWORD *)this + 1) = v11 + 1;
      }
      v8 = v12 - 3;
      if ( v12 - 3 != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v12 - 1);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v8);
      }
      ++v7;
    }
    while ( v7 != v16 );
  }
  JVMAttacher::~JVMAttacher((JVMAttacher *)v19);
  return this;
}


// ===== _ZN19AppPlatform_android12getUserInputEv @ 0x30e690 =====
_DWORD *__fastcall AppPlatform_android::getUserInput(_DWORD *this, int a2)
{
  _DWORD *v3; // r6
  int Env; // r9
  int v5; // r7
  int v6; // r0
  int **v7; // r3
  int v8; // r10
  int *v9; // r0
  int v10; // r11
  const char *v11; // r8
  int **v12; // r3
  int *v13; // r2
  int v14; // r1
  int **v15; // r2
  unsigned int *v16; // r2
  int v17; // r3
  int v18; // [sp+Ch] [bp-40h]
  char v19[4]; // [sp+24h] [bp-28h] BYREF
  int *v20; // [sp+2Ch] [bp-20h] BYREF
  _BYTE v21[12]; // [sp+30h] [bp-1Ch] BYREF
  int v22; // [sp+3Ch] [bp-10h] BYREF
  int **v23; // [sp+40h] [bp-Ch]
  int **v24; // [sp+44h] [bp-8h]

  v3 = this;
  if ( *(_BYTE *)(a2 + 132) && methodUserInputString )
  {
    JVMAttacher::JVMAttacher((JVMAttacher *)v21, *(_JavaVM **)(a2 + 136));
    Env = JVMAttacher::getEnv((JVMAttacher *)v21);
    v5 = _JNIEnv::CallObjectMethod(Env, *(_DWORD *)(a2 + 124), methodUserInputString);
    v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)Env + 684))(Env, v5);
    v7 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v18 = v6;
    if ( v6 <= 0 )
    {
      v15 = 0;
      v14 = 0;
    }
    else
    {
      v8 = 0;
      do
      {
        v10 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)Env + 692))(Env, v5, v8);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)Env + 656))(Env, v10);
        v11 = (const char *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)Env + 676))(Env, v10, 0);
        strncpy(byte_FA5104, v11, 0x3FFu);
        byte_FA5503 = 0;
        (*(void (__fastcall **)(int, int, const char *))(*(_DWORD *)Env + 680))(Env, v10, v11);
        sub_3AC20C(&v20, byte_FA5104, v19);
        v12 = v23;
        v13 = &dword_FAFC44;
        if ( v23 == v24 )
        {
          std::vector<std::string>::_M_emplace_back_aux<std::string>(&v22, &v20);
          v13 = v20;
        }
        else
        {
          if ( v23 )
          {
            *v23 = v20;
            v20 = &dword_FAFC44;
          }
          else
          {
            v13 = v20;
          }
          v23 = v12 + 1;
        }
        v9 = v13 - 3;
        if ( v13 - 3 != &dword_FAFC38 )
        {
          v16 = (unsigned int *)(v13 - 1);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v9);
        }
        ++v8;
      }
      while ( v8 != v18 );
      v14 = v22;
      v15 = v23;
      v7 = v24;
    }
    v3[1] = v15;
    *v3 = v14;
    v3[2] = v7;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    JVMAttacher::~JVMAttacher((JVMAttacher *)v21);
    return v3;
  }
  else
  {
    *this = 0;
    *(this + 1) = 0;
    *(this + 2) = 0;
  }
  return this;
}


// ===== DATA _ZTV19AppPlatform_android @ 0x442690 =====
// hex: 00000000000000005da430000da73000bd0b2e00f95730006151300075182500
// ===== DATA _ZTV19AppPlatform_android_ptr @ 0x4836a0 =====
// hex: 902644006456fa006056fa004c56fa003c56fa007056fa00f455fa00f055fa00
