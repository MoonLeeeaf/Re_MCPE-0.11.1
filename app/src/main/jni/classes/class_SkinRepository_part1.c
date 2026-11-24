// ===== _ZN14SkinRepository19onQueryProductsFailEv @ 0x286f44 =====
void __fastcall SkinRepository::onQueryProductsFail(SkinRepository *this)
{
  ;
}


// ===== _ZN14SkinRepository18onPurchaseCanceledERKSs @ 0x286f50 =====
void SkinRepository::onPurchaseCanceled()
{
  ;
}


// ===== _ZN14SkinRepository16onPurchaseFailedERKSs @ 0x286f5c =====
void SkinRepository::onPurchaseFailed()
{
  ;
}


// ===== _ZN14SkinRepository20onQueryPurchasesFailEv @ 0x286f68 =====
void __fastcall SkinRepository::onQueryPurchasesFail(SkinRepository *this)
{
  ;
}


// ===== _ZN14SkinRepository22onImagePickingCanceledEv @ 0x286f74 =====
int __fastcall SkinRepository::onImagePickingCanceled(int this)
{
  *(_BYTE *)(this + 40) = 0;
  return this;
}


// ===== _ZN14SkinRepository18onStoreInitializedEb @ 0x286f7c =====
void __fastcall SkinRepository::onStoreInitialized(SkinRepository *this, bool a2)
{
  ;
}


// ===== _ZN14SkinRepositoryD2Ev @ 0x28e0a8 =====
// Alternative name is '_ZN14SkinRepositoryD1Ev'
void __fastcall SkinRepository::~SkinRepository(SkinRepository *this)
{
  StoreListener *v2; // r1
  int v3; // r0
  void (__fastcall *v4)(char *, char *, int); // r3
  int v5; // r3
  void *v6; // r0
  _DWORD *v7; // r5
  _DWORD *v8; // r8
  _DWORD *v9; // r4
  _DWORD *v10; // t1
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  int *v16; // r0
  void *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2

  v2 = (SkinRepository *)((char *)this + 4);
  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &off_43C6D0;
  *((_DWORD *)this + 1) = &off_43C708;
  GameStore::unregisterListener(v3, v2);
  v4 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 13);
  if ( v4 )
    v4((char *)this + 44, (char *)this + 44, 3);
  v5 = *((_DWORD *)this + 9);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v6);
  }
  v7 = (_DWORD *)*((_DWORD *)this + 4);
  v8 = (_DWORD *)*((_DWORD *)this + 5);
  if ( v7 == v8 )
  {
    v17 = (void *)*((_DWORD *)this + 4);
  }
  else
  {
    do
    {
      v10 = (_DWORD *)*v7++;
      v9 = v10;
      if ( v10 )
      {
        v11 = (void *)v9[4];
        if ( v11 )
          operator delete(v11);
        v12 = v9[2];
        v13 = (void *)(v12 - 12);
        if ( (int *)(v12 - 12) != &dword_FAFC38 )
        {
          v18 = (unsigned int *)(v12 - 4);
          __dmb(0xFu);
          do
            v19 = __ldrex(v18);
          while ( __strex(v19 - 1, v18) );
          __dmb(0xFu);
          if ( v19 <= 0 )
            operator delete(v13);
        }
        v14 = v9[1];
        v15 = (void *)(v14 - 12);
        if ( (int *)(v14 - 12) != &dword_FAFC38 )
        {
          v22 = (unsigned int *)(v14 - 4);
          __dmb(0xFu);
          do
            v23 = __ldrex(v22);
          while ( __strex(v23 - 1, v22) );
          __dmb(0xFu);
          if ( v23 <= 0 )
            operator delete(v15);
        }
        v16 = (int *)(*v9 - 12);
        if ( v16 != &dword_FAFC38 )
        {
          v20 = (unsigned int *)(*v9 - 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 <= 0 )
            operator delete(v16);
        }
        operator delete(v9);
      }
      *(v7 - 1) = 0;
    }
    while ( v8 != v7 );
    v17 = (void *)*((_DWORD *)this + 4);
  }
  if ( v17 )
    operator delete(v17);
  *((_DWORD *)this + 1) = &off_427B98;
  *(_DWORD *)this = &off_43AA38;
}


// ===== _ZN14SkinRepositoryD0Ev @ 0x28e214 =====
void __fastcall SkinRepository::~SkinRepository(SkinRepository *this)
{
  SkinRepository::~SkinRepository(this);
  operator delete(this);
}


// ===== _ZN14SkinRepository17setLastCustomSkinERK4Skin @ 0x2992dc =====
int __fastcall SkinRepository::setLastCustomSkin(int this, const Skin *a2)
{
  *(_DWORD *)(this + 32) = a2;
  return this;
}


// ===== _ZN14SkinRepository7setSkinERK4Skin @ 0x2992e0 =====
int __fastcall SkinRepository::setSkin(int this, const Skin *a2)
{
  *(_DWORD *)(this + 28) = a2;
  return this;
}


// ===== _ZN14SkinRepository15getSelectedSkinEv @ 0x2992e4 =====
int __fastcall SkinRepository::getSelectedSkin(Skin **this)
{
  const Skin *DefaultSkin; // r0

  if ( Skin::premiumLocked(*(this + 7)) )
  {
    DefaultSkin = (const Skin *)SkinRepository::getDefaultSkin((int)this, 2);
    SkinRepository::setSkin((int)this, DefaultSkin);
  }
  return (int)*(this + 7);
}


// ===== _ZN14SkinRepository14pickCustomSkinESt8functionIFvbEE @ 0x2995a4 =====
int __fastcall SkinRepository::pickCustomSkin(int result, int a2)
{
  _DWORD *v2; // r4
  void (__fastcall *v3)(_DWORD); // r3
  void (__fastcall *v4)(_DWORD); // r12
  int v5; // r3
  int v6; // lr
  int v7; // r1
  void (__fastcall *v8)(_DWORD); // r3
  int v9; // r2
  int v10; // [sp+4h] [bp-20h]
  int v11; // [sp+8h] [bp-1Ch]
  int v12; // [sp+Ch] [bp-18h] BYREF
  int v13; // [sp+10h] [bp-14h]
  void (__fastcall *v14)(_DWORD); // [sp+14h] [bp-10h]
  int v15; // [sp+18h] [bp-Ch]

  v2 = (_DWORD *)result;
  v3 = (void (__fastcall *)(_DWORD))*(unsigned __int8 *)(result + 40);
  if ( !*(_BYTE *)(result + 40) )
  {
    *(_BYTE *)(result + 40) = 1;
    v4 = *(void (__fastcall **)(_DWORD))(a2 + 8);
    v14 = v3;
    if ( v4 )
    {
      v5 = *(_DWORD *)(a2 + 12);
      v14 = v4;
      v15 = v5;
      v4(&v12);
      v4 = v14;
    }
    v6 = v15;
    v10 = v12;
    v11 = v13;
    v7 = v2[12];
    v12 = v2[11];
    v13 = v7;
    v2[11] = v10;
    v2[12] = v11;
    v8 = (void (__fastcall *)(_DWORD))v2[13];
    v9 = v2[14];
    v2[13] = v4;
    v14 = v8;
    v15 = v9;
    v2[14] = v6;
    if ( v8 )
      ((void (__fastcall *)(int *, int *, int))v8)(&v12, &v12, 3);
    return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)AppPlatform::_singleton + 64))(AppPlatform::_singleton, v2);
  }
  return result;
}


// ===== _ZN14SkinRepository15storeCustomSkinERKSs @ 0x299734 =====
int __fastcall SkinRepository::storeCustomSkin(int a1, int *a2)
{
  int result; // r0

  result = SkinRepository::isValidSkin(a1, (int)a2);
  if ( result )
    return sub_299318(a1, a2);
  return result;
}


