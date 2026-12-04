// ===== _ZN12SkinInfoDataD2Ev @ 0x2db59c =====
// Alternative name is '_ZN12SkinInfoDataD1Ev'
void __fastcall SkinInfoData::~SkinInfoData(SkinInfoData *this)
{
  *(_DWORD *)this = &off_441710;
}


// ===== _ZN12SkinInfoData14getTextureDataEv @ 0x2db5b4 =====
int __fastcall SkinInfoData::getTextureData(SkinInfoData *this)
{
  return 0;
}


// ===== _ZN12SkinInfoDataD0Ev @ 0x2dbdfc =====
void __fastcall SkinInfoData::~SkinInfoData(SkinInfoData *this)
{
  *(_DWORD *)this = &off_441710;
  operator delete(this);
}


// ===== _ZN12SkinInfoDataC2Eb @ 0x2f6cfc =====
// Alternative name is '_ZN12SkinInfoDataC1Eb'
void __fastcall SkinInfoData::SkinInfoData(SkinInfoData *this, bool a2)
{
  *((_BYTE *)this + 4) = a2;
  *(_DWORD *)this = &off_441710;
}


// ===== _ZN12SkinInfoData6isSlimEv @ 0x2f6d1c =====
int __fastcall SkinInfoData::isSlim(SkinInfoData *this)
{
  return *((unsigned __int8 *)this + 4);
}


// ===== _ZN12SkinInfoData12copySkinPartERSsiiiiiiii @ 0x2f6d20 =====
int __fastcall SkinInfoData::copySkinPart(
        int a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v10; // r7
  int result; // r0
  int v12; // r10
  int v13; // r11
  int v14; // r4
  int v15; // r9
  int v16; // r4
  _BOOL4 v17; // r6
  int v18; // r8
  int v19; // r12
  int v20; // r3
  int v21; // r1
  int v22; // r11
  int v23; // r2
  int v24; // r1
  int v25; // r3
  int v26; // r11
  int v27; // r2
  int v28; // [sp+0h] [bp-10h]
  _BOOL4 v29; // [sp+4h] [bp-Ch]
  int v30; // [sp+8h] [bp-8h]

  v10 = *a2;
  result = a5;
  v12 = a5;
  v29 = a5 < a3;
  if ( a7 < a9 )
    v13 = 1;
  else
    v13 = -1;
  if ( a8 < a10 )
    v14 = 1;
  else
    v14 = -1;
  if ( a5 < a3 )
  {
    v12 = a5 - 1;
    --a3;
  }
  if ( a3 != v12 )
  {
    v15 = 4 * v13;
    v16 = v14 << 8;
    v17 = a6 < a4;
    result = v10 + 4 * (a7 + (a8 << 6));
    if ( a6 < a4 )
      v18 = a4 - 1;
    else
      v18 = a4;
    if ( a6 < a4 )
      v19 = a6 - 1;
    else
      v19 = a6;
    v30 = v18 << 6;
    do
    {
      if ( v18 != v19 )
      {
        if ( v17 )
        {
          v24 = 0;
          v28 = a3;
          v25 = v10 + 4 * (v30 + a3);
          v26 = v10 + 4 * ((v19 << 6) + a3);
          do
          {
            v27 = *(_DWORD *)(result + v24);
            v25 -= 256;
            v24 += v16;
            *(_DWORD *)(v25 + 256) = v27;
          }
          while ( v25 != v26 );
        }
        else
        {
          v20 = 0;
          v21 = 0;
          v28 = a3;
          v22 = v10 + 4 * (v30 + a3);
          do
          {
            v23 = *(_DWORD *)(result + v21);
            v21 += v16;
            *(_DWORD *)(v22 + v20) = v23;
            v20 += 256;
          }
          while ( v20 != (v19 - v18) << 8 );
        }
        a3 = v28;
      }
      if ( v29 )
        --a3;
      else
        ++a3;
      result += v15;
    }
    while ( a3 != v12 );
  }
  return result;
}


// ===== _ZN12SkinInfoData10setNoAlphaERSsiiii @ 0x2f6e0c =====
unsigned int __fastcall SkinInfoData::setNoAlpha(int a1, int *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r1
  unsigned int *v7; // r4
  unsigned int *v8; // r1
  unsigned int result; // r0

  v6 = *a2;
  if ( a3 < a5 )
  {
    v7 = (unsigned int *)(v6 + 4 * (a3 + (a6 << 6)));
    do
    {
      if ( a4 < a6 )
      {
        v8 = &v7[64 * (a4 - a6)];
        do
        {
          result = *v8 | 0xFF000000;
          *v8 = result;
          v8 += 64;
        }
        while ( v7 != v8 );
      }
      ++a3;
      ++v7;
    }
    while ( a3 != a5 );
  }
  return result;
}


