// ===== _ZN13PurchaseCache17setSingleInternalERK8Purchase @ 0x30dac8 =====
void __fastcall PurchaseCache::setSingleInternal(const void ***a1, const void **a2)
{
  const void **v3; // r4
  const void **v5; // r6
  const void *v6; // r7
  size_t v7; // r5
  const void *v8; // r0
  const void *v9; // t1

  v3 = a1[2];
  v5 = a1[3];
  if ( v3 == v5 )
  {
LABEL_7:
    if ( v5 == a1[4] )
    {
      std::vector<Purchase>::_M_emplace_back_aux<Purchase const&>((char **)a1 + 2, (int)a2);
    }
    else
    {
      if ( v5 )
      {
        sub_3AB8DC(v5, a2);
        v5 = a1[3];
      }
      a1[3] = v5 + 1;
    }
  }
  else
  {
    v6 = *a2;
    v7 = *((_DWORD *)*a2 - 3);
    while ( 1 )
    {
      v9 = *v3++;
      v8 = v9;
      if ( v7 == *((_DWORD *)v9 - 3) && !memcmp(v8, v6, v7) )
        break;
      if ( v5 == v3 )
        goto LABEL_7;
    }
  }
}


// ===== _ZN13PurchaseCache4loadEv @ 0x31ae84 =====
int __fastcall PurchaseCache::load(PurchaseCache *this)
{
  int v1; // r5
  unsigned int *v2; // r0
  _BYTE *v3; // r3
  _BYTE *v4; // r4
  int v5; // r2
  int v6; // r3
  _BYTE *v7; // r3
  _BYTE *v8; // r9
  int v9; // r2
  _DWORD *v10; // r0
  char *v11; // r0
  unsigned int *v12; // r8
  size_t v13; // r2
  int v14; // r3
  unsigned int *v15; // r0
  char *v16; // r0
  char *v17; // r3
  char *v18; // r8
  int v19; // r2
  int v20; // t1
  void *v21; // r0
  int *v22; // r0
  char *v23; // r0
  char *v25; // r0
  unsigned int *v26; // r2
  unsigned int *v27; // r3
  char *v28; // r0
  unsigned int v29; // r1
  unsigned int v30; // t1
  void *v31; // r0
  int v32; // r0
  unsigned int *v33; // r2
  int v34; // r1
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r1
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  char *v44; // [sp+8h] [bp-13Ch]
  unsigned int *v45; // [sp+8h] [bp-13Ch]
  int v46; // [sp+8h] [bp-13Ch]
  unsigned int *v48; // [sp+24h] [bp-120h]
  void *s1; // [sp+30h] [bp-114h] BYREF
  int *v50; // [sp+34h] [bp-110h] BYREF
  unsigned int *v51; // [sp+38h] [bp-10Ch] BYREF
  char *v52; // [sp+3Ch] [bp-108h] BYREF
  char *v53; // [sp+40h] [bp-104h]
  char *v54; // [sp+44h] [bp-100h]
  int (**v55)(); // [sp+48h] [bp-FCh] BYREF
  int v56; // [sp+4Ch] [bp-F8h]
  _DWORD v57[7]; // [sp+50h] [bp-F4h] BYREF
  char v58[8]; // [sp+6Ch] [bp-D8h] BYREF
  char v59[68]; // [sp+74h] [bp-D0h] BYREF
  _DWORD v60[29]; // [sp+B8h] [bp-8Ch] BYREF
  char v61; // [sp+12Ch] [bp-18h]
  char v62; // [sp+12Dh] [bp-17h]
  int v63; // [sp+130h] [bp-14h]
  int v64; // [sp+134h] [bp-10h]
  int v65; // [sp+138h] [bp-Ch]
  int v66; // [sp+13Ch] [bp-8h]
  _BYTE v67[4]; // [sp+140h] [bp-4h] BYREF

  v1 = *(_DWORD *)this;
  sub_39B3B8(v60);
  v61 = 0;
  v60[28] = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v55 = off_480A84;
  v60[0] = off_480A98;
  v56 = 0;
  sub_37E8AC((char *)&dword_70 + (_DWORD)&v55, 0);
  v55 = off_480ABC;
  v60[0] = off_480AD0;
  sub_3A3FF4(v57);
  sub_37E8AC(v60, v57);
  if ( sub_3A466C(v57, v1, 8) )
    v2 = (unsigned int *)sub_37E4C8((char *)&v55 + *(_DWORD *)((char *)v55 + 0xFFFFFFF4), 0);
  else
    v2 = (unsigned int *)sub_37E4C8(
                           (char *)&v55 + *(_DWORD *)((char *)v55 + 0xFFFFFFF4),
                           *(int *)((char *)&v55 + *(_DWORD *)((char *)v55 + 0xFFFFFFF4) + 20) | 4);
  v3 = &v67[*(_DWORD *)((char *)v55 + 0xFFFFFFF4)];
  s1 = &dword_FAFC44;
  v4 = (_BYTE *)*((_DWORD *)v3 - 31);
  if ( !v4 )
    goto LABEL_51;
  if ( v4[28] )
  {
    v5 = (unsigned __int8)v4[39];
  }
  else
  {
    sub_369238(v4);
    v5 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v4 + 24))(v4, 10);
  }
  v2 = (unsigned int *)sub_369FF0(&v55, &s1, v5);
  v6 = *(int *)((char *)v55 + 0xFFFFFFF4);
  v50 = &dword_FAFC44;
  v52 = 0;
  v53 = 0;
  v7 = *(_BYTE **)&v67[v6 - 124];
  v54 = 0;
  if ( !v7 )
