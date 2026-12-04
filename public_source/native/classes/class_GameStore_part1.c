// ===== _ZN9GameStore18onStoreInitializedEb @ 0x15cdc0 =====
int __fastcall GameStore::onStoreInitialized(int this, int a2)
{
  int *v2; // r4
  int *v4; // r5
  int v5; // t1

  v2 = *(int **)(this + 12);
  v4 = *(int **)(this + 16);
  *(_BYTE *)(this + 24) = a2;
  for ( *(_DWORD *)(this + 28) = 1; v4 != v2; this = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 8))(v5, a2) )
    v5 = *v2++;
  return this;
}


// ===== _ZN9GameStore18onPurchaseCanceledERKSs @ 0x1624d8 =====
_DWORD *__fastcall GameStore::onPurchaseCanceled(_DWORD *result, const void **a2)
{
  _DWORD *v2; // r7
  int *v3; // r4
  int *i; // r5
  int v6; // t1
  size_t v7; // r2
  int v8; // r3

  v2 = result;
  v3 = (int *)result[3];
  for ( i = (int *)result[4];
        i != v3;
        result = (_DWORD *)(*(int (__fastcall **)(int, const void **))(*(_DWORD *)v6 + 24))(v6, a2) )
  {
    v6 = *v3++;
  }
  if ( v2[7] == 3 )
  {
    result = (_DWORD *)v2[8];
    v7 = *(result - 3);
    if ( v7 == *((_DWORD *)*a2 - 3) )
    {
      result = (_DWORD *)memcmp(result, *a2, v7);
      if ( !result )
      {
        result = (_DWORD *)((int (__fastcall *)(_DWORD *, void *, _DWORD))loc_3AADD4)(v2 + 8, &byte_3DA938, 0);
        v8 = v2[15];
        v2[7] = 1;
        if ( v8 )
          return (_DWORD *)sub_160D70(v2 + 13, 2);
      }
    }
  }
  return result;
}


// ===== _ZN9GameStore16onPurchaseFailedERKSs @ 0x162540 =====
_DWORD *__fastcall GameStore::onPurchaseFailed(_DWORD *result, const void **a2)
{
  _DWORD *v2; // r7
  int *v3; // r4
  int *i; // r5
  int v6; // t1
  size_t v7; // r2
  int v8; // r3

  v2 = result;
  v3 = (int *)result[3];
  for ( i = (int *)result[4];
        i != v3;
        result = (_DWORD *)(*(int (__fastcall **)(int, const void **))(*(_DWORD *)v6 + 28))(v6, a2) )
  {
    v6 = *v3++;
  }
  if ( v2[7] == 3 )
  {
    result = (_DWORD *)v2[8];
    v7 = *(result - 3);
    if ( v7 == *((_DWORD *)*a2 - 3) )
    {
      result = (_DWORD *)memcmp(result, *a2, v7);
      if ( !result )
      {
        result = (_DWORD *)((int (__fastcall *)(_DWORD *, void *, _DWORD))loc_3AADD4)(v2 + 8, &byte_3DA938, 0);
        v8 = v2[15];
        v2[7] = 1;
        if ( v8 )
          return (_DWORD *)sub_160D70(v2 + 13, 1);
      }
    }
  }
  return result;
}


// ===== _ZN9GameStoreD2Ev @ 0x164be0 =====
// Alternative name is '_ZN9GameStoreD1Ev'
void __fastcall GameStore::~GameStore(GameStore *this)
{
  void (__fastcall *v2)(char *, char *, int); // r3
  void (__fastcall *v3)(char *, char *, int); // r3
  int v4; // r3
  void *v5; // r0
  void *v6; // r0
  _DWORD *v7; // r8
  int *v8; // r4
  int *v9; // r7
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  int *v16; // r0
  int v17; // r0
  unsigned int *v18; // r2
  int v19; // r1
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2

  v2 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 15);
  *(_DWORD *)this = &off_4299A8;
  if ( v2 )
    v2((char *)this + 52, (char *)this + 52, 3);
  v3 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 11);
  if ( v3 )
    v3((char *)this + 36, (char *)this + 36, 3);
  v4 = *((_DWORD *)this + 8);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)*((_DWORD *)this + 3);
  if ( v6 )
    operator delete(v6);
  v7 = (_DWORD *)*((_DWORD *)this + 2);
  if ( v7 )
  {
    v8 = (int *)v7[2];
    v9 = (int *)v7[3];
    if ( v8 == v9 )
    {
      v13 = (void *)v7[2];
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
          v18 = (unsigned int *)(v10 - 4);
          __dmb(0xFu);
          do
            v19 = __ldrex(v18);
          while ( __strex(v19 - 1, v18) );
          __dmb(0xFu);
          if ( v19 <= 0 )
            operator delete(v12);
        }
      }
      while ( v9 != v8 );
      v13 = (void *)v7[2];
    }
    if ( v13 )
      operator delete(v13);
    v14 = v7[1];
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
    v16 = (int *)(*v7 - 12);
    if ( v16 != &dword_FAFC38 )
    {
      v24 = (unsigned int *)(*v7 - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v16);
    }
    operator delete(v7);
  }
  v17 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 2) = 0;
  if ( v17 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_427B98;
}


