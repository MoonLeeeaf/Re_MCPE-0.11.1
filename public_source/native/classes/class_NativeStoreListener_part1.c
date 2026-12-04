// ===== _ZN19NativeStoreListenerC2ER13StoreListener @ 0x3079ac =====
// Alternative name is '_ZN19NativeStoreListenerC1ER13StoreListener'
void __fastcall NativeStoreListener::NativeStoreListener(NativeStoreListener *this, int a2)
{
  int v4; // r0
  JavaUtil *v5[3]; // [sp+8h] [bp-Ch] BYREF

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  JavaEnv::JavaEnv((JavaEnv *)v5);
  v4 = _JNIEnv::NewObject(
         (int)v5[0],
         NativeStoreListenerNamespace::sClass,
         NativeStoreListenerNamespace::sConstructor,
         a2 >> 31,
         (__int64)a2);
  *((_DWORD *)this + 1) = (*(int (__fastcall **)(JavaUtil *, int))(*(_DWORD *)v5[0] + 84))(v5[0], v4);
  JavaEnv::~JavaEnv(v5);
}


// ===== _ZN19NativeStoreListenerC2ERKS_ @ 0x307a04 =====
// Alternative name is '_ZN19NativeStoreListenerC1ERKS_'
void __fastcall NativeStoreListener::NativeStoreListener(NativeStoreListener *this, const NativeStoreListener *a2)
{
  int v2; // r3
  JavaUtil *v5[2]; // [sp+0h] [bp-8h] BYREF

  v2 = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = v2;
  JavaEnv::JavaEnv((JavaEnv *)v5);
  *((_DWORD *)this + 1) = (*(int (__fastcall **)(JavaUtil *, _DWORD))(*(_DWORD *)v5[0] + 84))(
                            v5[0],
                            *((_DWORD *)a2 + 1));
  JavaEnv::~JavaEnv(v5);
}


// ===== _ZN19NativeStoreListenerD2Ev @ 0x307a7c =====
// Alternative name is '_ZN19NativeStoreListenerD1Ev'
void __fastcall NativeStoreListener::~NativeStoreListener(NativeStoreListener *this)
{
  JavaUtil *v2[3]; // [sp+0h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v2);
  (*(void (__fastcall **)(JavaUtil *, _DWORD))(*(_DWORD *)v2[0] + 88))(v2[0], *((_DWORD *)this + 1));
  JavaEnv::~JavaEnv(v2);
}


