// ===== _ZN7JavaEnvC2Ev @ 0x307468 =====
// Alternative name is '_ZN7JavaEnvC1Ev'
void __fastcall JavaEnv::JavaEnv(JavaEnv *this)
{
  int VM; // r0
  JavaUtil *v3; // r0
  int v4; // r0
  int v5; // r0

  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = 0;
  *((_BYTE *)this + 5) = 0;
  VM = JavaUtil::getVM(this);
  v3 = (JavaUtil *)(*(int (__fastcall **)(int, JavaEnv *, unsigned __int8 *))(*(_DWORD *)VM + 24))(
                     VM,
                     this,
                     &stru_FFF8.st_info);
  if ( v3 )
  {
    v4 = JavaUtil::getVM(v3);
    (*(void (__fastcall **)(int, JavaEnv *, _DWORD))(*(_DWORD *)v4 + 16))(v4, this, 0);
    v5 = *(_DWORD *)this;
    *((_BYTE *)this + 4) = *(_DWORD *)this != 0;
    *((_BYTE *)this + 5) = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 76))(v5, 128) == 0;
  }
}


// ===== _ZN7JavaEnvD2Ev @ 0x3074bc =====
// Alternative name is '_ZN7JavaEnvD1Ev'
void __fastcall JavaEnv::~JavaEnv(JavaUtil **this)
{
  JavaUtil *v2; // r0
  int VM; // r0

  if ( *((_BYTE *)this + 5) )
  {
    v2 = *this;
    if ( !v2 )
      goto LABEL_7;
    (*(void (__fastcall **)(JavaUtil *, _DWORD))(*(_DWORD *)v2 + 80))(v2, 0);
  }
  v2 = *this;
  if ( *this )
  {
    v2 = (JavaUtil *)(*(int (__fastcall **)(JavaUtil *))(*(_DWORD *)v2 + 60))(v2);
    if ( v2 )
      v2 = (JavaUtil *)(*(int (__fastcall **)(JavaUtil *))(*(_DWORD *)*this + 64))(*this);
  }
LABEL_7:
  if ( *((_BYTE *)this + 4) )
  {
    VM = JavaUtil::getVM(v2);
    (*(void (__fastcall **)(int))(*(_DWORD *)VM + 20))(VM);
  }
}


