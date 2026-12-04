// ===== _ZN12SnoopBundlesD2Ev @ 0x1d9a80 =====
// Alternative name is '_ZN12SnoopBundlesD1Ev'
void __fastcall SnoopBundles::~SnoopBundles(SnoopBundles *this)
{
  int *v2; // r0
  unsigned int *v3; // r3
  int v4; // r2

  *((_DWORD *)this + 5) = off_480B1C;
  *((_DWORD *)this + 32) = off_480B30;
  *((_DWORD *)this + 6) = off_480A40;
  sub_3A4520((char *)this + 24);
  sub_368DB4((char *)this + 60);
  *((_DWORD *)this + 6) = off_47F718;
  sub_37DD28((char *)this + 52);
  *((_DWORD *)this + 5) = off_480AE4;
  *(int *)((char *)&dword_6C + (_DWORD)this + 20) = (int)off_480AF8;
  *((_DWORD *)this + 32) = off_47FDD0;
  sub_39B6CC((char *)this + 128);
  v2 = (int *)(*(_DWORD *)this - 12);
  if ( v2 != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(*(_DWORD *)this - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN12SnoopBundlesC2ESsii @ 0x1d9b68 =====
// Alternative name is '_ZN12SnoopBundlesC1ESsii'
int __fastcall SnoopBundles::SnoopBundles(int a1, int a2, int a3, int a4)
{
  int v4; // r7
  void *v8; // r0
  int v9; // r0
  _DWORD *v10; // r0
  int v11; // r1
  unsigned int *v13; // r2
  int v14; // r1
  int v15; // [sp+10h] [bp-104h] BYREF
  int v16; // [sp+14h] [bp-100h] BYREF
  int (**v17)(); // [sp+18h] [bp-FCh] BYREF
  int v18; // [sp+1Ch] [bp-F8h]
  _DWORD v19[7]; // [sp+20h] [bp-F4h] BYREF
  _BYTE v20[8]; // [sp+3Ch] [bp-D8h] BYREF
  _BYTE v21[68]; // [sp+44h] [bp-D0h] BYREF
  _DWORD v22[29]; // [sp+88h] [bp-8Ch] BYREF
  char v23; // [sp+FCh] [bp-18h]
  char v24; // [sp+FDh] [bp-17h]
  int v25; // [sp+100h] [bp-14h]
  int v26; // [sp+104h] [bp-10h]
  int v27; // [sp+108h] [bp-Ch]
  int v28; // [sp+10Ch] [bp-8h]

  v4 = a1 + 128;
  sub_3AB8DC(a1, a2);
  *(_DWORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  sub_39B3B8(v4);
  *(_BYTE *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 128) = off_47FDD0;
  *(_BYTE *)(a1 + 245) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 20) = off_480AE4;
  *(int *)((char *)&dword_6C + a1 + 20) = (int)off_480AF8;
  sub_37E8AC((char *)&dword_6C + a1 + 20, 0);
  *(_DWORD *)(a1 + 20) = off_480B1C;
  *(_DWORD *)(a1 + 128) = off_480B30;
  sub_3A3FF4(a1 + 24);
  sub_37E8AC(v4, a1 + 24);
  SnoopBundles::getMetaDataFilePath((SnoopBundles *)&v16, a1);
  sub_39B3B8(v22);
  v23 = 0;
  v22[28] = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v17 = off_480A84;
  v22[0] = off_480A98;
  v18 = 0;
  sub_37E8AC((char *)&dword_70 + (_DWORD)&v17, 0);
  v22[0] = off_480AD0;
  v17 = off_480ABC;
  sub_3A3FF4(v19);
  sub_37E8AC(v22, v19);
  if ( sub_3A466C(v19, v16, 8) )
    sub_37E4C8((char *)&v17 + *(_DWORD *)((char *)v17 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v17 + *(_DWORD *)((char *)v17 + 0xFFFFFFF4),
      *(int *)((char *)&v17 + *(_DWORD *)((char *)v17 + 0xFFFFFFF4) + 20) | 4);
  v8 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v8);
  }
  v9 = sub_395BEC(&v17, &v15);
  v10 = (_DWORD *)sub_395BEC(v9, &v16);
  if ( (*(_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12) + 20) & 5) == 0 )
  {
    v11 = v15;
    *(_DWORD *)(a1 + 16) = v16;
    *(_DWORD *)(a1 + 12) = v11;
  }
  v17 = off_480ABC;
  v22[0] = off_480AD0;
  v19[0] = off_480A40;
  sub_3A4520(v19);
  sub_368DB4(v21);
  v19[0] = off_47F718;
  sub_37DD28(v20);
  v17 = off_480A84;
  v22[0] = off_47FDD0;
  v18 = 0;
  sub_39B6CC(v22);
  return a1;
}


// ===== _ZN12SnoopBundles19writeBundleMetaDataEv @ 0x1d9da0 =====
int __fastcall SnoopBundles::writeBundleMetaData(SnoopBundles *this)
{
  void *v2; // r0
  int v3; // r4
  unsigned int *v5; // r2
  int v6; // r1
  int v7; // [sp+10h] [bp-FCh] BYREF
  int (**v8)(); // [sp+14h] [bp-F8h] BYREF
  _DWORD v9[7]; // [sp+18h] [bp-F4h] BYREF
  _BYTE v10[8]; // [sp+34h] [bp-D8h] BYREF
  _BYTE v11[68]; // [sp+3Ch] [bp-D0h] BYREF
  _DWORD v12[29]; // [sp+80h] [bp-8Ch] BYREF
  char v13; // [sp+F4h] [bp-18h]
  char v14; // [sp+F5h] [bp-17h]
  int v15; // [sp+F8h] [bp-14h]
  int v16; // [sp+FCh] [bp-10h]
  int v17; // [sp+100h] [bp-Ch]
  int v18; // [sp+104h] [bp-8h]

  SnoopBundles::getMetaDataFilePath((SnoopBundles *)&v7, (int)this);
  sub_39B3B8(v12);
  v13 = 0;
  v12[28] = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v8 = off_480AE4;
  v12[0] = off_480AF8;
  sub_37E8AC(v12, 0);
  v12[0] = off_480B30;
  v8 = off_480B1C;
  sub_3A3FF4(v9);
  sub_37E8AC(v12, v9);
  if ( sub_3A466C(v9, v7, 48) )
    sub_37E4C8((char *)&v9[-1] + *(_DWORD *)((char *)v8 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v9[-1] + *(_DWORD *)((char *)v8 + 0xFFFFFFF4),
      *(_DWORD *)((char *)&v9[4] + *(_DWORD *)((char *)v8 + 0xFFFFFFF4)) | 4);
  v2 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v2);
  }
  v3 = sub_380FB0(&v8, *((_DWORD *)this + 3));
  sub_380824(v3, " ", 1);
  sub_380FB0(v3, *((_DWORD *)this + 4));
  v8 = off_480B1C;
  v12[0] = off_480B30;
  v9[0] = off_480A40;
  sub_3A4520(v9);
  sub_368DB4(v11);
  v9[0] = off_47F718;
  sub_37DD28(v10);
  v8 = off_480AE4;
  v12[0] = off_47FDD0;
  return sub_39B6CC(v12);
}


