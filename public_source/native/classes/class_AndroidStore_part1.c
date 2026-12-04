// ===== _ZN12AndroidStore14queryPurchasesEv @ 0x3074f8 =====
void __fastcall AndroidStore::queryPurchases(AndroidStore *this)
{
  JavaUtil *v2[2]; // [sp+0h] [bp-8h] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v2);
  _JNIEnv::CallVoidMethod((int)v2[0], *((_DWORD *)this + 3), AndroidStoreNamespace::sQueryPurchases);
  JavaEnv::~JavaEnv(v2);
}


// ===== _ZN12AndroidStore8purchaseERKSs @ 0x307528 =====
void __fastcall AndroidStore::purchase(int a1, int a2)
{
  JavaUtil *v4; // r4
  int v5; // r1
  int v6; // r9
  int v7; // r8
  int v8; // r7
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp-10h] BYREF
  JavaUtil *v13[3]; // [sp+8h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v13);
  v4 = v13[0];
  v5 = a2;
  v6 = *(_DWORD *)(a1 + 12);
  v7 = AndroidStoreNamespace::sPurchase;
  sub_3AB8DC(&v12, v5);
  v8 = (*(int (__fastcall **)(JavaUtil *, int))(*(_DWORD *)v4 + 668))(v4, v12);
  _JNIEnv::CallVoidMethod((int)v4, v6, v7, v8);
  (*(void (__fastcall **)(JavaUtil *, int))(*(_DWORD *)v4 + 92))(v4, v8);
  v9 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v9);
  }
  JavaEnv::~JavaEnv(v13);
}


// ===== _ZN12AndroidStore10getStoreIdEv @ 0x3075c4 =====
AndroidStore *__fastcall AndroidStore::getStoreId(AndroidStore *this, int a2)
{
  int v4; // r0
  JavaUtil *v5; // r4
  int v6; // r3
  int v7; // r9
  int v8; // r0
  int v9; // r6
  void *v10; // r0
  int *v11; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+0h] [bp-1Ch] BYREF
  int *v18; // [sp+8h] [bp-14h] BYREF
  int v19; // [sp+Ch] [bp-10h] BYREF
  JavaUtil *v20[3]; // [sp+10h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v20);
  v4 = _JNIEnv::CallObjectMethod((int)v20[0], *(_DWORD *)(a2 + 12), AndroidStoreNamespace::sGetStoreId);
  v5 = v20[0];
  v6 = *(_DWORD *)v20[0];
  v18 = &dword_FAFC44;
  v7 = v4;
  v8 = (*(int (__fastcall **)(JavaUtil *, int, _DWORD))(v6 + 676))(v20[0], v4, 0);
  v9 = v8;
  if ( v8 )
  {
    sub_3AC20C(&v19, v8, &v17);
    sub_3A9DD0(&v18, &v19);
    v10 = (void *)(v19 - 12);
    if ( (int *)(v19 - 12) != &dword_FAFC38 )
    {
      v15 = (unsigned int *)(v19 - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v10);
    }
  }
  (*(void (__fastcall **)(JavaUtil *, int, int))(*(_DWORD *)v5 + 680))(v5, v7, v9);
  sub_3AB8DC(this, &v18);
  v11 = v18 - 3;
  if ( v18 - 3 != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v18 - 1);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v11);
  }
  JavaEnv::~JavaEnv(v20);
  return this;
}


// ===== _ZN12AndroidStoreC2EP8_jobject19NativeStoreListener @ 0x307a34 =====
// Alternative name is '_ZN12AndroidStoreC1EP8_jobject19NativeStoreListener'
_DWORD *__fastcall AndroidStore::AndroidStore(_DWORD *a1, int a2, NativeStoreListener *a3)
{
  JavaUtil *v6[2]; // [sp+0h] [bp-8h] BYREF

  *a1 = &off_442798;
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)(a1 + 1), a3);
  a1[3] = 0;
  JavaEnv::JavaEnv((JavaEnv *)v6);
  a1[3] = (*(int (__fastcall **)(JavaUtil *, int))(*(_DWORD *)v6[0] + 84))(v6[0], a2);
  JavaEnv::~JavaEnv(v6);
  return a1;
}


// ===== _ZN12AndroidStoreD2Ev @ 0x307aa0 =====
// Alternative name is '_ZN12AndroidStoreD1Ev'
void __fastcall AndroidStore::~AndroidStore(AndroidStore *this)
{
  JavaUtil *v2[2]; // [sp+0h] [bp-8h] BYREF

  *(_DWORD *)this = &off_442798;
  JavaEnv::JavaEnv((JavaEnv *)v2);
  _JNIEnv::CallVoidMethod((int)v2[0], *((_DWORD *)this + 3), AndroidStoreNamespace::sDestructor);
  (*(void (__fastcall **)(JavaUtil *, _DWORD))(*(_DWORD *)v2[0] + 88))(v2[0], *((_DWORD *)this + 3));
  JavaEnv::~JavaEnv(v2);
  NativeStoreListener::~NativeStoreListener((AndroidStore *)((char *)this + 4));
  *(_DWORD *)this = &off_4404F8;
}


