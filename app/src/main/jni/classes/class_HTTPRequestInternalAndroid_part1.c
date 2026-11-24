// ===== _ZN26HTTPRequestInternalAndroidC2ER11HTTPRequest @ 0x304dd4 =====
// Alternative name is '_ZN26HTTPRequestInternalAndroidC1ER11HTTPRequest'
_DWORD *__fastcall HTTPRequestInternalAndroid::HTTPRequestInternalAndroid(_DWORD *a1, int a2)
{
  int Env; // r4
  int v4; // r0
  int v5; // r0
  int (__fastcall *v6)(int); // r3
  _BYTE v8[16]; // [sp+4h] [bp+0h] BYREF

  a1[2] = a2;
  *a1 = &off_442658;
  JVMAttacher::JVMAttacher((JVMAttacher *)v8, (_JavaVM *)HTTPRequestInternalAndroid::mVM);
  Env = JVMAttacher::getEnv((JVMAttacher *)v8);
  v4 = _JNIEnv::NewObject(
         Env,
         HTTPRequestInternalAndroid::mJNIHTTPRequestClass,
         HTTPRequestInternalAndroid::mJNIRequestConstructor);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)Env + 84))(Env, v4);
  v6 = *(int (__fastcall **)(int))(*(_DWORD *)Env + 60);
  a1[1] = v5;
  if ( v6(Env) )
    (*(void (__fastcall **)(int))(*(_DWORD *)Env + 64))(Env);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v8);
  return a1;
}


// ===== _ZN26HTTPRequestInternalAndroidD2Ev @ 0x304ebc =====
// Alternative name is '_ZN26HTTPRequestInternalAndroidD1Ev'
void __fastcall HTTPRequestInternalAndroid::~HTTPRequestInternalAndroid(HTTPRequestInternalAndroid *this)
{
  int Env; // r0
  _BYTE v3[12]; // [sp+4h] [bp-Ch] BYREF

  *(_DWORD *)this = &off_442658;
  JVMAttacher::JVMAttacher((JVMAttacher *)v3, (_JavaVM *)HTTPRequestInternalAndroid::mVM);
  Env = JVMAttacher::getEnv((JVMAttacher *)v3);
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)Env + 88))(Env, *((_DWORD *)this + 1));
  JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
  *(_DWORD *)this = &off_4403E8;
}


// ===== _ZN26HTTPRequestInternalAndroidD0Ev @ 0x304f10 =====
void __fastcall HTTPRequestInternalAndroid::~HTTPRequestInternalAndroid(HTTPRequestInternalAndroid *this)
{
  HTTPRequestInternalAndroid::~HTTPRequestInternalAndroid(this);
  operator delete(this);
}


// ===== _ZN26HTTPRequestInternalAndroid5abortEv @ 0x304f24 =====
void __fastcall HTTPRequestInternalAndroid::abort(HTTPRequestInternalAndroid *this)
{
  int Env; // r4
  _BYTE v3[16]; // [sp+4h] [bp-10h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v3, (_JavaVM *)HTTPRequestInternalAndroid::mVM);
  Env = JVMAttacher::getEnv((JVMAttacher *)v3);
  _JNIEnv::CallVoidMethod(Env, *((_DWORD *)this + 1), HTTPRequestInternalAndroid::mJNIAbortRequestMethod);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)Env + 60))(Env) )
    (*(void (__fastcall **)(int))(*(_DWORD *)Env + 64))(Env);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v3);
}