LABEL_51:
    sub_3AC59C(v2);
  v8 = v7;
  while ( 1 )
  {
    if ( v8[28] )
    {
      v9 = (unsigned __int8)v8[39];
    }
    else
    {
      sub_369238(v8);
      v9 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v8 + 24))(v8, 10);
    }
    v10 = (_DWORD *)sub_369FF0(&v55, &v50, v9);
    if ( (*(_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12) + 20) & 5) != 0 )
      break;
    sub_3AB8DC(&v51, &v50);
    v11 = v53;
    if ( v53 == v54 )
    {
      std::vector<Purchase>::_M_emplace_back_aux<Purchase const&>(&v52, (int)&v51);
    }
    else
    {
      if ( v53 )
      {
        sub_3AB8DC(v53, &v51);
        v11 = v53;
      }
      v53 = v11 + 4;
    }
    v2 = v51 - 3;
    if ( v51 - 3 != (unsigned int *)&dword_FAFC38 )
    {
      v35 = v51 - 1;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v2);
    }
    v8 = *(_BYTE **)&v67[*(_DWORD *)((char *)v55 + 0xFFFFFFF4) - 124];
    if ( !v8 )
      goto LABEL_51;
  }
  PurchaseCache::signPurchases((int)&v51, (int)this, (const unsigned __int8 ***)&v52);
  v12 = v51;
  v13 = *((_DWORD *)s1 - 3);
  if ( v13 != *(v51 - 3) || (v32 = memcmp(s1, v51, v13), v14 = 1, v32) )
    v14 = 0;
  v15 = v12 - 3;
  if ( v12 - 3 != (unsigned int *)&dword_FAFC38 )
  {
    --v12;
    __dmb(0xFu);
    do
      v41 = __ldrex(v12);
    while ( __strex(v41 - 1, v12) );
    __dmb(0xFu);
    if ( v41 <= 0 )
    {
      v46 = v14;
      operator delete(v15);
      v14 = v46;
    }
  }
  if ( v14 )
  {
    v25 = v54;
    v26 = (unsigned int *)*((_DWORD *)this + 2);
    *((_DWORD *)this + 2) = v52;
    v27 = (unsigned int *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 4) = v25;
    v28 = v53;
    v52 = 0;
    v53 = 0;
    if ( v26 != v27 )
      v12 = v26;
    *((_DWORD *)this + 3) = v28;
    v54 = 0;
    if ( v26 != v27 )
    {
      v48 = v26;
      do
      {
        v30 = *v12++;
        v29 = v30;
        v31 = (void *)(v30 - 12);
        if ( (int *)(v30 - 12) != &dword_FAFC38 )
        {
          v37 = (unsigned int *)(v29 - 4);
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 <= 0 )
          {
            v45 = v27;
            operator delete(v31);
            v27 = v45;
          }
        }
      }
      while ( v27 != v12 );
      v26 = v48;
    }
    if ( v26 )
      operator delete(v26);
  }
  v16 = v52;
  v17 = v53;
  if ( v52 != v53 )
  {
    v18 = v52;
    do
    {
      v20 = *(_DWORD *)v18;
      v18 += 4;
      v19 = v20;
      v21 = (void *)(v20 - 12);
      if ( (int *)(v20 - 12) != &dword_FAFC38 )
      {
        v33 = (unsigned int *)(v19 - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 <= 0 )
        {
          v44 = v17;
          operator delete(v21);
          v17 = v44;
        }
      }
    }
    while ( v17 != v18 );
    v16 = v52;
  }
  if ( v16 )
    operator delete(v16);
  v22 = v50 - 3;
  if ( v50 - 3 != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v50 - 1);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v22);
  }
  v23 = (char *)s1 - 12;
  if ( (char *)s1 - 12 != (char *)&dword_FAFC38 )
  {
    v42 = (unsigned int *)((char *)s1 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v23);
  }
  v55 = off_480ABC;
  v60[0] = off_480AD0;
  v57[0] = off_480A40;
  sub_3A4520(v57);
  sub_368DB4(v59);
  v57[0] = off_47F718;
  sub_37DD28(v58);
  v55 = off_480A84;
  v60[0] = off_47FDD0;
  v56 = 0;
  return sub_39B6CC(v60);
}