// ===== _ZN12AndroidStoreD0Ev @ 0x307afc =====
void __fastcall AndroidStore::~AndroidStore(AndroidStore *this)
{
  AndroidStore::~AndroidStore(this);
  operator delete(this);
}


// ===== _ZN12AndroidStore21createGooglePlayStoreERKSsR13StoreListener @ 0x307b10 =====
_DWORD *__fastcall AndroidStore::createGooglePlayStore(_DWORD *a1, int a2, int a3)
{
  JavaUtil *v6; // r4
  int v7; // r11
  int v8; // r10
  int v9; // r11
  void *v10; // r0
  _DWORD *v11; // r4
  unsigned int *v13; // r3
  int v14; // r2
  int v15; // [sp+Ch] [bp-28h]
  JavaUtil *v16[2]; // [sp+18h] [bp-1Ch] BYREF
  _BYTE v17[4]; // [sp+20h] [bp-14h] BYREF
  int v18; // [sp+24h] [bp-10h]
  _DWORD v19[3]; // [sp+28h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v16);
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v17, a3);
  v6 = v16[0];
  v7 = AndroidStoreNamespace::sCreateGooglePlayStore;
  v15 = AndroidStoreNamespace::sStoreFactory;
  sub_3AB8DC(v19, a2);
  v8 = (*(int (__fastcall **)(JavaUtil *, _DWORD))(*(_DWORD *)v6 + 668))(v6, v19[0]);
  v9 = _JNIEnv::CallStaticObjectMethod((int)v6, v15, v7, v8, v18);
  (*(void (__fastcall **)(JavaUtil *, int))(*(_DWORD *)v6 + 92))(v6, v8);
  v10 = (void *)(v19[0] - 12);
  if ( (int *)(v19[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v19, (const NativeStoreListener *)v17);
  v11 = (_DWORD *)operator new(0x10u);
  AndroidStore::AndroidStore(v11, v9, (NativeStoreListener *)v19);
  *a1 = v11;
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v19);
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v17);
  JavaEnv::~JavaEnv(v16);
  return a1;
}


// ===== _ZN12AndroidStore20createAmazonAppStoreER13StoreListener @ 0x307bf8 =====
AndroidStore *__fastcall AndroidStore::createAmazonAppStore(AndroidStore *this, StoreListener *a2)
{
  int v4; // r9
  _DWORD *v5; // r8
  JavaUtil *v7[2]; // [sp+0h] [bp-1Ch] BYREF
  _BYTE v8[4]; // [sp+8h] [bp-14h] BYREF
  int v9; // [sp+Ch] [bp-10h]
  _BYTE v10[12]; // [sp+10h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v7);
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v8, (int)a2);
  v4 = _JNIEnv::CallStaticObjectMethod(
         (int)v7[0],
         AndroidStoreNamespace::sStoreFactory,
         AndroidStoreNamespace::sCreateAmazonAppStore,
         v9);
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v10, (const NativeStoreListener *)v8);
  v5 = (_DWORD *)operator new(0x10u);
  AndroidStore::AndroidStore(v5, v4, (NativeStoreListener *)v10);
  *(_DWORD *)this = v5;
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v10);
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v8);
  JavaEnv::~JavaEnv(v7);
  return this;
}


// ===== _ZN12AndroidStore21createSamsungAppStoreER13StoreListener @ 0x307c74 =====
AndroidStore *__fastcall AndroidStore::createSamsungAppStore(AndroidStore *this, StoreListener *a2)
{
  int v4; // r9
  _DWORD *v5; // r8
  JavaUtil *v7[2]; // [sp+0h] [bp-1Ch] BYREF
  _BYTE v8[4]; // [sp+8h] [bp-14h] BYREF
  int v9; // [sp+Ch] [bp-10h]
  _BYTE v10[12]; // [sp+10h] [bp-Ch] BYREF

  JavaEnv::JavaEnv((JavaEnv *)v7);
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v8, (int)a2);
  v4 = _JNIEnv::CallStaticObjectMethod(
         (int)v7[0],
         AndroidStoreNamespace::sStoreFactory,
         AndroidStoreNamespace::sCreateSamsungAppStore,
         v9);
  NativeStoreListener::NativeStoreListener((NativeStoreListener *)v10, (const NativeStoreListener *)v8);
  v5 = (_DWORD *)operator new(0x10u);
  AndroidStore::AndroidStore(v5, v4, (NativeStoreListener *)v10);
  *(_DWORD *)this = v5;
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v10);
  NativeStoreListener::~NativeStoreListener((NativeStoreListener *)v8);
  JavaEnv::~JavaEnv(v7);
  return this;
}