// ===== _ZN14SkinRepository21onImagePickingSuccessERKSs @ 0x299750 =====
int __fastcall SkinRepository::onImagePickingSuccess(int a1, int *a2)
{
  char *v3; // r0
  int v5; // r8
  unsigned int *v6; // r3
  int v7; // r2
  char *v8; // [sp+Ch] [bp-4h] BYREF

  *(_BYTE *)(a1 + 40) = 0;
  v3 = (char *)SkinRepository::storeCustomSkin(a1, a2);
  if ( !v3 )
  {
    if ( *(_DWORD *)(a1 + 52) )
      return (*(int (__fastcall **)(int, _DWORD))(a1 + 56))(a1 + 44, 0);
LABEL_7:
    sub_3ACD68(v3);
  }
  v5 = *(_DWORD *)(a1 + 12);
  SkinRepository::getCustomSkinPath((SkinRepository *)&v8, a1);
  Textures::loadTexture(v5, (const void **)&v8, 0, 0);
  v3 = v8 - 12;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  if ( !*(_DWORD *)(a1 + 52) )
    goto LABEL_7;
  return (*(int (__fastcall **)(int, int))(a1 + 56))(a1 + 44, 1);
}


// ===== _ZN14SkinRepository11getSkinPackERKSs @ 0x2997ec =====
int __fastcall SkinRepository::getSkinPack(int a1, _DWORD *a2)
{
  int *v4; // r4
  int *v5; // r9
  int *v6; // r8
  char *v7; // r5
  size_t v8; // r2
  _BOOL4 v9; // r12
  char *v10; // r0
  void *v11; // r0
  char *v12; // r0
  int v14; // r4
  char *v15; // r0
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r5
  int v19; // r3
  unsigned int *v20; // r2
  int v21; // r1
  unsigned int *v22; // r3
  int v23; // r2
  _BOOL4 v24; // [sp+4h] [bp-18h]
  _BOOL4 v25; // [sp+4h] [bp-18h]
  void *s2; // [sp+Ch] [bp-10h] BYREF
  int v27; // [sp+10h] [bp-Ch] BYREF
  void *s1; // [sp+14h] [bp-8h] BYREF

  if ( sub_3AA480((int)a2, 0, 5, "skin.") )
    return 0;
  if ( *(_DWORD *)(*a2 - 12) <= 4u )
    sub_3AC884("basic_string::substr");
  sub_3ABC84(&s2, a2, 5);
  v4 = *(int **)(a1 + 16);
  v5 = *(int **)(a1 + 20);
  if ( v4 == v5 )
  {
LABEL_11:
    v12 = (char *)s2 - 12;
    if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
    {
      v22 = (unsigned int *)((char *)s2 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v12);
    }
    return 0;
  }
  while ( 1 )
  {
    sub_3AB8DC(&v27, *v4);
    v6 = v4;
    sub_289358(&s1, &v27);
    v7 = (char *)s1;
    ++v4;
    v8 = *((_DWORD *)s1 - 3);
    v9 = v8 == *((_DWORD *)s2 - 3) && memcmp(s1, s2, v8) == 0;
    v10 = v7 - 12;
    if ( v7 - 12 != (char *)&dword_FAFC38 )
    {
      v18 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
      {
        v25 = v9;
        operator delete(v10);
        v9 = v25;
      }
    }
    v11 = (void *)(v27 - 12);
    if ( (int *)(v27 - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v27 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
      {
        v24 = v9;
        operator delete(v11);
        v9 = v24;
      }
    }
    if ( v9 )
      break;
    if ( v5 == v4 )
      goto LABEL_11;
  }
  v14 = *v6;
  v15 = (char *)s2 - 12;
  if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
  {
    v20 = (unsigned int *)((char *)s2 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v15);
  }
  return v14;
}


// ===== _ZN14SkinRepository22onQueryProductsSuccessERKSt6vectorI7ProductSaIS1_EE @ 0x29997c =====
int __fastcall SkinRepository::onQueryProductsSuccess(int result, int a2)
{
  int v2; // r6
  _DWORD *v3; // r4
  _DWORD *v4; // r5
  int SkinPack; // r0
  _DWORD *v6; // r1
  int v7; // r3

  v2 = result;
  v3 = *(_DWORD **)a2;
  v4 = *(_DWORD **)(a2 + 4);
  if ( *(_DWORD **)a2 != v4 )
  {
    do
    {
      SkinPack = SkinRepository::getSkinPack(v2, v3);
      v6 = v3 + 1;
      v3 += 2;
      v7 = SkinPack;
      result = SkinPack + 8;
      if ( v7 )
        result = sub_3AB964(result, v6);
    }
    while ( v4 != v3 );
  }
  return result;
}


// ===== _ZN14SkinRepository20onPurchaseSuccessfulERKSs @ 0x2999ac =====
int __fastcall SkinRepository::onPurchaseSuccessful(int a1, _DWORD *a2)
{
  int result; // r0

  result = SkinRepository::getSkinPack(a1, a2);
  if ( result )
    *(_BYTE *)(result + 12) = 1;
  return result;
}


// ===== _ZN14SkinRepository17setOwnedPurchasesERKSt6vectorI8PurchaseSaIS1_EE @ 0x2999c4 =====
void __fastcall SkinRepository::setOwnedPurchases(int a1, int *a2)
{
  int *v3; // r3
  int *i; // r0
  int v5; // t1
  int v6; // r4
  int v7; // r7
  int SkinPack; // r0
  int v9; // r2
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r3
  int v13; // [sp+4h] [bp-4h] BYREF

  v3 = *(int **)(a1 + 16);
  for ( i = *(int **)(a1 + 20); i != v3; *(_BYTE *)(v5 + 12) = 0 )
    v5 = *v3++;
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != v7 )
  {
    do
    {
      sub_3AB8DC(&v13, v6);
      SkinPack = SkinRepository::getSkinPack(a1, &v13);
      v9 = v13;
      if ( SkinPack )
        *(_BYTE *)(SkinPack + 12) = 1;
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v10);
      }
      v6 += 4;
    }
    while ( v7 != v6 );
  }
}


// ===== _ZN14SkinRepository23onQueryPurchasesSuccessERKSt6vectorI8PurchaseSaIS1_EE @ 0x299a58 =====
// attributes: thunk
void __fastcall SkinRepository::onQueryPurchasesSuccess(int a1, int *a2)
{
  SkinRepository::setOwnedPurchases(a1, a2);
}


// ===== _ZN14SkinRepository26getProductIdFromSkinPackIdERKSs @ 0x299a64 =====
_DWORD *__fastcall SkinRepository::getProductIdFromSkinPackId(_DWORD *a1, _DWORD *a2)
{
  int v4; // r1
  int *v5; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int *v9; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(*a2 - 12);
  v9 = &dword_FAFC44;
  sub_3AB2C0(&v9, v4 + 5);
  sub_3AB500(&v9, "skin.", 5);
  sub_3AB378(&v9, a2);
  sub_289358(a1, &v9);
  v5 = v9 - 3;
  if ( v9 - 3 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v9 - 1);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  return a1;
}


// ===== _ZN14SkinRepository11buySkinPackERK8SkinPackSt8functionIFv14PurchaseResultEE @ 0x299af8 =====
void __fastcall SkinRepository::buySkinPack(int a1, int a2, int *a3)
{
  int v4; // r9
  int v5; // r7
  int v6; // r1
  void (__fastcall *v7)(int *, int *, int); // r3
  int v8; // r12
  int v9; // r1
  int v10; // r3
  int v11; // r0
  int v12; // r1
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+8h] [bp-20h] BYREF
  int v17; // [sp+Ch] [bp-1Ch]
  int v18; // [sp+10h] [bp-18h]
  int v19; // [sp+14h] [bp-14h] BYREF
  int v20; // [sp+18h] [bp-10h]
  void (__fastcall *v21)(int *, int *, int); // [sp+1Ch] [bp-Ch]
  int v22; // [sp+20h] [bp-8h]

  v4 = *(unsigned __int8 *)(a2 + 12);
  if ( !*(_BYTE *)(a2 + 12) )
  {
    v5 = *(_DWORD *)(a1 + 8);
    SkinRepository::getProductIdFromSkinPackId(&v16, (_DWORD *)a2);
    v6 = a3[1];
    v7 = (void (__fastcall *)(int *, int *, int))a3[2];
    v8 = a3[3];
    v17 = *a3;
    v18 = v6;
    v9 = v20;
    v21 = v7;
    v10 = v22;
    *a3 = v19;
    a3[1] = v9;
    v11 = v17;
    v12 = v18;
    a3[3] = v10;
    a3[2] = v4;
    v19 = v11;
    v20 = v12;
    v22 = v8;
    GameStore::purchase(v5, (int)&v16, (int)&v19);
    if ( v21 )
      v21(&v19, &v19, 3);
    v13 = (void *)(v16 - 12);
    if ( (int *)(v16 - 12) != &dword_FAFC38 )
    {
      v14 = (unsigned int *)(v16 - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v13);
    }
  }
}