// ===== _ZN13PurchaseCacheC1ESsSs @ 0x31b2a8 =====
// Alternative name is '_ZN13PurchaseCacheC2ESsSs'
int __fastcall PurchaseCache::PurchaseCache(int a1, int a2, int a3)
{
  sub_3AB8DC(a1, a2);
  sub_3AB500(a1, "/purchase_cache", 15);
  sub_3AB8DC(a1 + 4, a3);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 20) = 0;
  PurchaseCache::load((PurchaseCache *)a1);
  return a1;
}


// ===== _ZN13PurchaseCache4saveEv @ 0x31b2e0 =====
int __fastcall PurchaseCache::save(const unsigned __int8 ***this)
{
  const unsigned __int8 **v1; // r7
  _DWORD *v3; // r0
  _DWORD *v4; // r7
  _BYTE *v5; // r4
  int v6; // r1
  int v7; // r0
  void *v8; // r0
  int v9; // r4
  int v10; // r6
  int v11; // r11
  int v12; // r1
  int v13; // r0
  void *v14; // r0
  _DWORD *v15; // r9
  _BYTE *v16; // r4
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  int v22; // [sp+24h] [bp-100h] BYREF
  int v23; // [sp+28h] [bp-FCh] BYREF
  int (**v24)(); // [sp+2Ch] [bp-F8h] BYREF
  _DWORD v25[7]; // [sp+30h] [bp-F4h] BYREF
  _BYTE v26[8]; // [sp+4Ch] [bp-D8h] BYREF
  _BYTE v27[68]; // [sp+54h] [bp-D0h] BYREF
  _DWORD v28[29]; // [sp+98h] [bp-8Ch] BYREF
  char v29; // [sp+10Ch] [bp-18h]
  char v30; // [sp+10Dh] [bp-17h]
  int v31; // [sp+110h] [bp-14h]
  int v32; // [sp+114h] [bp-10h]
  int v33; // [sp+118h] [bp-Ch]
  int v34; // [sp+11Ch] [bp-8h]

  v1 = *this;
  sub_39B3B8(v28);
  v29 = 0;
  v28[28] = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v28[0] = off_480AF8;
  sub_37E8AC(v28, 0);
  v24 = off_480B1C;
  v28[0] = off_480B30;
  sub_3A3FF4(v25);
  sub_37E8AC(v28, v25);
  if ( sub_3A466C(v25, v1, 48) )
    sub_37E4C8((char *)&v25[-1] + *(_DWORD *)((char *)v24 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v25[-1] + *(_DWORD *)((char *)v24 + 0xFFFFFFF4),
      *(_DWORD *)((char *)&v25[4] + *(_DWORD *)((char *)v24 + 0xFFFFFFF4)) | 4);
  PurchaseCache::signPurchases((int)&v22, (int)this, this + 2);
  v3 = (_DWORD *)sub_380824(&v24, v22, *(_DWORD *)(v22 - 12));
  v4 = v3;
  v5 = *(_BYTE **)((char *)v3 + *(_DWORD *)(*v3 - 12) + 124);
  if ( !v5 )
    goto LABEL_23;
  if ( v5[28] )
  {
    v6 = (unsigned __int8)v5[39];
  }
  else
  {
    sub_369238(v5);
    v6 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v5 + 24))(v5, 10);
  }
  v7 = sub_380380(v4, v6);
  sub_37FC38(v7);
  v8 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v8);
  }
  v9 = (int)*(this + 2);
  v10 = (int)*(this + 3);
  if ( v9 != v10 )
  {
    v11 = v9;
    while ( 1 )
    {
      sub_3AB8DC(&v23, v11);
      v3 = (_DWORD *)sub_380824(&v24, v23, *(_DWORD *)(v23 - 12));
      v15 = v3;
      v16 = *(_BYTE **)((char *)v3 + *(_DWORD *)(*v3 - 12) + 124);
      if ( !v16 )
        break;
      if ( v16[28] )
      {
        v12 = (unsigned __int8)v16[39];
      }
      else
      {
        sub_369238(v16);
        v12 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v16 + 24))(v16, 10);
      }
      v13 = sub_380380(v15, v12);
      sub_37FC38(v13);
      v14 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v14);
      }
      v11 += 4;
      if ( v10 == v11 )
        goto LABEL_16;
    }