// ===== _ZN26HTTPRequestInternalAndroid4sendEv @ 0x306394 =====
void __fastcall HTTPRequestInternalAndroid::send(HTTPRequestInternalAndroid *this)
{
  int Env; // r0
  int v3; // r11
  int v4; // r10
  int v5; // r4
  int v6; // r8
  void *v7; // r0
  int v8; // r11
  int v9; // r10
  void *v10; // r0
  int v11; // r11
  int v12; // r10
  void *v13; // r0
  int v14; // r11
  int v15; // r10
  void *v16; // r0
  int v17; // r10
  int v18; // r11
  int v19; // r10
  void *v20; // r0
  int v21; // r0
  int v22; // r2
  int v23; // r8
  int v24; // r0
  int v25; // r6
  int v26; // r3
  int v27; // r0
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
  int v38; // [sp+4h] [bp-14h]
  int v39; // [sp+4h] [bp-14h]
  int v40; // [sp+4h] [bp-14h]
  int v41; // [sp+Ch] [bp-Ch]
  _BYTE v42[4]; // [sp+14h] [bp-4h] BYREF
  int v43; // [sp+18h] [bp+0h] BYREF
  _BYTE v44[16]; // [sp+1Ch] [bp+4h] BYREF

  JVMAttacher::JVMAttacher((JVMAttacher *)v44, (_JavaVM *)HTTPRequestInternalAndroid::mVM);
  Env = JVMAttacher::getEnv((JVMAttacher *)v44);
  v3 = *((_DWORD *)this + 1);
  v4 = HTTPRequestInternalAndroid::mJNISetURLMethod;
  v5 = Env;
  sub_3AB8DC(&v43, *((_DWORD *)this + 2));
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 668))(v5, v43);
  _JNIEnv::CallVoidMethod(v5, v3, v4, v6);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v6);
  v7 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 1);
  v38 = HTTPRequestInternalAndroid::mJNISetRequestBodyMethod;
  sub_3AB8DC(&v43, *((_DWORD *)this + 2) + 4);
  v9 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 668))(v5, v43);
  _JNIEnv::CallVoidMethod(v5, v8, v38, v9);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v9);
  v10 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v10);
  }
  v11 = *((_DWORD *)this + 1);
  v39 = HTTPRequestInternalAndroid::mJNISetCookieDataMethod;
  HTTPRequest::getCookieDataAsString((HTTPRequest *)&v43, *((_DWORD *)this + 2));
  v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 668))(v5, v43);
  _JNIEnv::CallVoidMethod(v5, v11, v39, v12);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v12);
  v13 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v13);
  }
  v14 = *((_DWORD *)this + 1);
  v40 = HTTPRequestInternalAndroid::mJNISetContentTypeMethod;
  sub_3AB8DC(&v43, *((_DWORD *)this + 2) + 8);
  v15 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 668))(v5, v43);
  _JNIEnv::CallVoidMethod(v5, v14, v40, v15);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v15);
  v16 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v16);
  }
  v41 = *((_DWORD *)this + 1);
  v17 = HTTPRequestInternalAndroid::mJNISendRequestMethod;
  switch ( *(_DWORD *)(*((_DWORD *)this + 2) + 12) )
  {
    case 0:
      sub_3AC20C(&v43, "GET", v42);
      break;
    case 1:
      sub_3AC20C(&v43, "POST", v42);
      break;
    case 2:
      sub_3AC20C(&v43, "PUT", v42);
      break;
    case 3:
      sub_3AC20C(&v43, "DELETE", v42);
      break;
    default:
      sub_3AC20C(&v43, "None", v42);
      break;
  }
  v18 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 668))(v5, v43);
  v19 = _JNIEnv::CallObjectMethod(v5, v41, v17, v18);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v18);
  v20 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v20);
  }
  v21 = _JNIEnv::CallIntMethod(v5, v19, HTTPRequestInternalAndroid::mJNIGetResponseStatusMethod);
  if ( v21 == 1 )
  {
    v23 = _JNIEnv::CallIntMethod(v5, v19, HTTPRequestInternalAndroid::mJNIGetResponseCodeMethod);
    v24 = _JNIEnv::CallObjectMethod(v5, v19, HTTPRequestInternalAndroid::mJNIGetResponseBodyMethod);
    JStringToString::JStringToString(&v43, v5, v24);
    v25 = *((_DWORD *)this + 2);
    sub_3AB964(v25 + 16, &v43);
    v26 = *((_DWORD *)this + 2);
    v27 = v43;
    *(_DWORD *)(v25 + 20) = v23;
    *(_DWORD *)(v26 + 24) = 2;
    sub_3AA720(v27 - 12, v42);
  }
  else
  {
    if ( v21 == 2 )
      v22 = 3;
    else
      v22 = 4;
    *(_DWORD *)(*((_DWORD *)this + 2) + 24) = v22;
  }
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, v19);
  JVMAttacher::~JVMAttacher((JVMAttacher *)v44);
}