// ===== _ZN14SkinRepository6updateEv @ 0x2a805c =====
void __fastcall SkinRepository::update(SkinRepository *this)
{
  int TimeMs; // r0
  int v3; // r0
  int v4; // r5
  _DWORD *v5; // r0
  void *v6; // r3
  _DWORD **v7; // r2
  _DWORD **v8; // r9
  _DWORD **v9; // r10
  _DWORD *v10; // t1
  int **v11; // r3
  int *v12; // r2
  int v13; // r7
  _DWORD *v14; // r0
  int **v15; // r7
  int **v16; // r2
  int v17; // r3
  int v18; // t1
  void *v19; // r0
  void *v20; // r0
  unsigned int *v21; // lr
  int v22; // r3
  unsigned int *v23; // r3
  int v24; // r1
  int **v25; // [sp+4h] [bp-38h]
  int *v26; // [sp+14h] [bp-28h] BYREF
  void *v27; // [sp+18h] [bp-24h] BYREF
  int **v28; // [sp+1Ch] [bp-20h]
  int **v29; // [sp+20h] [bp-1Ch]
  void *v30[2]; // [sp+24h] [bp-18h] BYREF
  void (__fastcall *v31)(void **, void **, int); // [sp+2Ch] [bp-10h]
  int **(__fastcall *v32)(int **, int); // [sp+30h] [bp-Ch]

  if ( *(_DWORD *)(*((_DWORD *)this + 2) + 28) == 1 )
  {
    TimeMs = getTimeMs();
    if ( !*((_BYTE *)this + 81)
      || (v6 = (void *)*((unsigned __int8 *)this + 80), *((_BYTE *)this + 80))
      || TimeMs < *((_DWORD *)this + 18) + *((_DWORD *)this + 19) )
    {
      v3 = getTimeMs();
      if ( *((_BYTE *)this + 69) && !*((_BYTE *)this + 68) && v3 >= *((_DWORD *)this + 15) + *((_DWORD *)this + 16) )
      {
        *((_DWORD *)this + 16) = v3;
        *((_BYTE *)this + 68) = 1;
        v4 = *((_DWORD *)this + 2);
        v5 = (_DWORD *)operator new(4u);
        *v5 = this;
        v30[0] = v5;
        v32 = sub_287588;
        v31 = (void (__fastcall *)(void **, void **, int))sub_289FF0;
        GameStore::queryPurchases(v4, (int)v30);
        if ( v31 )
          v31(v30, v30, 3);
      }
    }
    else
    {
      v7 = (_DWORD **)*((_DWORD *)this + 4);
      v8 = (_DWORD **)*((_DWORD *)this + 5);
      *((_DWORD *)this + 19) = TimeMs;
      *((_BYTE *)this + 80) = 1;
      v27 = v6;
      v28 = (int **)v6;
      v29 = (int **)v6;
      if ( v7 != v8 )
      {
        v9 = v7;
        do
        {
          v10 = *v9++;
          SkinRepository::getProductIdFromSkinPackId(&v26, v10);
          v11 = v28;
          if ( v28 == v29 )
          {
            std::vector<std::string>::_M_emplace_back_aux<std::string>(&v27, &v26);
            v12 = v26;
          }
          else
          {
            v12 = v26;
            if ( v28 )
            {
              v12 = &dword_FAFC44;
              *v28 = v26;
              v26 = &dword_FAFC44;
            }
            v28 = v11 + 1;
          }
          if ( v12 - 3 != &dword_FAFC38 )
          {
            v21 = (unsigned int *)(v12 - 1);
            __dmb(0xFu);
            do
              v22 = __ldrex(v21);
            while ( __strex(v22 - 1, v21) );
            __dmb(0xFu);
            if ( v22 <= 0 )
              operator delete(v12 - 3);
          }
        }
        while ( v8 != v9 );
      }
      v13 = *((_DWORD *)this + 2);
      v31 = 0;
      v14 = (_DWORD *)operator new(4u);
      *v14 = this;
      v30[0] = v14;
      v32 = sub_287568;
      v31 = (void (__fastcall *)(void **, void **, int))sub_289FB8;
      GameStore::queryProducts(v13, (int)&v27, (int)v30);
      if ( v31 )
        v31(v30, v30, 3);
      v15 = (int **)v27;
      v16 = v28;
      if ( v27 == v28 )
      {
        v20 = v27;
      }
      else
      {
        do
        {
          v18 = (int)*v15++;
          v17 = v18;
          v19 = (void *)(v18 - 12);
          if ( (int *)(v18 - 12) != &dword_FAFC38 )
          {
            v23 = (unsigned int *)(v17 - 4);
            __dmb(0xFu);
            do
              v24 = __ldrex(v23);
            while ( __strex(v24 - 1, v23) );
            __dmb(0xFu);
            if ( v24 <= 0 )
            {
              v25 = v16;
              operator delete(v19);
              v16 = v25;
            }
          }
        }
        while ( v16 != v15 );
        v20 = v27;
      }
      if ( v20 )
        operator delete(v20);
    }
  }
}


