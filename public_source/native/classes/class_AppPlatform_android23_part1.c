// ===== _ZN21AppPlatform_android2316initWithActivityEP15ANativeActivity @ 0x2dbb78 =====
int __fastcall AppPlatform_android23::initWithActivity(AppPlatform_android23 *this, ANativeActivity *a2)
{
  int result; // r0

  result = AppPlatform_android::initWithActivity((int)this, a2);
  *((_DWORD *)this + 35) = a2->assetManager;
  return result;
}


// ===== _ZN21AppPlatform_android2313readAssetFileERKSs @ 0x30627c =====
void **__fastcall AppPlatform_android23::readAssetFile(void **a1, int a2, const char **a3)
{
  AAssetManager *v6; // r0
  AAsset *v7; // r0
  AAsset *v8; // r8
  signed int Length; // r9
  const void *Buffer; // r10
  void *v11; // r0
  char *v12; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+0h] [bp-10h] BYREF
  void *dest; // [sp+8h] [bp-8h] BYREF
  int v20; // [sp+Ch] [bp-4h] BYREF

  if ( *(_BYTE *)(a2 + 132) )
  {
    v6 = *(AAssetManager **)(a2 + 140);
    if ( !v6 || (v7 = AAssetManager_open(v6, *a3, 3), (v8 = v7) == 0) )
    {
LABEL_10:
      AppPlatform_android::readAssetFile(a1, a2, a3);
      return a1;
    }
    Length = AAsset_getLength(v7);
    if ( Length <= 0 )
    {
      dest = &dword_FAFC44;
    }
    else
    {
      dest = &dword_FAFC44;
      Buffer = AAsset_getBuffer(v8);
      if ( Buffer )
      {
        v20 = sub_3AA64C(Length, 0, &v18);
        sub_3A9DD0(&dest, &v20);
        v11 = (void *)(v20 - 12);
        if ( (int *)(v20 - 12) != &dword_FAFC38 )
        {
          v16 = (unsigned int *)(v20 - 4);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v11);
        }
        memcpy(dest, Buffer, Length);
      }
    }
    AAsset_close(v8);
    if ( !*((_DWORD *)dest - 3) )
    {
      v12 = (char *)dest - 12;
      if ( (char *)dest - 12 != (char *)&dword_FAFC38 )
      {
        v14 = (unsigned int *)((char *)dest - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v12);
      }
      goto LABEL_10;
    }
    *a1 = dest;
    return a1;
  }
  else
  {
    sub_3AB8DC(a1, &Util::EMPTY_STRING);
    return a1;
  }
}


// ===== _ZN21AppPlatform_android23D2Ev @ 0x30a1ac =====
// Alternative name is '_ZN21AppPlatform_android23D1Ev'
void __fastcall AppPlatform_android23::~AppPlatform_android23(AppPlatform_android23 *this)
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


// ===== _ZN21AppPlatform_android23D0Ev @ 0x30a9c4 =====
void __fastcall AppPlatform_android23::~AppPlatform_android23(AppPlatform_android23 *this)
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


// ===== DATA _ZTV21AppPlatform_android23 @ 0x4403f0 =====
// hex: 0000000000000000ada13000c5a93000bd0b2e00f95730006151300075182500
// ===== DATA _ZTV21AppPlatform_android23_ptr @ 0x483720 =====
// hex: f0034400ada1300085323100ede02d0001c12d0060083f00f01e4100f0684000
// ===== DATA _ZN21AppPlatform_android23D2Ev_ptr @ 0x483724 =====
// hex: ada1300085323100ede02d0001c12d0060083f00f01e4100f0684000b8274400