// ===== DATA _ZTV26HTTPRequestInternalAndroid @ 0x442650 =====
// hex: 0000000000000000bd4e3000114f300000000000000000000dbd2d00b9bf2d00
// ===== DATA _ZN26HTTPRequestInternalAndroid21mJNIHTTPResponseClassE_ptr @ 0x483570 =====
// hex: 3857fa003457fa003057fa002c57fa002857fa002457fa002057fa001c57fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid27mJNIGetResponseStatusMethodE_ptr @ 0x483574 =====
// hex: 3457fa003057fa002c57fa002857fa002457fa002057fa001c57fa001857fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid25mJNIGetResponseBodyMethodE_ptr @ 0x483578 =====
// hex: 3057fa002c57fa002857fa002457fa002057fa001c57fa001857fa001457fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid25mJNIGetResponseCodeMethodE_ptr @ 0x48357c =====
// hex: 2c57fa002857fa002457fa002057fa001c57fa001857fa001457fa001057fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid20mJNIHTTPRequestClassE_ptr @ 0x483580 =====
// hex: 2857fa002457fa002057fa001c57fa001857fa001457fa001057fa000c57fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid22mJNIRequestConstructorE_ptr @ 0x483584 =====
// hex: 2457fa002057fa001c57fa001857fa001457fa001057fa000c57fa000857fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid16mJNISetURLMethodE_ptr @ 0x483588 =====
// hex: 2057fa001c57fa001857fa001457fa001057fa000c57fa000857fa0050264400
// ===== DATA _ZN26HTTPRequestInternalAndroid24mJNISetRequestBodyMethodE_ptr @ 0x48358c =====
// hex: 1c57fa001857fa001457fa001057fa000c57fa000857fa00502644005056fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid23mJNISetCookieDataMethodE_ptr @ 0x483590 =====
// hex: 1857fa001457fa001057fa000c57fa000857fa00502644005056fa004456fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid24mJNISetContentTypeMethodE_ptr @ 0x483594 =====
// hex: 1457fa001057fa000c57fa000857fa00502644005056fa004456fa004056fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid21mJNISendRequestMethodE_ptr @ 0x483598 =====
// hex: 1057fa000c57fa000857fa00502644005056fa004456fa004056fa002056fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid22mJNIAbortRequestMethodE_ptr @ 0x48359c =====
// hex: 0c57fa000857fa00502644005056fa004456fa004056fa002056fa005456fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid3mVME_ptr @ 0x4835a0 =====
// hex: 0857fa00502644005056fa004456fa004056fa002056fa005456fa005856fa00
// ===== DATA _ZTV26HTTPRequestInternalAndroid_ptr @ 0x4835a4 =====
// hex: 502644005056fa004456fa004056fa002056fa005456fa005856fa003456fa00
// ===== DATA _ZN26HTTPRequestInternalAndroid3mVME @ 0xfa5708 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid22mJNIAbortRequestMethodE @ 0xfa570c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid21mJNISendRequestMethodE @ 0xfa5710 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid24mJNISetContentTypeMethodE @ 0xfa5714 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid23mJNISetCookieDataMethodE @ 0xfa5718 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid24mJNISetRequestBodyMethodE @ 0xfa571c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid16mJNISetURLMethodE @ 0xfa5720 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid22mJNIRequestConstructorE @ 0xfa5724 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid20mJNIHTTPRequestClassE @ 0xfa5728 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid25mJNIGetResponseCodeMethodE @ 0xfa572c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid25mJNIGetResponseBodyMethodE @ 0xfa5730 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid27mJNIGetResponseStatusMethodE @ 0xfa5734 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26HTTPRequestInternalAndroid21mJNIHTTPResponseClassE @ 0xfa5738 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