// ===== _ZN9GameStoreD0Ev @ 0x164d48 =====
void __fastcall GameStore::~GameStore(GameStore *this)
{
  GameStore::~GameStore(this);
  operator delete(this);
}


// ===== _ZN9GameStore19onQueryProductsFailEv @ 0x164ee4 =====
void __fastcall GameStore::onQueryProductsFail(GameStore *this)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // t1
  char *v5; // r4
  char *v6; // r0
  _DWORD *v7; // r0
  size_t v8; // r2
  int v9; // r3
  unsigned int *v10; // r4
  int v11; // r3
  char v12[4]; // [sp+4h] [bp-10h] BYREF
  void *s2; // [sp+Ch] [bp-8h] BYREF

  v2 = (int *)*((_DWORD *)this + 3);
  v3 = (int *)*((_DWORD *)this + 4);
  while ( v3 != v2 )
  {
    v4 = *v2++;
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 16))(v4);
  }
  sub_3AC20C(&s2, &byte_3DA938, v12);
  if ( *((_DWORD *)this + 7) != 2 )
    goto LABEL_4;
  v7 = (_DWORD *)*((_DWORD *)this + 8);
  v5 = (char *)s2;
  v8 = *(v7 - 3);
  if ( v8 == *((_DWORD *)s2 - 3) && !memcmp(v7, s2, v8) )
  {
    ((void (__fastcall *)(char *, void *, _DWORD))loc_3AADD4)((char *)this + 32, &byte_3DA938, 0);
    v9 = *((_DWORD *)this + 11);
    *((_DWORD *)this + 7) = 1;
    if ( v9 )
      sub_160CF0((int *)this + 9, 1);
LABEL_4:
    v5 = (char *)s2;
  }
  v6 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9GameStore20onQueryPurchasesFailEv @ 0x164f94 =====
void __fastcall GameStore::onQueryPurchasesFail(GameStore *this)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // t1
  char *v5; // r4
  char *v6; // r0
  _DWORD *v7; // r0
  size_t v8; // r2
  int v9; // r3
  unsigned int *v10; // r4
  int v11; // r3
  char v12[4]; // [sp+4h] [bp-10h] BYREF
  void *s2; // [sp+Ch] [bp-8h] BYREF

  v2 = (int *)*((_DWORD *)this + 3);
  v3 = (int *)*((_DWORD *)this + 4);
  while ( v3 != v2 )
  {
    v4 = *v2++;
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 36))(v4);
  }
  sub_3AC20C(&s2, &byte_3DA938, v12);
  if ( *((_DWORD *)this + 7) != 4 )
    goto LABEL_4;
  v7 = (_DWORD *)*((_DWORD *)this + 8);
  v5 = (char *)s2;
  v8 = *(v7 - 3);
  if ( v8 == *((_DWORD *)s2 - 3) && !memcmp(v7, s2, v8) )
  {
    ((void (__fastcall *)(char *, void *, _DWORD))loc_3AADD4)((char *)this + 32, &byte_3DA938, 0);
    v9 = *((_DWORD *)this + 11);
    *((_DWORD *)this + 7) = 1;
    if ( v9 )
      sub_160CF0((int *)this + 9, 1);
LABEL_4:
    v5 = (char *)s2;
  }
  v6 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9GameStore22onQueryProductsSuccessERKSt6vectorI7ProductSaIS1_EE @ 0x165044 =====