// ===== _ZN12SkinInfoData13setForceAlphaERSsiiii @ 0x2f6e48 =====
unsigned int __fastcall SkinInfoData::setForceAlpha(unsigned int result, int *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r1
  unsigned int *v7; // r6
  unsigned int *v8; // r1

  v6 = *a2;
  if ( a3 < a5 )
  {
    v7 = (unsigned int *)(v6 + 4 * (a3 + (a6 << 6)));
    do
    {
      if ( a4 < a6 )
      {
        v8 = &v7[64 * (a4 - a6)];
        do
        {
          if ( *v8 >= 0x1A000000 )
            result = *v8 | 0xFF000000;
          else
            result = *v8 & 0xFFFFFF;
          *v8 = result;
          v8 += 64;
        }
        while ( v7 != v8 );
      }
      ++a3;
      ++v7;
    }
    while ( a3 != a5 );
  }
  return result;
}


// ===== _ZN12SkinInfoData25validateAndResizeSkinDataERSs @ 0x2f6e9c =====
void __fastcall SkinInfoData::validateAndResizeSkinData(unsigned int a1, int *a2)
{
  int v2; // r3
  bool v5; // zf
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int v9; // [sp+24h] [bp-8h] BYREF

  v2 = *(_DWORD *)(*a2 - 12);
  v5 = v2 == 0x4000;
  if ( v2 != 0x4000 )
    v5 = v2 == 0x2000;
  if ( v5 )
  {
    if ( v2 == 0x2000 )
    {
      sub_3AB8DC(&v9, a2);
      ((void (__fastcall *)(int *, int, _DWORD))loc_3AB744)(a2, 0x4000, 0);
      SkinInfoData::copySkinPart(a1, a2, 24, 48, 20, 52, 4, 16, 8, 20);
      SkinInfoData::copySkinPart(a1, a2, 28, 48, 24, 52, 8, 16, 12, 20);
      SkinInfoData::copySkinPart(a1, a2, 20, 52, 16, 64, 8, 20, 12, 32);
      SkinInfoData::copySkinPart(a1, a2, 24, 52, 20, 64, 4, 20, 8, 32);
      SkinInfoData::copySkinPart(a1, a2, 28, 52, 24, 64, 0, 20, 4, 32);
      SkinInfoData::copySkinPart(a1, a2, 32, 52, 28, 64, 12, 20, 16, 32);
      SkinInfoData::copySkinPart(a1, a2, 40, 48, 36, 52, 44, 16, 48, 20);
      SkinInfoData::copySkinPart(a1, a2, 44, 48, 40, 52, 48, 16, 52, 20);
      SkinInfoData::copySkinPart(a1, a2, 36, 52, 32, 64, 48, 20, 52, 32);
      SkinInfoData::copySkinPart(a1, a2, 40, 52, 36, 64, 44, 20, 48, 32);
      SkinInfoData::copySkinPart(a1, a2, 44, 52, 40, 64, 40, 20, 44, 32);
      SkinInfoData::copySkinPart(a1, a2, 48, 52, 44, 64, 52, 20, 56, 32);
      v6 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v7 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 <= 0 )
          operator delete(v6);
      }
      v2 = *(_DWORD *)(*a2 - 12);
    }
    if ( v2 == 0x4000 )
    {
      SkinInfoData::setNoAlpha(a1, a2, 0, 0, 32, 16);
      SkinInfoData::setForceAlpha(a1, a2, 32, 0, 64, 32);
      SkinInfoData::setNoAlpha(a1, a2, 0, 16, 64, 32);
      SkinInfoData::setForceAlpha(a1, a2, 0, 32, 16, 48);
      SkinInfoData::setForceAlpha(a1, a2, 16, 32, 40, 48);
      SkinInfoData::setForceAlpha(a1, a2, 40, 32, 56, 48);
      SkinInfoData::setForceAlpha(a1, a2, 0, 48, 16, 64);
      SkinInfoData::setNoAlpha(a1, a2, 16, 48, 48, 64);
      SkinInfoData::setForceAlpha(a1, a2, 48, 48, 64, 64);
    }
  }
  else
  {
    ((void (__fastcall *)(int *, _DWORD, _DWORD))loc_3AB744)(a2, 0, 0);
  }
}


// ===== DATA _ZTV12SkinInfoData @ 0x441708 =====
// hex: 00000000000000009db52d00fdbd2d007c6a3600b5b52d007c6a36007c6a3600
// ===== DATA _ZTV12SkinInfoData_ptr @ 0x481cc0 =====
// hex: 08174400b8ab4200e8aa420010ab420058b8420058ab420068a44200b8b14200