// ===== _ZN14SkinRepositoryC1ER9GameStoreR8TexturesRKSs @ 0x2a9608 =====
// Alternative name is '_ZN14SkinRepositoryC2ER9GameStoreR8TexturesRKSs'
int __fastcall SkinRepository::SkinRepository(int a1, GameStore *a2, int a3, int a4)
{
  int v4; // r8
  char PurchasesOnStartup; // r0
  _DWORD *v6; // r7
  int v7; // r12
  _DWORD *v8; // r3
  _DWORD *v9; // r2
  void *v10; // r0
  char *v11; // r7
  int v12; // r11
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  int v17; // r3
  void *v18; // r0
  int v19; // r8
  int v20; // r12
  int *v21; // r3
  _DWORD *v22; // r7
  void *v23; // r0
  _BYTE *v24; // r10
  int v25; // r11
  int v26; // r3
  void *v27; // r0
  int v28; // r3
  void *v29; // r0
  int v30; // r3
  void *v31; // r0
  _DWORD *v32; // r11
  int v33; // r12
  _DWORD *v34; // r3
  void *v35; // r0
  _BYTE *v36; // r10
  int v37; // r11
  int v38; // r3
  void *v39; // r0
  int v40; // r3
  void *v41; // r0
  int v42; // r3
  void *v43; // r0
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
  int v64; // [sp+Ch] [bp-638h]
  int v65; // [sp+Ch] [bp-638h]
  int v66; // [sp+Ch] [bp-638h]
  int v67; // [sp+Ch] [bp-638h]
  int v68; // [sp+Ch] [bp-638h]
  int v69; // [sp+Ch] [bp-638h]
  int v70; // [sp+Ch] [bp-638h]
  int v71; // [sp+Ch] [bp-638h]
  int v72; // [sp+Ch] [bp-638h]
  int v73; // [sp+Ch] [bp-638h]
  int v74; // [sp+Ch] [bp-638h]
  int v75; // [sp+Ch] [bp-638h]
  int v76; // [sp+Ch] [bp-638h]
  int v77; // [sp+Ch] [bp-638h]
  int v78; // [sp+Ch] [bp-638h]
  int v79; // [sp+Ch] [bp-638h]
  int v80; // [sp+Ch] [bp-638h]
  int v81; // [sp+Ch] [bp-638h]
  char **v83; // [sp+25Ch] [bp-3E8h]
  char v84[4]; // [sp+260h] [bp-3E4h] BYREF
  char v85[4]; // [sp+264h] [bp-3E0h] BYREF
  char v86[4]; // [sp+268h] [bp-3DCh] BYREF
  char v87[4]; // [sp+26Ch] [bp-3D8h] BYREF
  char v88[4]; // [sp+270h] [bp-3D4h] BYREF
  char v89[4]; // [sp+274h] [bp-3D0h] BYREF
  char v90[4]; // [sp+278h] [bp-3CCh] BYREF
  char v91[4]; // [sp+27Ch] [bp-3C8h] BYREF
  char v92[4]; // [sp+280h] [bp-3C4h] BYREF
  char v93[4]; // [sp+284h] [bp-3C0h] BYREF
  char v94[4]; // [sp+288h] [bp-3BCh] BYREF
  char v95[4]; // [sp+28Ch] [bp-3B8h] BYREF
  char v96[4]; // [sp+290h] [bp-3B4h] BYREF
  char v97[4]; // [sp+294h] [bp-3B0h] BYREF
  char v98[4]; // [sp+298h] [bp-3ACh] BYREF
  char v99[4]; // [sp+29Ch] [bp-3A8h] BYREF
  char v100[4]; // [sp+2A0h] [bp-3A4h] BYREF
  char v101[4]; // [sp+2A4h] [bp-3A0h] BYREF
  char v102[4]; // [sp+2A8h] [bp-39Ch] BYREF
  char v103[4]; // [sp+2ACh] [bp-398h] BYREF
  char v104[4]; // [sp+2B0h] [bp-394h] BYREF
  char v105[4]; // [sp+2B4h] [bp-390h] BYREF
  char v106[4]; // [sp+2B8h] [bp-38Ch] BYREF
  char v107[4]; // [sp+2BCh] [bp-388h] BYREF
  char v108[4]; // [sp+2C0h] [bp-384h] BYREF
  char v109[4]; // [sp+2C4h] [bp-380h] BYREF
  char v110[4]; // [sp+2C8h] [bp-37Ch] BYREF
  char v111[4]; // [sp+2CCh] [bp-378h] BYREF
  char v112[4]; // [sp+2D0h] [bp-374h] BYREF
  char v113[4]; // [sp+2D4h] [bp-370h] BYREF
  char v114[4]; // [sp+2D8h] [bp-36Ch] BYREF
  char v115[4]; // [sp+2DCh] [bp-368h] BYREF
  char v116[4]; // [sp+2E0h] [bp-364h] BYREF
  char v117[4]; // [sp+2E4h] [bp-360h] BYREF
  char v118[4]; // [sp+2E8h] [bp-35Ch] BYREF
  char v119[4]; // [sp+2ECh] [bp-358h] BYREF
  char v120[4]; // [sp+2F0h] [bp-354h] BYREF
  char v121[4]; // [sp+2F4h] [bp-350h] BYREF
  char v122[4]; // [sp+2F8h] [bp-34Ch] BYREF
  char v123[4]; // [sp+2FCh] [bp-348h] BYREF
  char v124[4]; // [sp+300h] [bp-344h] BYREF
  char v125[4]; // [sp+304h] [bp-340h] BYREF
  char v126[4]; // [sp+308h] [bp-33Ch] BYREF
  char v127[4]; // [sp+30Ch] [bp-338h] BYREF
  char v128[4]; // [sp+310h] [bp-334h] BYREF
  char v129[4]; // [sp+314h] [bp-330h] BYREF
  char v130[4]; // [sp+318h] [bp-32Ch] BYREF
  char v131[4]; // [sp+31Ch] [bp-328h] BYREF
  char v132[4]; // [sp+320h] [bp-324h] BYREF
  char v133[4]; // [sp+324h] [bp-320h] BYREF
  char v134[4]; // [sp+328h] [bp-31Ch] BYREF
  char v135[4]; // [sp+32Ch] [bp-318h] BYREF
  char v136[4]; // [sp+330h] [bp-314h] BYREF
  char v137[4]; // [sp+334h] [bp-310h] BYREF
  char v138[4]; // [sp+338h] [bp-30Ch] BYREF
  char v139[4]; // [sp+33Ch] [bp-308h] BYREF
  char v140[4]; // [sp+340h] [bp-304h] BYREF
  char v141[4]; // [sp+344h] [bp-300h] BYREF
  char v142[4]; // [sp+348h] [bp-2FCh] BYREF
  char v143[4]; // [sp+34Ch] [bp-2F8h] BYREF
  char v144[4]; // [sp+350h] [bp-2F4h] BYREF
  char v145[4]; // [sp+354h] [bp-2F0h] BYREF
  char v146[4]; // [sp+358h] [bp-2ECh] BYREF
  _DWORD *v147; // [sp+35Ch] [bp-2E8h] BYREF
  int v148; // [sp+360h] [bp-2E4h] BYREF
  int v149; // [sp+364h] [bp-2E0h] BYREF
  int v150; // [sp+368h] [bp-2DCh] BYREF
  int v151; // [sp+36Ch] [bp-2D8h] BYREF
  int v152; // [sp+370h] [bp-2D4h] BYREF
  int v153; // [sp+374h] [bp-2D0h] BYREF
  int v154; // [sp+378h] [bp-2CCh] BYREF
  int v155; // [sp+37Ch] [bp-2C8h] BYREF
  int v156; // [sp+380h] [bp-2C4h] BYREF
  int v157; // [sp+384h] [bp-2C0h] BYREF
  int v158; // [sp+388h] [bp-2BCh] BYREF
  int v159; // [sp+38Ch] [bp-2B8h] BYREF
  int v160; // [sp+390h] [bp-2B4h] BYREF
  int v161; // [sp+394h] [bp-2B0h] BYREF
  int v162; // [sp+398h] [bp-2ACh] BYREF
  int v163; // [sp+39Ch] [bp-2A8h] BYREF
  int v164; // [sp+3A0h] [bp-2A4h] BYREF
  int v165; // [sp+3A4h] [bp-2A0h] BYREF
  int v166; // [sp+3A8h] [bp-29Ch] BYREF
  int v167; // [sp+3ACh] [bp-298h] BYREF
  int v168; // [sp+3B0h] [bp-294h] BYREF
  int v169; // [sp+3B4h] [bp-290h] BYREF
  int v170; // [sp+3B8h] [bp-28Ch] BYREF
  int v171; // [sp+3BCh] [bp-288h] BYREF
  int v172; // [sp+3C0h] [bp-284h] BYREF
  int v173; // [sp+3C4h] [bp-280h] BYREF
  int v174; // [sp+3C8h] [bp-27Ch] BYREF
  int v175; // [sp+3CCh] [bp-278h] BYREF
  int v176; // [sp+3D0h] [bp-274h] BYREF
  int v177; // [sp+3D4h] [bp-270h] BYREF
  int v178; // [sp+3D8h] [bp-26Ch] BYREF
  int v179; // [sp+3DCh] [bp-268h] BYREF
  int v180; // [sp+3E0h] [bp-264h] BYREF
  int v181; // [sp+3E4h] [bp-260h] BYREF
  int v182; // [sp+3E8h] [bp-25Ch] BYREF
  int v183; // [sp+3ECh] [bp-258h] BYREF
  int v184; // [sp+3F0h] [bp-254h] BYREF
  int v185; // [sp+3F4h] [bp-250h] BYREF
  int v186; // [sp+3F8h] [bp-24Ch] BYREF
  int v187; // [sp+3FCh] [bp-248h] BYREF
  int v188; // [sp+400h] [bp-244h] BYREF
  int v189; // [sp+404h] [bp-240h] BYREF
  int v190; // [sp+408h] [bp-23Ch] BYREF
  int v191; // [sp+40Ch] [bp-238h] BYREF
  int v192; // [sp+410h] [bp-234h] BYREF
  int v193; // [sp+414h] [bp-230h] BYREF
  int v194; // [sp+418h] [bp-22Ch] BYREF
  int v195; // [sp+41Ch] [bp-228h] BYREF
  int v196; // [sp+420h] [bp-224h] BYREF
  _DWORD *v197; // [sp+424h] [bp-220h] BYREF
  int v198; // [sp+428h] [bp-21Ch] BYREF
  int v199; // [sp+42Ch] [bp-218h] BYREF
  int v200; // [sp+430h] [bp-214h] BYREF
  int v201; // [sp+434h] [bp-210h] BYREF
  int v202; // [sp+438h] [bp-20Ch] BYREF
  int v203; // [sp+43Ch] [bp-208h] BYREF
  int v204; // [sp+440h] [bp-204h] BYREF
  int v205; // [sp+444h] [bp-200h] BYREF
  int v206; // [sp+448h] [bp-1FCh] BYREF
  int v207; // [sp+44Ch] [bp-1F8h] BYREF
  int v208; // [sp+450h] [bp-1F4h] BYREF
  int v209; // [sp+454h] [bp-1F0h] BYREF
  _DWORD *v210; // [sp+458h] [bp-1ECh] BYREF
  int v211; // [sp+45Ch] [bp-1E8h]
  _DWORD v212[3]; // [sp+460h] [bp-1E4h] BYREF
  _BYTE v213[12]; // [sp+46Ch] [bp-1D8h] BYREF
  _DWORD v214[6]; // [sp+478h] [bp-1CCh] BYREF
  _DWORD v215[6]; // [sp+490h] [bp-1B4h] BYREF
  _DWORD v216[6]; // [sp+4A8h] [bp-19Ch] BYREF
  _DWORD v217[3]; // [sp+4C0h] [bp-184h] BYREF
  char v218; // [sp+4CCh] [bp-178h] BYREF
  _DWORD v219[6]; // [sp+4D8h] [bp-16Ch] BYREF
  _DWORD v220[6]; // [sp+4F0h] [bp-154h] BYREF
  _DWORD v221[6]; // [sp+508h] [bp-13Ch] BYREF
  _DWORD v222[6]; // [sp+520h] [bp-124h] BYREF
  _DWORD v223[6]; // [sp+538h] [bp-10Ch] BYREF
  _DWORD v224[6]; // [sp+550h] [bp-F4h] BYREF
  _DWORD v225[6]; // [sp+568h] [bp-DCh] BYREF
  _DWORD v226[6]; // [sp+580h] [bp-C4h] BYREF
  _DWORD v227[6]; // [sp+598h] [bp-ACh] BYREF
  _DWORD v228[6]; // [sp+5B0h] [bp-94h] BYREF
  _DWORD v229[6]; // [sp+5C8h] [bp-7Ch] BYREF
  _DWORD v230[6]; // [sp+5E0h] [bp-64h] BYREF
  _DWORD v231[6]; // [sp+5F8h] [bp-4Ch] BYREF
  _DWORD v232[6]; // [sp+610h] [bp-34h] BYREF
  _DWORD var1C[9]; // [sp+628h] [bp-1Ch] BYREF
  _BYTE vars8[28]; // [sp+64Ch] [bp+8h] BYREF

  v4 = a1 + 36;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = &off_43C6D0;
  *(_DWORD *)(a1 + 4) = &off_43C708;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  sub_3AB8DC(a1 + 36, a4);
  *(_BYTE *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  PurchasesOnStartup = GameStore::allowsQueryPurchasesOnStartup(a2);
  *(_DWORD *)(a1 + 60) = 10000;
  *(_DWORD *)(a1 + 72) = 10000;
  *(_DWORD *)(a1 + 64) = 0x80000000;
  *(_DWORD *)(a1 + 76) = 0x80000000;
  *(_BYTE *)(a1 + 81) = 1;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 69) = PurchasesOnStartup;
  v83 = (char **)(a1 + 16);
  sub_3AC20C(&v198, "Standard", &v184);
  sub_3AC20C(&v199, "skins.skinpackHeader.standard", &v185);
  sub_3AC20C(&v200, "Custom", &v186);
  sub_3AC20C(&v201, "skins.custom", &v187);
  Skin::Skin(v212, (int)&v200, (int)&v201, v4, 0, 0);
  sub_3AC20C(&v202, "CustomSlim", &v188);
  sub_3AC20C(&v203, "skins.custom", &v189);
  Skin::Skin(v214, (int)&v202, (int)&v203, v4, 1, 0);
  sub_3AC20C(&v204, "Alex", &v190);
  sub_3AC20C(&v205, "skin.name.alex", &v191);
  sub_3AC20C(&v206, "mob/alex.png", &v192);
  Skin::Skin(v215, (int)&v204, (int)&v205, (int)&v206, 1, 1);
  sub_3AC20C(&v207, "Steve", &v193);
  sub_3AC20C(&v208, "skin.name.steve", &v194);
  sub_3AC20C(&v209, "mob/steve.png", &v195);
  Skin::Skin(v216, (int)&v207, (int)&v208, (int)&v209, 0, 1);
  v210 = v212;
  v211 = 4;
  v6 = (_DWORD *)operator new(0x20u);
  SkinPack::SkinPack((int)v6, 0, (int)&v198, (int)&v199, (int *)&v210);
  v7 = a1;
  v8 = *(_DWORD **)(a1 + 20);
  v9 = *(_DWORD **)(a1 + 24);
  v197 = v6;
  if ( v8 == v9 )
  {
    std::vector<std::unique_ptr<SkinPack>>::_M_emplace_back_aux<std::unique_ptr<SkinPack>>(v83, (int *)&v197);
    v7 = a1;
    v6 = v197;
  }
  else
  {
    if ( v8 )
    {
      v197 = 0;
      *v8 = v6;
      v6 = v197;
    }
    *(_DWORD *)(a1 + 20) = v8 + 1;
  }
  if ( v6 )
  {
    v10 = (void *)v6[4];
    if ( v10 )
    {
      v64 = v7;
      operator delete(v10);
      v7 = v64;
    }
    v65 = v7;
    sub_3AA720(v6[2] - 12, &v196);
    sub_3AA720(v6[1] - 12, &v196);
    sub_3AA720(*v6 - 12, &v196);
    operator delete(v6);
    v7 = v65;
  }
  v11 = &v218;
  do
  {
    v12 = v11 - (char *)v212;
    v13 = *(_DWORD *)((char *)&v216[-24] + v11 - (char *)v212);
    v14 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v61 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 <= 0 )
      {
        v81 = v7;
        operator delete(v14);
        v7 = v81;
      }
    }
    v15 = *(_DWORD *)((char *)&v216[-25] + v12);
    v16 = (void *)(v15 - 12);
    if ( (int *)(v15 - 12) != &dword_FAFC38 )
    {
      v59 = (unsigned int *)(v15 - 4);
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 <= 0 )
      {
        v80 = v7;
        operator delete(v16);
        v7 = v80;
      }
    }
    v17 = *(_DWORD *)((char *)&v216[-26] + v12);
    v18 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) != &dword_FAFC38 )
    {
      v57 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 <= 0 )
      {
        v79 = v7;
        operator delete(v18);
        v7 = v79;
      }
    }
    v11 -= 24;
  }
  while ( v11 != v213 );
  v66 = v7;
  sub_3AA720(v209 - 12, v212);
  sub_3AA720(v208 - 12, v212);
  sub_3AA720(v207 - 12, v212);
  sub_3AA720(v206 - 12, v212);
  sub_3AA720(v205 - 12, v212);
  sub_3AA720(v204 - 12, v212);
  sub_3AA720(v203 - 12, v212);
  sub_3AA720(v202 - 12, v212);
  sub_3AA720(v201 - 12, v212);
  sub_3AA720(v200 - 12, v212);
  sub_3AA720(v199 - 12, v212);
  sub_3AA720(v198 - 12, v212);
  sub_3AC20C(&v148, "CityFolk", v84);
  sub_3AC20C(&v149, "skinpack.CityFolk", v85);
  sub_3AC20C(&v150, "Barmaid", v86);
  sub_3AC20C(&v151, "skin.CityFolk.Barmaid", v87);
  sub_3AC20C(&v152, "mob/skins/CityFolk/Barmaid_slim.png", v88);
  Skin::Skin(v212, (int)&v150, (int)&v151, (int)&v152, 1, 1);
  sub_3AC20C(&v153, "Barman", v89);
  sub_3AC20C(&v154, "skin.CityFolk.Barman", v90);
  sub_3AC20C(&v155, "mob/skins/CityFolk/Barman.png", v91);
  Skin::Skin(v214, (int)&v153, (int)&v154, (int)&v155, 0, 1);
  sub_3AC20C(&v156, "Baron", v92);
  sub_3AC20C(&v157, "skin.CityFolk.Baron", v93);
  sub_3AC20C(&v158, "mob/skins/CityFolk/Baron.png", v94);
  Skin::Skin(v215, (int)&v156, (int)&v157, (int)&v158, 0, 1);
  sub_3AC20C(&v159, "Baroness", v95);
  sub_3AC20C(&v160, "skin.CityFolk.Baroness", v96);
  sub_3AC20C(&v161, "mob/skins/CityFolk/Baroness.png", v97);
  Skin::Skin(v216, (int)&v159, (int)&v160, (int)&v161, 0, 1);
  sub_3AC20C(&v162, "Blacksmith", v98);
  sub_3AC20C(&v163, "skin.CityFolk.Blacksmith", v99);
  sub_3AC20C(&v164, "mob/skins/CityFolk/Blacksmith.png", v100);
  Skin::Skin(v217, (int)&v162, (int)&v163, (int)&v164, 0, 1);
  sub_3AC20C(&v165, "Baker", v101);
  sub_3AC20C(&v166, "skin.CityFolk.Baker", v102);
  sub_3AC20C(&v167, "mob/skins/CityFolk/Baker.png", v103);
  Skin::Skin(v219, (int)&v165, (int)&v166, (int)&v167, 0, 2);
  sub_3AC20C(&v168, "Butcher", v104);
  sub_3AC20C(&v169, "skin.CityFolk.Butcher", v105);
  sub_3AC20C(&v170, "mob/skins/CityFolk/ButcherSkin.png", v106);
  Skin::Skin(v220, (int)&v168, (int)&v169, (int)&v170, 0, 2);
  sub_3AC20C(&v171, "Carpenter", v107);
  sub_3AC20C(&v172, "skin.CityFolk.Carpenter", v108);
  sub_3AC20C(&v173, "mob/skins/CityFolk/Carpenter.png", v109);
  Skin::Skin(v221, (int)&v171, (int)&v172, (int)&v173, 0, 2);
  sub_3AC20C(&v174, "Chef", v110);
  sub_3AC20C(&v175, "skin.CityFolk.Chef", v111);
  sub_3AC20C(&v176, "mob/skins/CityFolk/Chef.png", v112);
  Skin::Skin(v222, (int)&v174, (int)&v175, (int)&v176, 0, 2);
  sub_3AC20C(&v177, "HolyMan", v113);
  sub_3AC20C(&v178, "skin.CityFolk.HolyMan", v114);
  sub_3AC20C(&v179, "mob/skins/CityFolk/HolyMan.png", v115);
  Skin::Skin(v223, (int)&v177, (int)&v178, (int)&v179, 0, 2);
  sub_3AC20C(&v180, "HolyWoman", v116);
  sub_3AC20C(&v181, "skin.CityFolk.HolyWoman", v117);
  sub_3AC20C(&v182, "mob/skins/CityFolk/HolyWoman.png", v118);
  Skin::Skin(v224, (int)&v180, (int)&v181, (int)&v182, 0, 2);
  sub_3AC20C(&v183, "Jailer", v119);
  sub_3AC20C(&v184, "skin.CityFolk.Jailer", v120);
  sub_3AC20C(&v185, "mob/skins/CityFolk/Jailer.png", v121);
  Skin::Skin(v225, (int)&v183, (int)&v184, (int)&v185, 0, 2);
  sub_3AC20C(&v186, "King", v122);
  sub_3AC20C(&v187, "skin.CityFolk.King", v123);
  sub_3AC20C(&v188, "mob/skins/CityFolk/King.png", v124);
  Skin::Skin(v226, (int)&v186, (int)&v187, (int)&v188, 0, 2);
  sub_3AC20C(&v189, "Mage", v125);
  sub_3AC20C(&v190, "skin.CityFolk.Mage", v126);
  sub_3AC20C(&v191, "mob/skins/CityFolk/Mage.png", v127);
  Skin::Skin(v227, (int)&v189, (int)&v190, (int)&v191, 0, 2);
  sub_3AC20C(&v192, "Postman", v128);
  sub_3AC20C(&v193, "skin.CityFolk.Postman", v129);
  sub_3AC20C(&v194, "mob/skins/CityFolk/Postman.png", v130);
  Skin::Skin(v228, (int)&v192, (int)&v193, (int)&v194, 0, 2);
  sub_3AC20C(&v195, "Queen", v131);
  sub_3AC20C(&v196, "skin.CityFolk.Queen", v132);
  sub_3AC20C(&v197, "mob/skins/CityFolk/Queen.png", v133);
  Skin::Skin(v229, (int)&v195, (int)&v196, (int)&v197, 0, 2);
  sub_3AC20C(&v198, "Shoemaker", v134);
  sub_3AC20C(&v199, "skin.CityFolk.Shoemaker", v135);
  sub_3AC20C(&v200, "mob/skins/CityFolk/Shoemaker.png", v136);
  Skin::Skin(v230, (int)&v198, (int)&v199, (int)&v200, 0, 2);
  sub_3AC20C(&v201, "Victorian", v137);
  sub_3AC20C(&v202, "skin.CityFolk.Victorian", v138);
  sub_3AC20C(&v203, "mob/skins/CityFolk/Victorian.png", v139);
  Skin::Skin(v231, (int)&v201, (int)&v202, (int)&v203, 0, 2);
  sub_3AC20C(&v204, "Watchman", v140);
  sub_3AC20C(&v205, "skin.CityFolk.Watchman", v141);
  sub_3AC20C(&v206, "mob/skins/CityFolk/Watchman.png", v142);
  Skin::Skin(v232, (int)&v204, (int)&v205, (int)&v206, 0, 2);
  sub_3AC20C(&v207, "WeaponSmith", v143);
  sub_3AC20C(&v208, "skin.CityFolk.WeaponSmith", v144);
  sub_3AC20C(&v209, "mob/skins/CityFolk/WeaponSmith.png", v145);
  Skin::Skin(var1C, (int)&v207, (int)&v208, (int)&v209, 0, 2);
  v210 = v212;
  v211 = 20;
  v19 = operator new(0x20u);
  SkinPack::SkinPack(v19, 1, (int)&v148, (int)&v149, (int *)&v210);
  v20 = v66;
  v147 = (_DWORD *)v19;
  v21 = *(int **)(v66 + 20);
  if ( v21 == *(int **)(v66 + 24) )
  {
    std::vector<std::unique_ptr<SkinPack>>::_M_emplace_back_aux<std::unique_ptr<SkinPack>>(v83, (int *)&v147);
    v22 = v147;
    v20 = v66;
  }
  else
  {
    if ( v21 )
    {
      v147 = 0;
      *v21 = v19;
      v22 = v147;
    }
    else
    {
      v22 = (_DWORD *)v19;
    }
    *(_DWORD *)(v66 + 20) = v21 + 1;
  }
  if ( v22 )
  {
    v23 = (void *)v22[4];
    if ( v23 )
    {
      v67 = v20;
      operator delete(v23);
      v20 = v67;
    }
    v68 = v20;
    sub_3AA720(v22[2] - 12, v146);
    sub_3AA720(v22[1] - 12, v146);
    sub_3AA720(*v22 - 12, v146);
    operator delete(v22);
    v20 = v68;
  }
  v24 = vars8;
  do
  {
    v25 = v24 - (_BYTE *)v212;
    v26 = *(_DWORD *)((char *)&var1C[-120] + v24 - (_BYTE *)v212);
    v27 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v49 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 <= 0 )
      {
        v75 = v20;
        operator delete(v27);
        v20 = v75;
      }
    }
    v28 = *(_DWORD *)((char *)&var1C[-121] + v25);
    v29 = (void *)(v28 - 12);
    if ( (int *)(v28 - 12) != &dword_FAFC38 )
    {
      v47 = (unsigned int *)(v28 - 4);
      __dmb(0xFu);
      do
        v48 = __ldrex(v47);
      while ( __strex(v48 - 1, v47) );
      __dmb(0xFu);
      if ( v48 <= 0 )
      {
        v74 = v20;
        operator delete(v29);
        v20 = v74;
      }
    }
    v30 = *(_DWORD *)((char *)&var1C[-122] + v25);
    v31 = (void *)(v30 - 12);
    if ( (int *)(v30 - 12) != &dword_FAFC38 )
    {
      v55 = (unsigned int *)(v30 - 4);
      __dmb(0xFu);
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 <= 0 )
      {
        v78 = v20;
        operator delete(v31);
        v20 = v78;
      }
    }
    v24 -= 24;
  }
  while ( v24 != v213 );
  v69 = v20;
  sub_3AA720(v209 - 12, v212);
  sub_3AA720(v208 - 12, v212);
  sub_3AA720(v207 - 12, v212);
  sub_3AA720(v206 - 12, v212);
  sub_3AA720(v205 - 12, v212);
  sub_3AA720(v204 - 12, v212);
  sub_3AA720(v203 - 12, v212);
  sub_3AA720(v202 - 12, v212);
  sub_3AA720(v201 - 12, v212);
  sub_3AA720(v200 - 12, v212);
  sub_3AA720(v199 - 12, v212);
  sub_3AA720(v198 - 12, v212);
  sub_3AA720(v197 - 3, v212);
  sub_3AA720(v196 - 12, v212);
  sub_3AA720(v195 - 12, v212);
  sub_3AA720(v194 - 12, v212);
  sub_3AA720(v193 - 12, v212);
  sub_3AA720(v192 - 12, v212);
  sub_3AA720(v191 - 12, v212);
  sub_3AA720(v190 - 12, v212);
  sub_3AA720(v189 - 12, v212);
  sub_3AA720(v188 - 12, v212);
  sub_3AA720(v187 - 12, v212);
  sub_3AA720(v186 - 12, v212);
  sub_3AA720(v185 - 12, v212);
  sub_3AA720(v184 - 12, v212);
  sub_3AA720(v183 - 12, v212);
  sub_3AA720(v182 - 12, v212);
  sub_3AA720(v181 - 12, v212);
  sub_3AA720(v180 - 12, v212);
  sub_3AA720(v179 - 12, v212);
  sub_3AA720(v178 - 12, v212);
  sub_3AA720(v177 - 12, v212);
  sub_3AA720(v176 - 12, v212);
  sub_3AA720(v175 - 12, v212);
  sub_3AA720(v174 - 12, v212);
  sub_3AA720(v173 - 12, v212);
  sub_3AA720(v172 - 12, v212);
  sub_3AA720(v171 - 12, v212);
  sub_3AA720(v170 - 12, v212);
  sub_3AA720(v169 - 12, v212);
  sub_3AA720(v168 - 12, v212);
  sub_3AA720(v167 - 12, v212);
  sub_3AA720(v166 - 12, v212);
  sub_3AA720(v165 - 12, v212);
  sub_3AA720(v164 - 12, v212);
  sub_3AA720(v163 - 12, v212);
  sub_3AA720(v162 - 12, v212);
  sub_3AA720(v161 - 12, v212);
  sub_3AA720(v160 - 12, v212);
  sub_3AA720(v159 - 12, v212);
  sub_3AA720(v158 - 12, v212);
  sub_3AA720(v157 - 12, v212);
  sub_3AA720(v156 - 12, v212);
  sub_3AA720(v155 - 12, v212);
  sub_3AA720(v154 - 12, v212);
  sub_3AA720(v153 - 12, v212);
  sub_3AA720(v152 - 12, v212);
  sub_3AA720(v151 - 12, v212);
  sub_3AA720(v150 - 12, v212);
  sub_3AA720(v149 - 12, v212);
  sub_3AA720(v148 - 12, v212);
  sub_3AC20C(&v148, "TownFolk", v84);
  sub_3AC20C(&v149, "skinpack.TownFolk", v85);
  sub_3AC20C(&v150, "Bandit", v86);
  sub_3AC20C(&v151, "skin.TownFolk.Bandit", v87);
  sub_3AC20C(&v152, "mob/skins/TownFolk/Bandit_slim.png", v88);
  Skin::Skin(v212, (int)&v150, (int)&v151, (int)&v152, 1, 1);
  sub_3AC20C(&v153, "Bard", v89);
  sub_3AC20C(&v154, "skin.TownFolk.Bard", v90);
  sub_3AC20C(&v155, "mob/skins/TownFolk/Bard.png", v91);
  Skin::Skin(v214, (int)&v153, (int)&v154, (int)&v155, 0, 1);
  sub_3AC20C(&v156, "Castaway", v92);
  sub_3AC20C(&v157, "skin.TownFolk.Castaway", v93);
  sub_3AC20C(&v158, "mob/skins/TownFolk/Castaway.png", v94);
  Skin::Skin(v215, (int)&v156, (int)&v157, (int)&v158, 0, 1);
  sub_3AC20C(&v159, "Farmer", v95);
  sub_3AC20C(&v160, "skin.TownFolk.Farmer", v96);
  sub_3AC20C(&v161, "mob/skins/TownFolk/FarmerSkin.png", v97);
  Skin::Skin(v216, (int)&v159, (int)&v160, (int)&v161, 0, 1);
  sub_3AC20C(&v162, "Forester", v98);
  sub_3AC20C(&v163, "skin.TownFolk.Forester", v99);
  sub_3AC20C(&v164, "mob/skins/TownFolk/Forester.png", v100);
  Skin::Skin(v217, (int)&v162, (int)&v163, (int)&v164, 0, 1);
  sub_3AC20C(&v165, "Gardener", v101);
  sub_3AC20C(&v166, "skin.TownFolk.Gardener", v102);
  sub_3AC20C(&v167, "mob/skins/TownFolk/Gardener.png", v103);
  Skin::Skin(v219, (int)&v165, (int)&v166, (int)&v167, 0, 2);
  sub_3AC20C(&v168, "Mime", v104);
  sub_3AC20C(&v169, "skin.TownFolk.Mime", v105);
  sub_3AC20C(&v170, "mob/skins/TownFolk/Mime.png", v106);
  Skin::Skin(v220, (int)&v168, (int)&v169, (int)&v170, 0, 2);
  sub_3AC20C(&v171, "Miner", v107);
  sub_3AC20C(&v172, "skin.TownFolk.Miner", v108);
  sub_3AC20C(&v173, "mob/skins/TownFolk/Miner.png", v109);
  Skin::Skin(v221, (int)&v171, (int)&v172, (int)&v173, 0, 2);
  sub_3AC20C(&v174, "Monk", v110);
  sub_3AC20C(&v175, "skin.TownFolk.Monk", v111);
  sub_3AC20C(&v176, "mob/skins/TownFolk/Monk.png", v112);
  Skin::Skin(v222, (int)&v174, (int)&v175, (int)&v176, 0, 2);
  sub_3AC20C(&v177, "OldLady", v113);
  sub_3AC20C(&v178, "skin.TownFolk.OldLady", v114);
  sub_3AC20C(&v179, "mob/skins/TownFolk/OldLady.png", v115);
  Skin::Skin(v223, (int)&v177, (int)&v178, (int)&v179, 0, 2);
  sub_3AC20C(&v180, "OldMan", v116);
  sub_3AC20C(&v181, "skin.TownFolk.OldMan", v117);
  sub_3AC20C(&v182, "mob/skins/TownFolk/OldMan.png", v118);
  Skin::Skin(v224, (int)&v180, (int)&v181, (int)&v182, 0, 2);
  sub_3AC20C(&v183, "Peasant", v119);
  sub_3AC20C(&v184, "skin.TownFolk.Peasant", v120);
  sub_3AC20C(&v185, "mob/skins/TownFolk/Peasant.png", v121);
  Skin::Skin(v225, (int)&v183, (int)&v184, (int)&v185, 0, 2);
  sub_3AC20C(&v186, "Rogue", v122);
  sub_3AC20C(&v187, "skin.TownFolk.Rogue", v123);
  sub_3AC20C(&v188, "mob/skins/TownFolk/Rogue.png", v124);
  Skin::Skin(v226, (int)&v186, (int)&v187, (int)&v188, 0, 2);
  sub_3AC20C(&v189, "Shopkeeper", v125);
  sub_3AC20C(&v190, "skin.TownFolk.Shopkeeper", v126);
  sub_3AC20C(&v191, "mob/skins/TownFolk/Shopkeeper_slim.png", v127);
  Skin::Skin(v227, (int)&v189, (int)&v190, (int)&v191, 1, 2);
  sub_3AC20C(&v192, "StrongMan", v128);
  sub_3AC20C(&v193, "skin.TownFolk.StrongMan", v129);
  sub_3AC20C(&v194, "mob/skins/TownFolk/StrongMan.png", v130);
  Skin::Skin(v228, (int)&v192, (int)&v193, (int)&v194, 0, 2);
  sub_3AC20C(&v195, "Thief", v131);
  sub_3AC20C(&v196, "skin.TownFolk.Thief", v132);
  sub_3AC20C(&v197, "mob/skins/TownFolk/Thief.png", v133);
  Skin::Skin(v229, (int)&v195, (int)&v196, (int)&v197, 0, 2);
  sub_3AC20C(&v198, "TownCrier", v134);
  sub_3AC20C(&v199, "skin.TownFolk.TownCrier", v135);
  sub_3AC20C(&v200, "mob/skins/TownFolk/TownCrier.png", v136);
  Skin::Skin(v230, (int)&v198, (int)&v199, (int)&v200, 0, 2);
  sub_3AC20C(&v201, "Townswoman", v137);
  sub_3AC20C(&v202, "skin.TownFolk.Townswoman", v138);
  sub_3AC20C(&v203, "mob/skins/TownFolk/Townswoman.png", v139);
  Skin::Skin(v231, (int)&v201, (int)&v202, (int)&v203, 0, 2);
  sub_3AC20C(&v204, "Vagrant", v140);
  sub_3AC20C(&v205, "skin.TownFolk.Vagrant", v141);
  sub_3AC20C(&v206, "mob/skins/TownFolk/Vagrant.png", v142);
  Skin::Skin(v232, (int)&v204, (int)&v205, (int)&v206, 0, 2);
  sub_3AC20C(&v207, "Witch", v143);
  sub_3AC20C(&v208, "skin.TownFolk.Witch", v144);
  sub_3AC20C(&v209, "mob/skins/TownFolk/Witch_slim.png", v145);
  Skin::Skin(var1C, (int)&v207, (int)&v208, (int)&v209, 1, 2);
  v210 = v212;
  v211 = 20;
  v32 = (_DWORD *)operator new(0x20u);
  SkinPack::SkinPack((int)v32, 1, (int)&v148, (int)&v149, (int *)&v210);
  v33 = v69;
  v147 = v32;
  v34 = *(_DWORD **)(v69 + 20);
  if ( v34 == *(_DWORD **)(v69 + 24) )
  {
    std::vector<std::unique_ptr<SkinPack>>::_M_emplace_back_aux<std::unique_ptr<SkinPack>>(v83, (int *)&v147);
    v32 = v147;
    v33 = v69;
  }
  else
  {
    if ( v34 )
    {
      v147 = 0;
      *v34 = v32;
      v32 = v147;
    }
    *(_DWORD *)(v69 + 20) = v34 + 1;
  }
  if ( v32 )
  {
    v35 = (void *)v32[4];
    if ( v35 )
    {
      v70 = v33;
      operator delete(v35);
      v33 = v70;
    }
    v71 = v33;
    sub_3AA720(v32[2] - 12, v146);
    sub_3AA720(v32[1] - 12, v146);
    sub_3AA720(*v32 - 12, v146);
    operator delete(v32);
    v33 = v71;
  }
  v36 = vars8;
  do
  {
    v37 = v36 - (_BYTE *)v212;
    v38 = *(_DWORD *)((char *)&var1C[-120] + v36 - (_BYTE *)v212);
    v39 = (void *)(v38 - 12);
    if ( (int *)(v38 - 12) != &dword_FAFC38 )
    {
      v53 = (unsigned int *)(v38 - 4);
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 <= 0 )
      {
        v77 = v33;
        operator delete(v39);
        v33 = v77;
      }
    }
    v40 = *(_DWORD *)((char *)&var1C[-121] + v37);
    v41 = (void *)(v40 - 12);
    if ( (int *)(v40 - 12) != &dword_FAFC38 )
    {
      v51 = (unsigned int *)(v40 - 4);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
      {
        v76 = v33;
        operator delete(v41);
        v33 = v76;
      }
    }
    v42 = *(_DWORD *)((char *)&var1C[-122] + v37);
    v43 = (void *)(v42 - 12);
    if ( (int *)(v42 - 12) != &dword_FAFC38 )
    {
      v45 = (unsigned int *)(v42 - 4);
      __dmb(0xFu);
      do
        v46 = __ldrex(v45);
      while ( __strex(v46 - 1, v45) );
      __dmb(0xFu);
      if ( v46 <= 0 )
      {
        v73 = v33;
        operator delete(v43);
        v33 = v73;
      }
    }
    v36 -= 24;
  }
  while ( v36 != v213 );
  v72 = v33;
  sub_3AA720(v209 - 12, v212);
  sub_3AA720(v208 - 12, v212);
  sub_3AA720(v207 - 12, v212);
  sub_3AA720(v206 - 12, v212);
  sub_3AA720(v205 - 12, v212);
  sub_3AA720(v204 - 12, v212);
  sub_3AA720(v203 - 12, v212);
  sub_3AA720(v202 - 12, v212);
  sub_3AA720(v201 - 12, v212);
  sub_3AA720(v200 - 12, v212);
  sub_3AA720(v199 - 12, v212);
  sub_3AA720(v198 - 12, v212);
  sub_3AA720(v197 - 3, v212);
  sub_3AA720(v196 - 12, v212);
  sub_3AA720(v195 - 12, v212);
  sub_3AA720(v194 - 12, v212);
  sub_3AA720(v193 - 12, v212);
  sub_3AA720(v192 - 12, v212);
  sub_3AA720(v191 - 12, v212);
  sub_3AA720(v190 - 12, v212);
  sub_3AA720(v189 - 12, v212);
  sub_3AA720(v188 - 12, v212);
  sub_3AA720(v187 - 12, v212);
  sub_3AA720(v186 - 12, v212);
  sub_3AA720(v185 - 12, v212);
  sub_3AA720(v184 - 12, v212);
  sub_3AA720(v183 - 12, v212);
  sub_3AA720(v182 - 12, v212);
  sub_3AA720(v181 - 12, v212);
  sub_3AA720(v180 - 12, v212);
  sub_3AA720(v179 - 12, v212);
  sub_3AA720(v178 - 12, v212);
  sub_3AA720(v177 - 12, v212);
  sub_3AA720(v176 - 12, v212);
  sub_3AA720(v175 - 12, v212);
  sub_3AA720(v174 - 12, v212);
  sub_3AA720(v173 - 12, v212);
  sub_3AA720(v172 - 12, v212);
  sub_3AA720(v171 - 12, v212);
  sub_3AA720(v170 - 12, v212);
  sub_3AA720(v169 - 12, v212);
  sub_3AA720(v168 - 12, v212);
  sub_3AA720(v167 - 12, v212);
  sub_3AA720(v166 - 12, v212);
  sub_3AA720(v165 - 12, v212);
  sub_3AA720(v164 - 12, v212);
  sub_3AA720(v163 - 12, v212);
  sub_3AA720(v162 - 12, v212);
  sub_3AA720(v161 - 12, v212);
  sub_3AA720(v160 - 12, v212);
  sub_3AA720(v159 - 12, v212);
  sub_3AA720(v158 - 12, v212);
  sub_3AA720(v157 - 12, v212);
  sub_3AA720(v156 - 12, v212);
  sub_3AA720(v155 - 12, v212);
  sub_3AA720(v154 - 12, v212);
  sub_3AA720(v153 - 12, v212);
  sub_3AA720(v152 - 12, v212);
  sub_3AA720(v151 - 12, v212);
  sub_3AA720(v150 - 12, v212);
  sub_3AA720(v149 - 12, v212);
  sub_3AA720(v148 - 12, v212);
  *(_DWORD *)(v72 + 28) = SkinRepository::getDefaultSkin(v72, 2);
  *(_DWORD *)(v72 + 32) = SkinRepository::getDefaultSkin(v72, 0);
  SkinRepository::setOwnedPurchases(v72, (int *)(*((_DWORD *)a2 + 2) + 8));
  GameStore::registerListener(*(GameStore **)(v72 + 8), (StoreListener *)(v72 + 4));
  return v72;
}


// ===== DATA _ZTV14SkinRepository @ 0x43c6c8 =====
// hex: 0000000000000000a9e0280015e2280051972900756f28007d6f28007d992900
// ===== DATA _ZTV14SkinRepository_ptr @ 0x48319c =====
// hex: c8c6430010b14300a8b34300e023fa00d8b4430078a8430018a8430038a84300