// ===== _ZN12SnoopBundles15onBundleSuccessEv @ 0x1d9f20 =====
int __fastcall SnoopBundles::onBundleSuccess(SnoopBundles *this)
{
  ++*((_DWORD *)this + 3);
  return SnoopBundles::writeBundleMetaData(this);
}


// ===== _ZN12SnoopBundles14onBundleFailedEv @ 0x1d9f2c =====
void __fastcall SnoopBundles::onBundleFailed(SnoopBundles *this)
{
  ;
}


// ===== _ZN12SnoopBundles6BundleC2Ev @ 0x1d9f30 =====
// Alternative name is '_ZN12SnoopBundles6BundleC1Ev'
_DWORD *__fastcall SnoopBundles::Bundle::Bundle(_DWORD *this)
{
  *this = 0;
  *(this + 2) = 0;
  *(this + 1) = &dword_FAFC44;
  return this;
}


// ===== _ZN12SnoopBundles6BundleC2EOS0_ @ 0x1d9f54 =====
// Alternative name is '_ZN12SnoopBundles6BundleC1EOS0_'
_DWORD *__fastcall SnoopBundles::Bundle::Bundle(_DWORD *a1, _DWORD *a2)
{
  int v4; // r3

  *a1 = *a2;
  sub_3AB8DC(a1 + 1, a2 + 1);
  v4 = a2[2];
  a2[2] = 0;
  a1[2] = v4;
  return a1;
}


