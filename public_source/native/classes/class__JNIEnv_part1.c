// ===== _ZN7_JNIEnv9NewObjectEP7_jclassP10_jmethodIDz @ 0x304954 =====
int _JNIEnv::NewObject(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 116))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv16CallObjectMethodEP8_jobjectP10_jmethodIDz @ 0x304974 =====
int _JNIEnv::CallObjectMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 140))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv17CallBooleanMethodEP8_jobjectP10_jmethodIDz @ 0x304998 =====
int _JNIEnv::CallBooleanMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 152))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv13CallIntMethodEP8_jobjectP10_jmethodIDz @ 0x3049bc =====
int _JNIEnv::CallIntMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 200))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv14CallLongMethodEP8_jobjectP10_jmethodIDz @ 0x3049e0 =====
int _JNIEnv::CallLongMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 212))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv15CallFloatMethodEP8_jobjectP10_jmethodIDz @ 0x304a04 =====
int _JNIEnv::CallFloatMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 224))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv14CallVoidMethodEP8_jobjectP10_jmethodIDz @ 0x304a28 =====
int _JNIEnv::CallVoidMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 248))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv22CallStaticObjectMethodEP7_jclassP10_jmethodIDz @ 0x304a4c =====
int _JNIEnv::CallStaticObjectMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 460))(a1, a2, a3, (int *)varg_r3);
}


// ===== _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz @ 0x304a70 =====
int _JNIEnv::CallStaticIntMethod(int a1, int a2, int a3, ...)
{
  va_list varg_r3; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r3, a3);
  return (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 520))(a1, a2, a3, (int *)varg_r3);
}