void __fastcall GameStore::onQueryProductsSuccess(_DWORD *a1, int a2)
{
  int *v3; // r4
  int *v4; // r5
  int v6; // t1
  char *v7; // r4
  char *v8; // r0
  _DWORD *v9; // r0
  size_t v10; // r2
  int v11; // r3
  unsigned int *v12; // r4
  int v13; // r3
  char v14[4]; // [sp+4h] [bp-Ch] BYREF
  void *s2; // [sp+Ch] [bp-4h] BYREF

  v3 = (int *)a1[3];
  v4 = (int *)a1[4];
  while ( v4 != v3 )
  {
    v6 = *v3++;
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 12))(v6, a2);
  }
  sub_3AC20C(&s2, &byte_3DA938, v14);
  if ( a1[7] != 2 )
    goto LABEL_4;
  v9 = (_DWORD *)a1[8];
  v7 = (char *)s2;
  v10 = *(v9 - 3);
  if ( v10 == *((_DWORD *)s2 - 3) && !memcmp(v9, s2, v10) )
  {
    ((void (__fastcall *)(_DWORD *, void *, _DWORD))loc_3AADD4)(a1 + 8, &byte_3DA938, 0);
    v11 = a1[11];
    a1[7] = 1;
    if ( v11 )
      sub_160CF0(a1 + 9, 0);
LABEL_4:
    v7 = (char *)s2;
  }
  v8 = v7 - 12;
  if ( v7 - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN9GameStore20onPurchaseSuccessfulERKSs @ 0x165104 =====
void __fastcall GameStore::onPurchaseSuccessful(_DWORD *a1, const void **a2)
{
  int v2; // r5
  void *v5; // r0
  int *v6; // r4
  int *v7; // r5
  int v8; // t1
  _DWORD *v9; // r0
  size_t v10; // r2
  int v11; // r3
  unsigned int *v12; // r2
  int v13; // r3
  int v14; // [sp+4h] [bp-4h] BYREF

  v2 = a1[2];
  sub_3AB8DC(&v14, a2);
  PurchaseCache::setSingleValid(v2, &v14);
  v5 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  v6 = (int *)a1[3];
  v7 = (int *)a1[4];
  while ( v7 != v6 )
  {
    v8 = *v6++;
    (*(void (__fastcall **)(int, const void **))(*(_DWORD *)v8 + 20))(v8, a2);
  }
  if ( a1[7] == 3 )
  {
    v9 = (_DWORD *)a1[8];
    v10 = *(v9 - 3);
    if ( v10 == *((_DWORD *)*a2 - 3) && !memcmp(v9, *a2, v10) )
    {
      ((void (__fastcall *)(_DWORD *, void *, _DWORD))loc_3AADD4)(a1 + 8, &byte_3DA938, 0);
      v11 = a1[15];
      a1[7] = 1;
      if ( v11 )
        sub_160D70(a1 + 13, 0);
    }
  }
}


// ===== _ZN9GameStore23onQueryPurchasesSuccessERKSt6vectorI8PurchaseSaIS1_EE @ 0x1651d0 =====
void __fastcall GameStore::onQueryPurchasesSuccess(int a1, int a2)
{
  int *v4; // r4
  int *v5; // r5
  int v6; // t1
  char *v7; // r4
  char *v8; // r0
  _DWORD *v9; // r0
  size_t v10; // r2
  int v11; // r3
  unsigned int *v12; // r4
  int v13; // r3
  char v14[4]; // [sp+4h] [bp-Ch] BYREF
  void *s2; // [sp+Ch] [bp-4h] BYREF

  PurchaseCache::setValidatedList(*(PurchaseCache **)(a1 + 8));
  v4 = *(int **)(a1 + 12);
  v5 = *(int **)(a1 + 16);
  while ( v5 != v4 )
  {
    v6 = *v4++;
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 32))(v6, a2);
  }
  sub_3AC20C(&s2, &byte_3DA938, v14);
  if ( *(_DWORD *)(a1 + 28) != 4 )
    goto LABEL_4;
  v9 = *(_DWORD **)(a1 + 32);
  v7 = (char *)s2;
  v10 = *(v9 - 3);
  if ( v10 == *((_DWORD *)s2 - 3) && !memcmp(v9, s2, v10) )
  {
    ((void (__fastcall *)(int, void *, _DWORD))loc_3AADD4)(a1 + 32, &byte_3DA938, 0);
    v11 = *(_DWORD *)(a1 + 44);
    *(_DWORD *)(a1 + 28) = 1;
    if ( v11 )
      sub_160CF0((int *)(a1 + 36), 0);
LABEL_4:
    v7 = (char *)s2;
  }
  v8 = v7 - 12;
  if ( v7 - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN9GameStoreC2Ev @ 0x1778ac =====
// Alternative name is '_ZN9GameStoreC1Ev'
void __fastcall GameStore::GameStore(GameStore *this)
{
  int v2; // r9
  int v3; // r7
  int *v4; // r3
  int *v5; // r0
  void *v6; // r0
  int *v7; // r0
  int v8; // r3
  int v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  int *v16; // [sp+4h] [bp-10h] BYREF
  int *v17; // [sp+8h] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+Ch] [bp-8h] BYREF

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_4299A8;
  v2 = (*(int (__fastcall **)(int))(*(_DWORD *)AppPlatform::_singleton + 76))(AppPlatform::_singleton);
  (*(void (__fastcall **)(int **))(*(_DWORD *)AppPlatform::_singleton + 216))(&v16);
  sub_3AB8DC(v18, v2);
  v17 = v16;
  v16 = &dword_FAFC44;
  v3 = operator new(0x18u);
  PurchaseCache::PurchaseCache(v3, v18, &v17);
  v4 = v17;
  *((_DWORD *)this + 2) = v3;
  v5 = v4 - 3;
  if ( v4 - 3 != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v4 - 1);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v18[0] - 12);
  if ( (int *)(v18[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v18[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v6);
  }
  v7 = v16 - 3;
  if ( v16 - 3 != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v16 - 1);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v7);
  }
  *((_DWORD *)this + 8) = &dword_FAFC44;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 15) = 0;
  StoreFactory::createStore((StoreFactory *)v18, this);
  v8 = v18[0];
  v9 = *((_DWORD *)this + 1);
  v18[0] = 0;
  *((_DWORD *)this + 1) = v8;
  if ( v9 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
    if ( v18[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v18[0] + 4))(v18[0]);
  }
}