// ===== _ZN12SnoopBundles6BundleC2EPS_Ss @ 0x1d9f74 =====
// Alternative name is '_ZN12SnoopBundles6BundleC1EPS_Ss'
_DWORD *__fastcall SnoopBundles::Bundle::Bundle(_DWORD *a1, int a2, _DWORD *a3)
{
  int *v5; // r0
  int *v6; // r10
  int *v7; // r4
  int *v8; // r7
  int v9; // r0
  int v10; // r3

  *a1 = a2;
  sub_3AB8DC(a1 + 1, a3);
  v5 = (int *)operator new(0xF8u);
  v6 = v5 + 28;
  v7 = v5;
  v8 = v5 + 2;
  sub_39B3B8(v5 + 28);
  *((_BYTE *)v7 + 228) = 0;
  v7[56] = 0;
  *((_BYTE *)v7 + 229) = 0;
  v7[28] = (int)off_47FDD0;
  v7[58] = 0;
  v7[59] = 0;
  v7[60] = 0;
  v7[61] = 0;
  *v7 = (int)off_480A84;
  *(int *)((char *)&dword_70 + (_DWORD)v7) = (int)off_480A98;
  v7[1] = 0;
  sub_37E8AC((char *)&dword_70 + (_DWORD)v7, 0);
  *v7 = (int)off_480ABC;
  v7[28] = (int)off_480AD0;
  sub_3A3FF4(v8);
  sub_37E8AC(v6, v8);
  v9 = sub_3A466C(v8, *a3, 8);
  v10 = *v7;
  if ( v9 )
    sub_37E4C8((char *)v7 + *(_DWORD *)(v10 - 12), 0);
  else
    sub_37E4C8((char *)v7 + *(_DWORD *)(v10 - 12), *(int *)((char *)v7 + *(_DWORD *)(v10 - 12) + 20) | 4);
  a1[2] = v7;
  return a1;
}


// ===== _ZN12SnoopBundles6BundleD2Ev @ 0x1da05c =====
// Alternative name is '_ZN12SnoopBundles6BundleD1Ev'
void __fastcall SnoopBundles::Bundle::~Bundle(SnoopBundles::Bundle *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 2) = 0;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN12SnoopBundles6Bundle8readLineERSs @ 0x1da0c0 =====
bool __fastcall SnoopBundles::Bundle::readLine(int a1, int a2)
{
  _DWORD *v3; // r4
  _BYTE *v4; // r5
  int v5; // r2
  _DWORD *v6; // r0

  v3 = *(_DWORD **)(a1 + 8);
  if ( !v3 )
    return 0;
  v4 = *(_BYTE **)((char *)v3 + *(_DWORD *)(*v3 - 12) + 124);
  if ( !v4 )
    sub_3AC59C();
  if ( v4[28] )
  {
    v5 = (unsigned __int8)v4[39];
  }
  else
  {
    sub_369238(v4);
    v5 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v4 + 24))(v4, 10);
  }
  v6 = (_DWORD *)sub_369FF0(v3, a2, v5);
  return (*(_DWORD *)((char *)v6 + *(_DWORD *)(*v6 - 12) + 20) & 5) == 0;
}


// ===== _ZN12SnoopBundles6Bundle5closeEv @ 0x1da114 =====
int __fastcall SnoopBundles::Bundle::close(int this)
{
  _DWORD *v1; // r4

  v1 = *(_DWORD **)(this + 8);
  if ( v1 )
  {
    this = sub_3A4520(v1 + 2);
    if ( !this )
      return sub_3BE73C((char *)v1 + *(_DWORD *)(*v1 - 12), *(_DWORD *)((char *)v1 + *(_DWORD *)(*v1 - 12) + 20) | 4);
  }
  return this;
}


// ===== _ZN12SnoopBundles6Bundle9onFailureEv @ 0x1da13c =====
void __fastcall SnoopBundles::Bundle::onFailure(SnoopBundles **this)
{
  if ( *this )
  {
    SnoopBundles::Bundle::close((int)this);
    SnoopBundles::onBundleFailed(*this);
  }
}


// ===== _ZN12SnoopBundles6Bundle9onSuccessEv @ 0x1da154 =====
SnoopBundles **__fastcall SnoopBundles::Bundle::onSuccess(SnoopBundles **this)
{
  SnoopBundles **v1; // r4

  v1 = this;
  if ( *this )
  {
    SnoopBundles::Bundle::close((int)this);
    remove((const char *)v1[1]);
    return (SnoopBundles **)SnoopBundles::onBundleSuccess(*v1);
  }
  return this;
}