LABEL_23:
    sub_3AC59C(v3);
  }
LABEL_16:
  v24 = off_480B1C;
  v28[0] = off_480B30;
  v25[0] = off_480A40;
  sub_3A4520(v25);
  sub_368DB4(v27);
  v25[0] = off_47F718;
  sub_37DD28(v26);
  v24 = off_480AE4;
  v28[0] = off_47FDD0;
  return sub_39B6CC(v28);
}


// ===== _ZN13PurchaseCache14setSingleValidESs @ 0x31b538 =====
void __fastcall PurchaseCache::setSingleValid(const void ***a1, int a2)
{
  char *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  char *v6; // [sp+4h] [bp-4h] BYREF

  sub_3AB8DC(&v6, a2);
  PurchaseCache::setSingleInternal(a1, (const void **)&v6);
  PurchaseCache::save((const unsigned __int8 ***)a1);
  v3 = v6 - 12;
  if ( v6 - 12 != (char *)&dword_FAFC38 )
  {
    v4 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN13PurchaseCache16setValidatedListERKSt6vectorI8PurchaseSaIS1_EE @ 0x31b598 =====
int __fastcall PurchaseCache::setValidatedList(PurchaseCache *this, const void ***a2)
{
  int *v2; // r8
  int *v3; // r6
  int *v6; // r4
  int v7; // r2
  int v8; // t1
  void *v9; // r0
  const void **v10; // r4
  const void **v11; // r6
  const void **v12; // r1
  unsigned int *v14; // r2
  int v15; // r1

  v2 = (int *)*((_DWORD *)this + 2);
  v3 = (int *)*((_DWORD *)this + 3);
  *((_BYTE *)this + 20) = 1;
  if ( v2 != v3 )
  {
    v6 = v2;
    do
    {
      v8 = *v6++;
      v7 = v8;
      v9 = (void *)(v8 - 12);
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v7 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v9);
      }
    }
    while ( v3 != v6 );
  }
  *((_DWORD *)this + 3) = v2;
  v10 = *a2;
  v11 = a2[1];
  if ( *a2 != v11 )
  {
    do
    {
      v12 = v10++;
      PurchaseCache::setSingleInternal((const void ***)this, v12);
    }
    while ( v11 != v10 );
  }
  return PurchaseCache::save((const unsigned __int8 ***)this);
}


