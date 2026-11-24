// ===== _ZN11JVMAttacher11forceDetachEv @ 0x304b28 =====
int __fastcall JVMAttacher::forceDetach(int this)
{
  _BYTE *v1; // r4

  v1 = (_BYTE *)this;
  if ( *(_BYTE *)(this + 9) )
  {
    this = *(_DWORD *)(this + 4);
    if ( this )
      this = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)this + 80))(this, 0);
  }
  if ( v1[8] )
  {
    this = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)v1 + 20))(*(_DWORD *)v1);
    v1[8] = 0;
  }
  return this;
}


// ===== _ZN11JVMAttacher6getEnvEv @ 0x304b50 =====
int __fastcall JVMAttacher::getEnv(JVMAttacher *this)
{
  return *((_DWORD *)this + 1);
}


// ===== _ZN11JVMAttacherD2Ev @ 0x304b54 =====
// Alternative name is '_ZN11JVMAttacherD1Ev'
void __fastcall JVMAttacher::~JVMAttacher(JVMAttacher *this)
{
  JVMAttacher::forceDetach((int)this);
}


// ===== _ZN11JVMAttacherC2EP7_JavaVM @ 0x304b60 =====
// Alternative name is '_ZN11JVMAttacherC1EP7_JavaVM'
void __fastcall JVMAttacher::JVMAttacher(JVMAttacher *this, _JavaVM *a2)
{
  const struct JNIInvokeInterface *functions; // r3
  char *v3; // r6
  jint (*GetEnv)(JavaVM *, void **, jint); // r3
  int v6; // r0

  functions = a2->functions;
  v3 = (char *)this + 4;
  *(_DWORD *)this = a2;
  GetEnv = functions->GetEnv;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 8) = 0;
  *((_BYTE *)this + 9) = 0;
  if ( GetEnv(&a2->functions, (void **)this + 1, (jint)&stru_FFF8.st_info) )
  {
    (*(void (__fastcall **)(_DWORD, char *, _DWORD))(**(_DWORD **)this + 16))(*(_DWORD *)this, v3, 0);
    v6 = *((_DWORD *)this + 1);
    *((_BYTE *)this + 8) = v6 != 0;
    *((_BYTE *)this + 9) = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 76))(v6, 128) == 0;
  }
}


// ===== _ZN11JVMAttacher10isAttachedEv @ 0x3066f4 =====
int __fastcall JVMAttacher::isAttached(JVMAttacher *this)
{
  return *((unsigned __int8 *)this + 8);
}