// ===== _ZN12SnoopBundles6Bundle5abortEv @ 0x1da174 =====
_DWORD *__fastcall SnoopBundles::Bundle::abort(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN12SnoopBundles21makeNewWritableBundleEv @ 0x1f16a4 =====
int __fastcall SnoopBundles::makeNewWritableBundle(SnoopBundles *this)
{
  int v2; // r2
  char *v3; // r5
  char *v4; // r0
  bool v5; // zf
  char *v7; // r0
  unsigned int *v8; // r5
  int v9; // r2
  char *filename; // [sp+4h] [bp-4h] BYREF

  ++*((_DWORD *)this + 4);
  if ( !sub_3A4520((char *)this + 24) )
  {
    v7 = (char *)this + *(_DWORD *)(*((_DWORD *)this + 5) - 12) + 20;
    sub_37E4C8(v7, *((_DWORD *)v7 + 5) | 4);
  }
  v2 = *((_DWORD *)this + 3);
  while ( *((_DWORD *)this + 4) - v2 > *((_DWORD *)this + 2) )
  {
    SnoopBundles::getBundleFilePath((SnoopBundles *)&filename, (int)this, v2);
    remove(filename);
    v3 = filename;
    v4 = filename - 12;
    v5 = filename - 12 == (char *)&dword_FAFC38;
    v2 = *((_DWORD *)this + 3) + 1;
    *((_DWORD *)this + 3) = v2;
    if ( !v5 )
    {
      v8 = (unsigned int *)(v3 - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v4);
      v2 = *((_DWORD *)this + 3);
    }
  }
  return SnoopBundles::writeBundleMetaData(this);
}


// ===== _ZN12SnoopBundles7addDataESs @ 0x1f1750 =====
int __fastcall SnoopBundles::addData(int *a1, _DWORD *a2)
{
  int *v4; // r4
  int result; // r0
  int v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  _QWORD v11[2]; // [sp+8h] [bp-10h] BYREF

  v4 = a1 + 5;
  if ( !sub_368D20(a1 + 15) )
  {
    v4 = a1 + 5;
    SnoopBundles::getBundleFilePath((SnoopBundles *)v11, (int)a1, a1[4]);
    v6 = sub_3A466C(a1 + 6, v11[0], 17);
    v7 = a1[5];
    if ( v6 )
      sub_37E4C8((char *)v4 + *(_DWORD *)(v7 - 12), 0);
    else
      sub_37E4C8((char *)v4 + *(_DWORD *)(v7 - 12), *(int *)((char *)v4 + *(_DWORD *)(v7 - 12) + 20) | 4);
    v8 = (void *)(LODWORD(v11[0]) - 12);
    if ( (int *)(LODWORD(v11[0]) - 12) != &dword_FAFC38 )
    {
      v9 = (unsigned int *)(LODWORD(v11[0]) - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v8);
    }
  }
  sub_380824(v4, *a2, *(_DWORD *)(*a2 - 12));
  sub_37FC38(v4);
  result = sub_37FD08(v11, v4);
  if ( a1[1] < v11[0] )
    return SnoopBundles::makeNewWritableBundle((SnoopBundles *)a1);
  return result;
}


// ===== _ZN12SnoopBundles13getDataBundleEv @ 0x1f1820 =====
SnoopBundles *__fastcall SnoopBundles::getDataBundle(SnoopBundles *this, SnoopBundles *a2)
{
  int v4; // r2
  void *v5; // r0
  void *v6; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp-18h] BYREF
  int v13; // [sp+8h] [bp-14h] BYREF
  _DWORD v14[4]; // [sp+Ch] [bp-10h] BYREF

  if ( SnoopBundles::hasData(a2) )
  {
    v4 = *((_DWORD *)a2 + 3);
    if ( v4 == *((_DWORD *)a2 + 4) )
    {
      SnoopBundles::makeNewWritableBundle(a2);
      v4 = *((_DWORD *)a2 + 3);
    }
    SnoopBundles::getBundleFilePath((SnoopBundles *)&v12, (int)a2, v4);
    sub_3AB8DC(&v13, &v12);
    SnoopBundles::Bundle::Bundle(v14, (int)a2, &v13);
    v5 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v5);
    }
    if ( SnoopBundles::Bundle::isOpen((SnoopBundles::Bundle *)v14) )
    {
      SnoopBundles::Bundle::Bundle(this, v14);
    }
    else
    {
      SnoopBundles::onBundleSuccess(a2);
      SnoopBundles::Bundle::Bundle(this);
    }
    SnoopBundles::Bundle::~Bundle((SnoopBundles::Bundle *)v14);
    v6 = (void *)(v12 - 12);
    if ( (int *)(v12 - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v12 - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v6);
    }
    return this;
  }
  else
  {
    SnoopBundles::Bundle::Bundle(this);
    return this;
  }
}