// ===== _ZN9GameStore18unregisterListenerER13StoreListener @ 0x1779e4 =====
int __fastcall GameStore::unregisterListener(int this, StoreListener *a2)
{
  StoreListener **v2; // r3
  StoreListener **v3; // r6
  int v4; // r4
  int v5; // r2
  StoreListener **v6; // r2
  StoreListener **v7; // r4
  StoreListener *v8; // r5
  StoreListener *v9; // t1

  v2 = *(StoreListener ***)(this + 12);
  v3 = *(StoreListener ***)(this + 16);
  v4 = ((char *)v3 - (char *)v2) >> 4;
  v5 = v3 - v2;
  if ( v4 > 0 )
  {
    if ( a2 != *v2 )
    {
      if ( a2 == v2[1] )
      {
        ++v2;
      }
      else if ( a2 == v2[2] )
      {
        v2 += 2;
      }
      else if ( a2 == v2[3] )
      {
        v2 += 3;
      }
      else
      {
        do
        {
          --v4;
          v6 = v2;
          v2 += 4;
          if ( !v4 )
          {
            v5 = v3 - v2;
            goto LABEL_16;
          }
          if ( a2 == v6[4] )
            goto LABEL_21;
          if ( a2 == v6[5] )
          {
            v2 = v6 + 5;
            goto LABEL_21;
          }
          if ( a2 == v6[6] )
          {
            v2 = v6 + 6;
            goto LABEL_21;
          }
        }
        while ( a2 != v2[3] );
        v2 = v6 + 7;
      }
    }
    goto LABEL_21;
  }
LABEL_16:
  if ( v5 == 2 )
  {
LABEL_31:
    if ( a2 != *v2 )
    {
      ++v2;
      goto LABEL_33;
    }
    goto LABEL_21;
  }
  if ( v5 != 3 )
  {
    if ( v5 != 1 )
      return this;
LABEL_33:
    if ( a2 != *v2 )
      return this;
    goto LABEL_21;
  }
  if ( a2 != *v2 )
  {
    ++v2;
    goto LABEL_31;
  }
LABEL_21:
  if ( v3 != v2 )
  {
    v7 = v2 + 1;
    if ( v3 == v2 + 1 )
      goto LABEL_27;
    do
    {
      v9 = *v7++;
      v8 = v9;
      if ( a2 != v9 )
        *v2++ = v8;
    }
    while ( v3 != v7 );
    if ( v2 != *(StoreListener ***)(this + 16) )
LABEL_27:
      *(_DWORD *)(this + 16) = v2;
  }
  return this;
}