// ===== _ZN12AndroidStore13queryProductsERKSt6vectorISsSaISsEE @ 0x30e098 =====
void __fastcall AndroidStore::queryProducts(int a1, int *a2)
{
  unsigned int v2; // r6
  int v3; // r11
  int v4; // r4
  JavaUtil **v5; // r3
  JavaUtil **v6; // r7
  int v7; // r10
  int v8; // r3
  int v9; // r1
  void *v10; // r0
  JavaUtil *v11; // r4
  int v12; // r2
  int v13; // r1
  int v14; // r3
  unsigned int v15; // r4
  int v16; // r0
  char *v17; // r2
  int v18; // r7
  char *v19; // r6
  unsigned int v20; // r2
  JavaUtil **v21; // r5
  void *v22; // r0
  JavaUtil **v23; // r4
  bool v24; // zf
  unsigned int *v25; // r3
  int v26; // r2
  JavaUtil *v29; // [sp+14h] [bp-20h] BYREF
  int v30; // [sp+18h] [bp-1Ch] BYREF
  JavaUtil *v31[2]; // [sp+1Ch] [bp-18h] BYREF
  void *v32; // [sp+24h] [bp-10h] BYREF
  JavaUtil **v33; // [sp+28h] [bp-Ch]
  JavaUtil **v34; // [sp+2Ch] [bp-8h]

  JavaEnv::JavaEnv((JavaEnv *)v31);
  v32 = 0;
  v33 = 0;
  v3 = *a2;
  v4 = a2[1];
  v34 = 0;
  if ( v3 != v4 )
  {
    v5 = 0;
    v2 = (unsigned int)&v30;
    v6 = 0;
    v7 = v4;
    while ( 1 )
    {
      v11 = v31[0];
      v29 = v31[0];
      if ( v6 == v5 )
      {
        v12 = v3;
        v3 += 4;
        std::vector<StringToJString>::_M_emplace_back_aux<_JNIEnv *,std::string const&>(
          (char **)&v32,
          (int **)&v29,
          v12);
        if ( v7 == v3 )
          goto LABEL_10;
      }
      else
      {
        sub_3AB8DC(&v30, v3);
        if ( v6 )
        {
          v8 = *(_DWORD *)v11;
          v9 = v30;
          *v6 = v11;
          v6[1] = (JavaUtil *)(*(int (__fastcall **)(JavaUtil *, int))(v8 + 668))(v11, v9);
        }
        v10 = (void *)(v30 - 12);
        if ( (int *)(v30 - 12) != &dword_FAFC38 )
        {
          v25 = (unsigned int *)(v30 - 4);
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 - 1, v25) );
          __dmb(0xFu);
          if ( v26 <= 0 )
            operator delete(v10);
        }
        v3 += 4;
        v33 += 2;
        if ( v7 == v3 )
        {
LABEL_10:
          v13 = *a2;
          v14 = a2[1];
          goto LABEL_11;
        }
      }
      v6 = v33;
      v5 = v34;
    }
  }
  v14 = v3;
  v13 = v3;
LABEL_11:
  v15 = *(_DWORD *)(*(_DWORD *)v31[0] + 688);
  v16 = ((int (__fastcall *)(JavaUtil *, int, int, _DWORD))v15)(
          v31[0],
          (v14 - v13) >> 2,
          AndroidStoreNamespace::sStringClass,
          0);
  v17 = (char *)v32;
  if ( (unsigned int)((char *)v33 - (_BYTE *)v32) >> 3 )
  {
    v2 = 0;
    v15 = 0;
  }
  v18 = v16;
  if ( (unsigned int)((char *)v33 - (_BYTE *)v32) >> 3 )
  {
    do
    {
      v19 = &v17[8 * v2];
      v20 = v15++;
      (*(void (__fastcall **)(JavaUtil *, int, unsigned int, _DWORD))(*(_DWORD *)v31[0] + 696))(
        v31[0],
        v18,
        v20,
        *((_DWORD *)v19 + 1));
      v17 = (char *)v32;
      v2 = v15;
    }
    while ( v15 < ((char *)v33 - (_BYTE *)v32) >> 3 );
  }
  _JNIEnv::CallVoidMethod((int)v31[0], *(_DWORD *)(a1 + 12), AndroidStoreNamespace::sQueryProducts, v18, a2, v31);
  v21 = v33;
  if ( v32 == v33 )
  {
    v22 = v32;
  }
  else
  {
    v23 = (JavaUtil **)((char *)v32 + 8);
    do
    {
      (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(v23 - 2) + 92))(*(v23 - 2), *(v23 - 1));
      v24 = v21 == v23;
      v23 += 2;
    }
    while ( !v24 );
    v22 = v32;
  }
  if ( v22 )
    operator delete(v22);
  JavaEnv::~JavaEnv(v31);
}


// ===== DATA _ZTV12AndroidStore @ 0x442790 =====
// hex: 0000000000000000a17a3000fd7a30006dbb2d00c575300099e0300029753000
// ===== DATA _ZTV12AndroidStore_ptr @ 0x48367c =====
// hex: 902744007c56fa0008fffa000cfffa0010fffa0014fffa009d363100a855fa00