// ===== _ZN9GameStore8purchaseERKSsSt8functionIFv14PurchaseResultEE @ 0x177ab4 =====
int __fastcall GameStore::purchase(int a1, int a2, int a3)
{
  int result; // r0
  void (__fastcall *v6)(int *, int, int); // r12
  int v7; // r3
  int v8; // lr
  int v9; // r1
  void (__fastcall *v10)(int *, int, int); // r3
  int v11; // r2
  int v13; // [sp+Ch] [bp-20h]
  int v14; // [sp+10h] [bp-1Ch]
  int v15; // [sp+14h] [bp-18h] BYREF
  int v16; // [sp+18h] [bp-14h]
  void (__fastcall *v17)(int *, int, int); // [sp+1Ch] [bp-10h]
  int v18; // [sp+20h] [bp-Ch]

  result = -9368;
  if ( *(_BYTE *)(a1 + 24) && *(_DWORD *)(a1 + 28) == 1 )
  {
    *(_DWORD *)(a1 + 28) = 3;
    sub_3AB964(a1 + 32, a2);
    v17 = 0;
    v6 = *(void (__fastcall **)(int *, int, int))(a3 + 8);
    if ( v6 )
    {
      v7 = *(_DWORD *)(a3 + 12);
      v17 = *(void (__fastcall **)(int *, int, int))(a3 + 8);
      v18 = v7;
      v6(&v15, a3, 2);
      v6 = v17;
    }
    v8 = v18;
    v13 = v15;
    v14 = v16;
    v9 = *(_DWORD *)(a1 + 56);
    v15 = *(_DWORD *)(a1 + 52);
    v16 = v9;
    *(_DWORD *)(a1 + 52) = v13;
    *(_DWORD *)(a1 + 56) = v14;
    v10 = *(void (__fastcall **)(int *, int, int))(a1 + 60);
    v11 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 60) = v6;
    v17 = v10;
    v18 = v11;
    *(_DWORD *)(a1 + 64) = v8;
    if ( v10 )
      v10(&v15, (int)&v15, 3);
    return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 4) + 20))(*(_DWORD *)(a1 + 4), a2);
  }
  else if ( *(_DWORD *)(a3 + 8) )
  {
    return (*(int (__fastcall **)(int, int))(a3 + 12))(a3, 1);
  }
  return result;
}


// ===== _ZN9GameStore13queryProductsERKSt6vectorISsSaISsEESt8functionIFv11QueryResultEE @ 0x180d6c =====
int __fastcall GameStore::queryProducts(int result, int a2, int a3)
{
  int v3; // r5

  v3 = result;
  if ( *(_BYTE *)(result + 24) && *(_DWORD *)(result + 28) == 1 )
  {
    *(_DWORD *)(result + 28) = 2;
    ((void (__fastcall *)(int, void *, _DWORD))loc_3AADD4)(result + 32, &byte_3DA938, 0);
    std::function<void ()(QueryResult)>::operator=<std::function<void ()(QueryResult)>&>((int *)(v3 + 36), a3);
    return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v3 + 4) + 16))(*(_DWORD *)(v3 + 4), a2);
  }
  else if ( *(_DWORD *)(a3 + 8) )
  {
    return (*(int (__fastcall **)(int, int))(a3 + 12))(a3, 1);
  }
  return result;
}


// ===== _ZN9GameStore14queryPurchasesESt8functionIFv11QueryResultEE @ 0x180db8 =====
int __fastcall GameStore::queryPurchases(int result, int a2)
{
  int v2; // r5

  v2 = result;
  if ( *(_BYTE *)(result + 24) && *(_DWORD *)(result + 28) == 1 )
  {
    *(_DWORD *)(result + 28) = 4;
    ((void (__fastcall *)(int, void *, _DWORD))loc_3AADD4)(result + 32, &byte_3DA938, 0);
    std::function<void ()(QueryResult)>::operator=<std::function<void ()(QueryResult)>&>((int *)(v2 + 36), a2);
    return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 4) + 24))(*(_DWORD *)(v2 + 4));
  }
  else if ( *(_DWORD *)(a2 + 8) )
  {
    return (*(int (__fastcall **)(int, int))(a2 + 12))(a2, 1);
  }
  return result;
}


// ===== _ZN9GameStore16registerListenerER13StoreListener @ 0x18b3cc =====
void __fastcall GameStore::registerListener(GameStore *this, StoreListener *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  StoreListener *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  v3 = (_DWORD *)*((_DWORD *)this + 5);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<StoreListener *>::_M_emplace_back_aux<StoreListener *>((void **)this + 3, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = v2 + 1;
  }
}


// ===== DATA _ZTV9GameStore @ 0x4299a0 =====
// hex: 0000000000000000e14b1600494d1600c1cd150045501600e54e160005511600
// ===== DATA _ZTV9GameStore_ptr @ 0x48175c =====
// hex: a09942004caaf500c8fd470078074800a007480010f74700e8054800bcaaf500
