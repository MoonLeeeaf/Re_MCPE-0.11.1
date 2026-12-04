// ===== _ZN4Util6to_hexEc @ 0x21ec3c =====
int __fastcall Util::to_hex(Util *this, char a2)
{
  return (unsigned __int8)a0123456789abcd[(unsigned __int8)this & 0xF];
}


// ===== _ZN4Util10startsWithERKSsS1_ @ 0x21ec4c =====
int __fastcall Util::startsWith(unsigned __int8 **a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r2
  unsigned __int8 *v3; // r1
  int v4; // r5
  int v5; // r3
  int v6; // r4
  int v7; // t1
  int v8; // t1

  v2 = *a1;
  v3 = *a2;
  v4 = *((_DWORD *)v3 - 3);
  if ( *((_DWORD *)*a1 - 3) >= (unsigned int)v4 )
  {
    if ( v4 <= 0 )
      return 1;
    if ( *v3 == *v2 )
    {
      v5 = 0;
      while ( ++v5 != v4 )
      {
        v7 = *++v3;
        v6 = v7;
        v8 = *++v2;
        if ( v6 != v8 )
          return 0;
      }
      return 1;
    }
  }
  return 0;
}


// ===== _ZN4Util12getExtensionERKSs @ 0x21ec8c =====
int __fastcall Util::getExtension(int a1, _DWORD *a2)
{
  int v4; // r0
  _BYTE v6[8]; // [sp+4h] [bp-8h] BYREF

  v4 = sub_3A9FEC(a2, 46, -1);
  if ( v4 == -1 )
  {
    sub_3AC20C(a1, byte_3DA938, v6);
    return a1;
  }
  else
  {
    if ( (unsigned int)(v4 + 1) > *(_DWORD *)(*a2 - 12) )
      sub_3AC884("basic_string::substr");
    sub_3ABC84(a1, a2, v4 + 1);
    return a1;
  }
}


// ===== _ZN4Util11getFileNameERKSs @ 0x21ece4 =====
int __fastcall Util::getFileName(int a1, _DWORD *a2)
{
  int v4; // r0
  unsigned int v5; // r5

  v4 = sub_3AA0C8((int)a2, "/\\", -1, 2u);
  if ( v4 == -1 )
    v5 = 0;
  else
    v5 = v4 + 1;
  sub_3A9FEC(a2, 46, -1);
  if ( v5 > *(_DWORD *)(*a2 - 12) )
    sub_3AC884("basic_string::substr");
  sub_3ABC84(a1, a2, v5);
  return a1;
}


// ===== _ZN4Util12getDirectoryERKSs @ 0x21ed4c =====
int __fastcall Util::getDirectory(int a1, int a2)
{
  sub_3AA0C8(a2, "/\\", -1, 2u);
  sub_3ABC84(a1, a2, 0);
  return a1;
}


// ===== _ZN4Util8endsWithERKSsS1_ @ 0x21ed78 =====
bool __fastcall Util::endsWith(_DWORD *a1, void **a2)
{
  return sub_3A9F4C((int)a1, *a2, *(_DWORD *)(*a1 - 12) - *((_DWORD *)*a2 - 3), *((_DWORD *)*a2 - 3)) != -1;
}


// ===== _ZN4Util13stringReplaceERSsRKSsS2_i @ 0x21ed98 =====
int __fastcall Util::stringReplace(int a1, void **a2, int a3, int a4)
{
  void *v5; // r1
  int v7; // r10
  int v8; // r5

  v5 = *a2;
  if ( a4 )
  {
    v7 = a4 - 1;
    v8 = 0;
    while ( sub_3A9E38(a1, v5) != -1 )
    {
      sub_3ABE84(a1);
      if ( v8++ == v7 )
        break;
      v5 = *a2;
    }
  }
  return a1;
}


// ===== _ZN4Util18removeIllegalCharsERKSs @ 0x21edf0 =====
int __fastcall Util::removeIllegalChars(int a1, int a2)
{
  unsigned __int8 *v3; // r4
  int v4; // r2
  unsigned __int8 *v5; // r8
  int v6; // t1
  int v7; // r0
  void *v8; // r0
  char *v9; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+Ch] [bp-18h] BYREF
  _BYTE v16[4]; // [sp+10h] [bp-14h] BYREF
  char *v17; // [sp+18h] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+1Ch] [bp-8h] BYREF

  sub_3AB8DC(a1, a2);
  v3 = (unsigned __int8 *)dword_F9DCDC;
  v4 = *(_DWORD *)(dword_F9DCDC - 12);
  v5 = (unsigned __int8 *)(dword_F9DCDC + v4);
  if ( dword_F9DCDC != dword_F9DCDC + v4 )
  {
    do
    {
      v6 = *v3++;
      sub_3AA6F4(&v17, 1, v6, v15);
      sub_3AC20C(v18, byte_3DA938, v16);
      v7 = Util::stringReplace(a1, (void **)&v17, (int)v18, -1);
      sub_3AB964(a1, v7);
      v8 = (void *)(v18[0] - 12);
      if ( (int *)(v18[0] - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v18[0] - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v8);
      }
      v9 = v17 - 12;
      if ( v17 - 12 != (char *)&dword_FAFC38 )
      {
        v13 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v9);
      }
    }
    while ( v5 != v3 );
  }
  return a1;
}


// ===== _ZN4Util8hashCodeERKSs @ 0x21eee4 =====
int __fastcall Util::hashCode(int *a1)
{
  int v1; // r4
  int v2; // r1
  int v3; // r3
  int result; // r0
  int v5; // r2

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 - 12);
  if ( v2 <= 0 )
    return 0;
  v3 = 0;
  result = 0;
  do
  {
    v5 = *(unsigned __int8 *)(v1 + v3++);
    result = 31 * result + v5;
  }
  while ( v2 != v3 );
  return result;
}


// ===== _ZN4Util9removeAllERSsPPKci @ 0x21ef0c =====
void __fastcall Util::removeAll(int a1, int a2, int a3)
{
  int v4; // r8
  int i; // r4
  int v6; // t1
  void *v7; // r0
  char *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v14[4]; // [sp+14h] [bp-18h] BYREF
  _BYTE v15[4]; // [sp+18h] [bp-14h] BYREF
  char *v16; // [sp+20h] [bp-Ch] BYREF
  _DWORD v17[2]; // [sp+24h] [bp-8h] BYREF

  if ( a3 > 0 )
  {
    v4 = a2 - 4;
    for ( i = 0; i != a3; ++i )
    {
      v6 = *(_DWORD *)(v4 + 4);
      v4 += 4;
      sub_3AC20C(&v16, v6, v14);
      sub_3AC20C(v17, byte_3DA938, v15);
      Util::stringReplace(a1, (void **)&v16, (int)v17, -1);
      v7 = (void *)(v17[0] - 12);
      if ( (int *)(v17[0] - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v17[0] - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v7);
      }
      v8 = v16 - 12;
      if ( v16 - 12 != (char *)&dword_FAFC38 )
      {
        v11 = (unsigned int *)(v16 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v8);
      }
    }
  }
}


// ===== _ZN4Util7utf8lenERKSs @ 0x21efe4 =====
int __fastcall Util::utf8len(int *a1)
{
  int v1; // r5
  int v2; // r6
  int v3; // r4
  int v4; // r0
  int v6; // [sp+4h] [bp+0h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = *(_DWORD *)(*a1 - 12);
  while ( 1 )
  {
    v4 = utf8proc_iterate(v1, v3, &v6);
    v3 -= v4;
    v1 += v4;
    if ( v4 <= 0 )
      break;
    if ( v6 == 167 )
    {
      if ( v3 > 0 )
      {
        ++v1;
        --v3;
      }
    }
    else
    {
      ++v2;
    }
  }
  return v2;
}


// ===== _ZN4Util13utf8substringERKSsii @ 0x21f024 =====
int *__fastcall Util::utf8substring(int *a1, char **a2, int a3, signed int a4)
{
  int v5; // r6
  char *v6; // r5
  int v7; // r8
  int v8; // r0
  int v9; // r9
  int v10; // r3
  char *v11; // r7
  int v12; // r3
  char v13; // r11
  char v14; // t1
  int v15; // r2
  int v16; // r10
  int v17; // r3
  _BOOL4 v22; // [sp+10h] [bp-1Ch]
  int v23; // [sp+14h] [bp-18h]
  _BYTE v24[8]; // [sp+24h] [bp-8h] BYREF

  v5 = 0;
  v23 = (unsigned int)a4 >> 31;
  v6 = *a2;
  v22 = a4 >= 0;
  v7 = *((_DWORD *)*a2 - 3);
  *a1 = (int)&dword_FAFC44;
  do
  {
    v8 = utf8proc_iterate(v6, v7, v24);
    v9 = v8;
    if ( v8 <= 0 )
      break;
    if ( v5 < a3 )
      goto LABEL_19;
    v10 = v23;
    if ( v5 < a4 )
      v10 = v23 | 1;
    if ( v10 )
    {
      v11 = v6;
      v6 += v8;
      do
      {
        v12 = *a1;
        v14 = *v11++;
        v13 = v14;
        v15 = *(_DWORD *)(*a1 - 12);
        v16 = v15 + 1;
        if ( (unsigned int)(v15 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v12 - 4) > 0 )
        {
          sub_3AB2C0(a1, v15 + 1);
          v12 = *a1;
          v15 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v12 + v15) = v13;
        v17 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v17 - 12) = v16;
          *(_DWORD *)(v17 - 4) = 0;
          *(_BYTE *)(v17 + v16) = 0;
        }
      }
      while ( v11 != v6 );
    }
    else
    {
LABEL_19:
      v6 += v8;
    }
    ++v5;
    v7 -= v9;
  }
  while ( v5 < a4 || !v22 );
  return a1;
}


// ===== _ZN4Util12simpleFormatERKSsSt6vectorISsSaISsEE @ 0x21f114 =====
int *__fastcall Util::simpleFormat(int *a1, unsigned __int8 **a2, _DWORD *a3)
{
  unsigned __int8 *v5; // r5
  int v6; // r9
  unsigned int v7; // r8
  int v8; // r7
  int v9; // r3
  int v10; // r0
  int v11; // r2
  int v12; // r3
  int v13; // r6
  int v14; // t1
  int v15; // r3
  int v16; // r0
  int v17; // r2
  int v18; // r3
  int v20; // r3
  int v21; // r0
  int v22; // r2
  int v23; // r3
  int v24; // r3
  int v25; // r1
  int v26; // r6
  int v27; // r3
  int v28; // r3
  int v29; // r1
  int v30; // r6
  int v31; // r3
  int v32; // [sp+0h] [bp-Ch]
  int v33; // [sp+0h] [bp-Ch]
  int v34; // [sp+0h] [bp-Ch]
  int v35; // [sp+4h] [bp-8h]

  *a1 = (int)&dword_FAFC44;
  v5 = *a2;
  v6 = (int)&(*a2)[*((_DWORD *)*a2 - 3)];
  if ( *a2 == (unsigned __int8 *)v6 )
    return a1;
  v7 = 0;
  v35 = 0;
  v8 = 0;
  do
  {
    while ( 1 )
    {
      v14 = *v5++;
      v13 = v14;
      if ( !v8 )
        break;
      if ( v13 == 37 )
      {
        v24 = *a1;
        v25 = *(_DWORD *)(*a1 - 12);
        v26 = v25 + 1;
        if ( (unsigned int)(v25 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v24 - 4) > 0 )
        {
          sub_3AB2C0(a1, v25 + 1);
          v24 = *a1;
          v25 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v24 + v25) = 37;
        v27 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v27 - 12) = v26;
          *(_DWORD *)(v27 - 4) = 0;
          v8 = 0;
          *(_BYTE *)(v27 + v26) = 0;
          goto LABEL_11;
        }
      }
      else
      {
        if ( v7 < (a3[1] - *a3) >> 2 )
          sub_3AB378(a1, *a3 + 4 * v7++);
        v9 = *a1;
        v10 = *(_DWORD *)(*a1 - 12);
        v11 = v10 + 1;
        if ( (unsigned int)(v10 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v9 - 4) > 0 )
        {
          v32 = v10 + 1;
          sub_3AB2C0(a1, v11);
          v9 = *a1;
          v11 = v32;
          v10 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v9 + v10) = v13;
        v12 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v12 - 12) = v11;
          *(_DWORD *)(v12 - 4) = 0;
          v8 = 0;
          *(_BYTE *)(v12 + v11) = 0;
          goto LABEL_11;
        }
      }
      v8 = 0;
LABEL_11:
      if ( (unsigned __int8 *)v6 == v5 )
        goto LABEL_23;
    }
    if ( v35 )
    {
      v20 = *a1;
      v21 = *(_DWORD *)(*a1 - 12);
      v22 = v21 + 1;
      if ( (unsigned int)(v21 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v20 - 4) > 0 )
      {
        v34 = v21 + 1;
        sub_3AB2C0(a1, v22);
        v20 = *a1;
        v22 = v34;
        v21 = *(_DWORD *)(*a1 - 12);
      }
      *(_BYTE *)(v20 + v21) = v13;
      v23 = *a1;
      v35 = 0;
      if ( (int *)(*a1 - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v23 - 4) = 0;
        *(_DWORD *)(v23 - 12) = v22;
        *(_BYTE *)(v23 + v22) = 0;
      }
      goto LABEL_11;
    }
    if ( v13 == 127 )
    {
      v28 = *a1;
      v29 = *(_DWORD *)(*a1 - 12);
      v30 = v29 + 1;
      if ( (unsigned int)(v29 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v28 - 4) > 0 )
      {
        sub_3AB2C0(a1, v29 + 1);
        v28 = *a1;
        v29 = *(_DWORD *)(*a1 - 12);
      }
      *(_BYTE *)(v28 + v29) = 127;
      v31 = *a1;
      if ( (int *)(*a1 - 12) == &dword_FAFC38 )
      {
        v35 = 1;
      }
      else
      {
        *(_DWORD *)(v31 - 4) = 0;
        v35 = 1;
        *(_DWORD *)(v31 - 12) = v30;
        *(_BYTE *)(v31 + v30) = 0;
      }
      goto LABEL_11;
    }
    if ( v13 == 37 )
    {
      v8 = 1;
      goto LABEL_11;
    }
    v15 = *a1;
    v16 = *(_DWORD *)(*a1 - 12);
    v17 = v16 + 1;
    if ( (unsigned int)(v16 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v15 - 4) > 0 )
    {
      v33 = v16 + 1;
      sub_3AB2C0(a1, v17);
      v15 = *a1;
      v17 = v33;
      v16 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v15 + v16) = v13;
    v18 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v18 - 12) = v17;
      *(_DWORD *)(v18 - 4) = 0;
      *(_BYTE *)(v18 + v17) = 0;
    }
  }
  while ( (unsigned __int8 *)v6 != v5 );
LABEL_23:
  if ( !v8 || v7 >= (a3[1] - *a3) >> 2 )
    return a1;
  sub_3AB378(a1, *a3 + 4 * v7);
  return a1;
}


// ===== _ZN4Util8toStringEi @ 0x21f334 =====
Util *__fastcall Util::toString(int **this, int a2)
{
  unsigned int v2; // r9
  int *v4; // r3
  unsigned int v5; // r5
  int *v6; // r3
  int v7; // r2
  int v8; // r7
  int *v9; // r3
  int *v10; // r2
  bool v11; // zf
  int *v12; // r3
  int v13; // r2
  int v14; // r10
  int *v15; // r3
  int v16; // r1
  int v18; // r2
  int v19; // r5
  int *v20; // r3

  v2 = a2;
  v4 = &dword_FAFC44;
  *this = &dword_FAFC44;
  if ( a2 < 0 )
  {
    v18 = dword_FAFC38;
    v19 = dword_FAFC38 + 1;
    if ( dword_FAFC38 + 1 > (unsigned int)dword_FAFC3C || dword_FAFC40 > 0 )
    {
      sub_3AB2C0(this, dword_FAFC38 + 1);
      v4 = *this;
      v18 = *(*this - 3);
    }
    *((_BYTE *)v4 + v18) = 45;
    v20 = *this;
    v2 = -v2;
    if ( *this - 3 != &dword_FAFC38 )
    {
      *(v20 - 3) = v19;
      *(v20 - 1) = 0;
      *((_BYTE *)v20 + v19) = 0;
    }
  }
  if ( (unsigned int)(((unsigned int)"EE8_DeleterISaIS0_EEES7_LS4_2EED2Ev" * (unsigned __int64)(v2 >> 9)) >> 32) >> 7 )
  {
    v5 = 1000000000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  if ( v2 / 0x5F5E100 )
  {
    v5 = 100000000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  if ( (unsigned __int8)(v2 / 0x989680) )
  {
    v5 = (unsigned int)&unk_989680;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 -= (_DWORD)&unk_989680 * (v2 / 0x989680);
  if ( (unsigned __int8)(v2 / 0xF4240) )
  {
    v5 = 1000000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0xF4240u;
  if ( (unsigned __int8)(v2 / 0x186A0) )
  {
    v5 = 100000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0x186A0u;
  if ( (unsigned __int8)(v2 / 0x2710) )
  {
    v5 = 10000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0x2710u;
  if ( (unsigned __int8)(v2 / 0x3E8) )
  {
    v5 = 1000;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0x3E8u;
  if ( (unsigned __int8)(v2 / 0x64) )
  {
    v5 = 100;
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0x64u;
  if ( (unsigned __int8)(v2 / 0xA) )
  {
    v5 = 10;
LABEL_30:
    if ( v2 )
      goto LABEL_21;
    goto LABEL_14;
  }
  v2 %= 0xAu;
  if ( (_BYTE)v2 )
  {
    v5 = 1;
    goto LABEL_30;
  }
  v5 = 0;
LABEL_14:
  v6 = *this;
  v7 = *(*this - 3);
  v8 = v7 + 1;
  if ( v7 + 1 > (unsigned int)*(*this - 2) || *(v6 - 1) > 0 )
  {
    sub_3AB2C0(this, v7 + 1);
    v6 = *this;
    v7 = *(*this - 3);
  }
  *((_BYTE *)v6 + v7) = 48;
  v9 = *this;
  v10 = *this - 3;
  v11 = v10 == &dword_FAFC38;
  if ( v10 == &dword_FAFC38 )
  {
    v2 = 0;
  }
  else
  {
    *(v9 - 3) = v8;
    v10 = 0;
  }
  if ( !v11 )
  {
    v2 = (unsigned int)v10;
    *(v9 - 1) = (int)v10;
    *((_BYTE *)v9 + v8) = (_BYTE)v10;
  }
LABEL_21:
  while ( v5 )
  {
    v12 = *this;
    v13 = *(*this - 3);
    v14 = v13 + 1;
    if ( v13 + 1 > (unsigned int)*(*this - 2) || *(v12 - 1) > 0 )
    {
      sub_3AB2C0(this, v13 + 1);
      v12 = *this;
      v13 = *(*this - 3);
    }
    *((_BYTE *)v12 + v13) = v2 / v5 + 48;
    v15 = *this;
    if ( *this - 3 != &dword_FAFC38 )
    {
      *(v15 - 1) = 0;
      *(v15 - 3) = v14;
      *((_BYTE *)v15 + v14) = 0;
    }
    v16 = v2 % v5;
    v5 /= 0xAu;
    v2 = v16;
  }
  return (Util *)this;
}


// ===== _ZN4Util12toNiceStringEi @ 0x21f61c =====
int **__fastcall Util::toNiceString(int **this, int a2)
{
  int **v3; // r0
  int *v4; // r0
  int **v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  unsigned int *v9; // r2
  int *v10; // [sp+4h] [bp-4h] BYREF

  if ( a2 > 9999 )
  {
    if ( a2 <= (int)&unk_98967F )
    {
      Util::toString(&v10, a2 / 1000);
      v6 = (int **)sub_3AB500(&v10, "k", 1);
      *this = *v6;
      *v6 = &dword_FAFC44;
      v4 = v10 - 3;
      if ( v10 - 3 == &dword_FAFC38 )
        return this;
      v7 = (unsigned int *)(v10 - 1);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
    }
    else
    {
      Util::toString(&v10, a2 / 1000000);
      v3 = (int **)sub_3AB500(&v10, "M", 1);
      *this = *v3;
      *v3 = &dword_FAFC44;
      v4 = v10 - 3;
      if ( v10 - 3 == &dword_FAFC38 )
        return this;
      v9 = (unsigned int *)(v10 - 1);
      __dmb(0xFu);
      do
        v8 = __ldrex(v9);
      while ( __strex(v8 - 1, v9) );
    }
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
    return this;
  }
  Util::toString(this, a2);
  return this;
}


// ===== _ZN4Util8toStringEf @ 0x21f714 =====
int **__fastcall Util::toString(int **this, float a2)
{
  Util::toString(this, (int)a2);
  return this;
}


// ===== _ZN4Util7toLowerERKSs @ 0x21f72c =====
_DWORD *__fastcall Util::toLower(_DWORD *a1, int a2)
{
  _BYTE *v3; // r4
  _BYTE *v4; // r2
  int v5; // r6
  _BYTE *v6; // r3
  int v7; // r6
  int v8; // t1

  sub_3AB8DC(a1, a2);
  v3 = (_BYTE *)*a1;
  if ( *(int *)(*a1 - 4) < 0 || (sub_3AA8DC(a1), v3 = (_BYTE *)*a1, *(int *)(*a1 - 4) < 0) )
  {
    v4 = v3;
    v5 = (int)&v3[*((_DWORD *)v3 - 3)];
  }
  else
  {
    sub_3AA8DC(a1);
    v4 = (_BYTE *)*a1;
    v5 = *(_DWORD *)(*a1 - 12) + *a1;
    if ( *(int *)(*a1 - 4) >= 0 )
    {
      sub_3AA8DC(a1);
      v4 = (_BYTE *)*a1;
    }
  }
  if ( v3 != (_BYTE *)v5 )
  {
    v6 = v3 - 1;
    v7 = v5 - 1;
    do
    {
      v8 = (unsigned __int8)*++v6;
      *v4++ = *(_WORD *)(tolower_tab_ + 2 * (v8 + 1));
    }
    while ( v6 != (_BYTE *)v7 );
  }
  return a1;
}


// ===== _ZN4Util13compareNoCaseERKSsS1_ @ 0x21f7a8 =====
int __fastcall Util::compareNoCase(int *a1, _DWORD *a2)
{
  int v2; // r6
  unsigned int v3; // r2
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r5
  int v7; // r4
  int v8; // r5
  int v9; // r4

  v2 = *a1;
  v3 = *(_DWORD *)(*a1 - 12);
  if ( !v3 )
  {
    v4 = *(_DWORD *)(*a2 - 12);
    return v3 < v4;
  }
  v4 = *(_DWORD *)(*a2 - 12);
  if ( !v4 )
    return v3 < v4;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(unsigned __int8 *)(v2 + v5);
    v7 = *(unsigned __int8 *)(*a2 + v5++);
    v8 = *(__int16 *)(tolower_tab_ + 2 * (v6 + 1));
    v9 = *(__int16 *)(tolower_tab_ + 2 * (v7 + 1));
    if ( v8 < v9 )
      break;
    if ( v8 > v9 )
      return 0;
    if ( v5 == v3 || v5 == v4 )
      return v3 < v4;
  }
  return 1;
}


// ===== _ZN4Util16freeStringMemoryERSs @ 0x21f810 =====
void __fastcall Util::freeStringMemory(int a1)
{
  int *v1; // r0
  unsigned int *v2; // r3
  int v3; // r2
  int *v4; // [sp+4h] [bp-4h] BYREF

  v4 = &dword_FAFC44;
  sub_3A9DD0(a1, &v4);
  v1 = v4 - 3;
  if ( v4 - 3 != &dword_FAFC38 )
  {
    v2 = (unsigned int *)(v4 - 1);
    __dmb(0xFu);
    do
      v3 = __ldrex(v2);
    while ( __strex(v3 - 1, v2) );
    __dmb(0xFu);
    if ( v3 <= 0 )
      operator delete(v1);
  }
}


// ===== _ZN4Util20countWordOccurrencesERKSsS1_ @ 0x21f864 =====
int __fastcall Util::countWordOccurrences(int a1, void **a2)
{
  void *v3; // r1
  int v5; // r4

  v3 = *a2;
  v5 = 0;
  while ( sub_3A9E38(a1, v3) != -1 )
  {
    v3 = *a2;
    ++v5;
  }
  return v5;
}


// ===== _ZN4Util11isValidPathERKSs @ 0x21f890 =====
int __fastcall Util::isValidPath(unsigned __int8 **a1)
{
  unsigned __int8 *v1; // r3
  int v2; // r1
  int v3; // r0
  bool v4; // zf
  int result; // r0
  unsigned __int8 *v6; // r1
  int v7; // r2
  int v8; // t1
  bool v9; // zf

  v1 = *a1;
  v2 = (int)&(*a1)[*((_DWORD *)*a1 - 3)];
  if ( *a1 != (unsigned __int8 *)v2 )
  {
    v3 = *v1;
    v4 = v3 == 10;
    if ( v3 != 10 )
      v4 = v3 == 13;
    if ( v4 )
      return 0;
    result = 0;
    v6 = (unsigned __int8 *)(v2 - 1);
    while ( v1 != v6 )
    {
      v8 = *++v1;
      v7 = v8;
      v9 = v8 == 10;
      if ( v8 != 10 )
        v9 = v7 == 13;
      if ( v9 )
        return result;
    }
  }
  return 1;
}


// ===== _ZN4Util10safeStringEPKc @ 0x21f8c8 =====
Util *__fastcall Util::safeString(Util *this, const char *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( a2 )
    sub_3AC20C(this, a2, v4);
  else
    sub_3AC20C(this, byte_3DA938, v4);
  return this;
}


// ===== _ZN4Util14stringContainsERKSsc @ 0x21f8f0 =====
bool __fastcall Util::stringContains(int a1, int a2)
{
  return sub_3A9F10(a1, a2, 0) != -1;
}


// ===== _ZN4Util18formatTickDurationEi @ 0x237040 =====
Util *__fastcall Util::formatTickDuration(Util *this, int a2)
{
  int v3; // r3
  int v4; // r1
  int v5; // r7
  int *v6; // r0
  int *v7; // r0
  void *v8; // r0
  int *v9; // r0
  int *v11; // r0
  int *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  int *v25; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+8h] [bp-8h] BYREF
  int *v27; // [sp+Ch] [bp-4h] BYREF

  v3 = a2 / 20;
  v4 = a2 / 20 / 60;
  v5 = v3 - 60 * v4;
  if ( v5 > 9 )
  {
    Util::toString(&v25, v4);
    v6 = (int *)sub_3AB500(&v25, ":", 1);
    v26 = *v6;
    *v6 = (int)&dword_FAFC44;
    Util::toString(&v27, v5);
    std::operator+<char>(this, &v26, &v27);
    v7 = v27 - 3;
    if ( v27 - 3 != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v27 - 1);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v7);
    }
    v8 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v8);
    }
    v9 = v25 - 3;
    if ( v25 - 3 == &dword_FAFC38 )
      return this;
    v16 = (unsigned int *)(v25 - 1);
    __dmb(0xFu);
    do
      v15 = __ldrex(v16);
    while ( __strex(v15 - 1, v16) );
LABEL_11:
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v9);
    return this;
  }
  Util::toString(&v25, v4);
  v11 = (int *)sub_3AB500(&v25, ":0", 2);
  v26 = *v11;
  *v11 = (int)&dword_FAFC44;
  Util::toString(&v27, v5);
  std::operator+<char>(this, &v26, &v27);
  v12 = v27 - 3;
  if ( v27 - 3 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v27 - 1);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v13);
  }
  v9 = v25 - 3;
  if ( v25 - 3 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v25 - 1);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    goto LABEL_11;
  }
  return this;
}


// ===== _ZN4Util10stringTrimERKSsS1_bb @ 0x23d794 =====
int __fastcall Util::stringTrim(int a1, int *a2, unsigned __int8 **a3, int a4, unsigned __int8 a5)
{
  unsigned __int8 *v6; // r4
  int v8; // r2
  int v11; // r3
  int v12; // r9
  bool v13; // zf
  int v14; // r5
  int v15; // r6
  int v16; // r1
  unsigned __int8 *v17; // r0
  unsigned int v18; // r9
  int v19; // r1
  unsigned __int8 *v20; // r0
  _BYTE v22[8]; // [sp+4h] [bp-8h] BYREF

  v6 = *a3;
  v8 = *a2;
  v11 = *((_DWORD *)v6 - 3);
  v12 = *(_DWORD *)(v8 - 12);
  v13 = v11 == 0;
  if ( v11 )
    v13 = v12 == 0;
  if ( v13 || (v14 = (a4 ^ 1) & (a5 ^ 1)) != 0 )
  {
    sub_3AC20C(a1, byte_3DA938, v22);
    return a1;
  }
  else
  {
    v15 = v12 - 1;
    if ( a4 )
    {
      if ( v12 <= 0 )
      {
        v18 = (a4 ^ 1) & (a5 ^ 1);
      }
      else
      {
        v16 = (int)&v6[v11];
        while ( 1 )
        {
          v17 = std::__find<__gnu_cxx::__normal_iterator<char const*,std::string>,char>(
                  v6,
                  v16,
                  (unsigned __int8 *)(v8 + v14));
          v6 = *a3;
          v11 = *((_DWORD *)*a3 - 3);
          v16 = (int)&(*a3)[v11];
          if ( (unsigned __int8 *)v16 == v17 )
          {
            v8 = *a2;
            v18 = v14;
            goto LABEL_12;
          }
          if ( v12 == ++v14 )
            break;
          v8 = *a2;
        }
        v18 = v14;
        v8 = *a2;
      }
    }
    else
    {
      v18 = 0;
      v14 = 0;
    }
LABEL_12:
    if ( a5 && v14 <= v15 )
    {
      v19 = (int)&v6[v11];
      while ( 1 )
      {
        v20 = std::__find<__gnu_cxx::__normal_iterator<char const*,std::string>,char>(
                v6,
                v19,
                (unsigned __int8 *)(v8 + v15));
        v6 = *a3;
        v19 = (int)&(*a3)[*((_DWORD *)*a3 - 3)];
        if ( (unsigned __int8 *)v19 == v20 )
          break;
        --v15;
        v8 = *a2;
        if ( v14 > v15 )
          goto LABEL_18;
      }
      v8 = *a2;
    }
LABEL_18:
    if ( *(_DWORD *)(v8 - 12) < v18 )
      sub_3AC884("basic_string::substr");
    sub_3ABC84(a1, a2, v18);
    return a1;
  }
}


// ===== _ZN4Util10stringTrimERKSs @ 0x23d888 =====
int __fastcall Util::stringTrim(int a1, int *a2)
{
  unsigned __int8 *v4; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+Ch] [bp-Ch] BYREF
  unsigned __int8 *v9; // [sp+14h] [bp-4h] BYREF

  sub_3AC20C(&v9, " \t\n\r", v8);
  Util::stringTrim(a1, a2, &v9, 1, 1u);
  v4 = v9 - 12;
  if ( v9 - 12 != (unsigned __int8 *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return a1;
}


// ===== _ZN4Util5splitERKSsc @ 0x23d8f8 =====
_DWORD *__fastcall Util::split(_DWORD *a1, unsigned int *a2, int a3)
{
  unsigned int v3; // r11
  unsigned int v4; // r4
  int v5; // r3
  int *v9; // r2
  int *v10; // r0
  int v11; // r0
  unsigned int v12; // r3
  _DWORD *v13; // r5
  unsigned int *v15; // r2
  int v16; // r3
  _DWORD v17[2]; // [sp+Ch] [bp-8h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(*a2 - 12);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( v5 )
  {
    do
    {
      v11 = sub_3A9F10(a2, a3, v4);
      v12 = *a2;
      if ( v11 == -1 )
        v12 = *(_DWORD *)(v12 - 12);
      else
        v3 = v11 - v4;
      if ( v11 == -1 )
        v3 = v12 - v4;
      else
        v12 = *(_DWORD *)(v12 - 12);
      if ( v4 > v12 )
        sub_3AC884("basic_string::substr");
      sub_3ABC84(v17, a2, v4);
      v13 = (_DWORD *)a1[1];
      if ( v13 == (_DWORD *)a1[2] )
      {
        std::vector<std::string>::_M_emplace_back_aux<std::string>(a1, v17);
        v9 = (int *)v17[0];
      }
      else
      {
        if ( v13 )
        {
          *v13 = v17[0];
          v9 = &dword_FAFC44;
          v17[0] = &dword_FAFC44;
        }
        else
        {
          v9 = (int *)v17[0];
        }
        a1[1] = v13 + 1;
      }
      v10 = v9 - 3;
      if ( v9 - 3 != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v9 - 1);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v10);
      }
      v4 += v3 + 1;
    }
    while ( v4 < *(_DWORD *)(*a2 - 12) );
  }
  return a1;
}


// ===== _ZN4Util11splitStringERKSscRSt6vectorISsSaISsEE @ 0x23d9ec =====
int __fastcall Util::splitString(int *a1, int a2, int a3)
{
  int v5; // r1
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // r0
  int *v9; // r0
  void *v10; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  int *v17; // [sp+38h] [bp-C4h] BYREF
  int (**v18)(); // [sp+3Ch] [bp-C0h] BYREF
  int v19; // [sp+40h] [bp-BCh]
  int (**v20)(); // [sp+44h] [bp-B8h]
  _DWORD v21[7]; // [sp+48h] [bp-B4h] BYREF
  _BYTE v22[4]; // [sp+64h] [bp-98h] BYREF
  int v23; // [sp+68h] [bp-94h]
  int v24; // [sp+6Ch] [bp-90h] BYREF
  _DWORD v25[29]; // [sp+70h] [bp-8Ch] BYREF
  char v26; // [sp+E4h] [bp-18h]
  char v27; // [sp+E5h] [bp-17h]
  int v28; // [sp+E8h] [bp-14h]
  int v29; // [sp+ECh] [bp-10h]
  int v30; // [sp+F0h] [bp-Ch]
  int v31; // [sp+F4h] [bp-8h]

  sub_39B3B8(v25);
  v26 = 0;
  v25[28] = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v18 = off_48071C;
  v25[0] = off_480730;
  v19 = 0;
  sub_37E8AC((char *)&dword_34 + (_DWORD)&v18, 0);
  v20 = off_4806F4;
  v25[0] = off_480708;
  sub_37E8AC(v25, 0);
  v25[0] = off_4807D4;
  v18 = off_4807AC;
  v20 = off_4807C0;
  memset(&v21[1], 0, 24);
  v21[0] = off_47F718;
  sub_39CE7C(v22);
  v5 = *a1;
  v6 = *(_DWORD *)(*a1 - 12);
  v23 = 0;
  v21[0] = off_4805F0;
  sub_3ABE5C(&v24, v5, v6, &v17);
  v23 = 24;
  sub_39E4F8(v21, v24, 0, 0, &v17);
  sub_37E8AC(v25, v21);
  v17 = &dword_FAFC44;
  while ( 1 )
  {
    v8 = (_DWORD *)sub_369FF0(&v18, &v17, a2);
    if ( (*(_DWORD *)((char *)v8 + *(_DWORD *)(*v8 - 12) + 20) & 5) != 0 )
      break;
    v7 = *(_DWORD *)(a3 + 4);
    if ( v7 == *(_DWORD *)(a3 + 8) )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a3, (int)&v17);
    }
    else
    {
      if ( v7 )
      {
        sub_3AB8DC(*(_DWORD *)(a3 + 4), &v17);
        v7 = *(_DWORD *)(a3 + 4);
      }
      *(_DWORD *)(a3 + 4) = v7 + 4;
    }
  }
  v9 = v17 - 3;
  if ( v17 - 3 != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v17 - 1);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v24 - 12);
  v18 = off_4807AC;
  v21[0] = off_4805F0;
  v20 = off_4807C0;
  v25[0] = off_4807D4;
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v10);
  }
  v21[0] = off_47F718;
  sub_37DD28(v22);
  v20 = off_4806F4;
  v18 = off_48071C;
  v25[0] = off_47FDD0;
  v19 = 0;
  sub_39B6CC(v25);
  return a3;
}


// ===== _ZN4Util13base64_encodeEPKhj @ 0x26de6c =====
Util *__fastcall Util::base64_encode(Util *this, const unsigned __int8 *a2, unsigned int a3)
{
  const unsigned __int8 *v4; // r10
  int v5; // r5
  const unsigned __int8 *v6; // r6
  char v7; // t1
  _BYTE *v8; // r3
  int v9; // r3
  int v10; // r1
  int v11; // r9
  unsigned int v12; // r2
  int v13; // r5
  char v14; // r8
  int v15; // r7
  int v16; // r3
  int v17; // r7
  int v18; // r8
  char v19; // r9
  int v20; // r0
  int v21; // r1
  int v22; // r7
  char v23; // r5
  int v24; // r0
  int v25; // r1
  int v26; // r7
  int v27; // r3
  int *v28; // r2
  int v29; // r6
  int v30; // r3
  int v31; // r2
  char v32; // r7
  int v33; // r8
  int v34; // r3
  int v35; // r3
  int v36; // r2
  int v37; // r8
  int v38; // r3
  int v40; // [sp+4h] [bp-28h]
  unsigned __int8 v41; // [sp+18h] [bp-14h] BYREF
  unsigned __int8 v42; // [sp+19h] [bp-13h]
  unsigned __int8 v43; // [sp+1Ah] [bp-12h]
  char v44; // [sp+20h] [bp-Ch]
  char v45; // [sp+21h] [bp-Bh]
  char v46; // [sp+22h] [bp-Ah]
  char v47; // [sp+23h] [bp-9h]
  _BYTE v48[4]; // [sp+28h] [bp-4h] BYREF

  v4 = &a2[a3];
  v5 = 0;
  v6 = a2;
  *(_DWORD *)this = &dword_FAFC44;
  while ( v6 != v4 )
  {
    while ( 1 )
    {
      v7 = *v6++;
      v8 = &v48[v5++];
      *(v8 - 16) = v7;
      if ( v5 != 3 )
        break;
      v9 = *(_DWORD *)this;
      v40 = v43 & 0x3F;
      v10 = *(_DWORD *)(*(_DWORD *)this - 12);
      v11 = (v42 >> 4) + 16 * (v41 & 3);
      v12 = *(_DWORD *)(*(_DWORD *)this - 8);
      v13 = (v43 >> 6) + 4 * (v42 & 0xF);
      v14 = *(_BYTE *)(dword_FA0950 + (v41 >> 2));
      v15 = v10 + 1;
      v44 = v41 >> 2;
      v45 = (v42 >> 4) + 16 * (v41 & 3);
      v46 = (v43 >> 6) + 4 * (v42 & 0xF);
      v47 = v43 & 0x3F;
      if ( v10 + 1 > v12 || *(int *)(v9 - 4) > 0 )
      {
        sub_3AB2C0(this, v10 + 1);
        v9 = *(_DWORD *)this;
        v10 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v9 + v10) = v14;
      v16 = *(_DWORD *)this;
      if ( (int *)(*(_DWORD *)this - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v16 - 12) = v15;
        *(_DWORD *)(v16 - 4) = 0;
        *(_BYTE *)(v16 + v15) = 0;
        v16 = *(_DWORD *)this;
      }
      v17 = *(_DWORD *)(v16 - 12);
      v18 = v17 + 1;
      v19 = *(_BYTE *)(dword_FA0950 + v11);
      if ( (unsigned int)(v17 + 1) > *(_DWORD *)(v16 - 8) || *(int *)(v16 - 4) > 0 )
      {
        sub_3AB2C0(this, v17 + 1);
        v16 = *(_DWORD *)this;
        v17 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v16 + v17) = v19;
      v20 = *(_DWORD *)this;
      if ( (int *)(*(_DWORD *)this - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v20 - 12) = v18;
        *(_DWORD *)(v20 - 4) = 0;
        *(_BYTE *)(v20 + v18) = 0;
        v20 = *(_DWORD *)this;
      }
      v21 = *(_DWORD *)(v20 - 12);
      v22 = v21 + 1;
      v23 = *(_BYTE *)(dword_FA0950 + v13);
      if ( (unsigned int)(v21 + 1) > *(_DWORD *)(v20 - 8) || *(int *)(v20 - 4) > 0 )
      {
        sub_3AB2C0(this, v21 + 1);
        v20 = *(_DWORD *)this;
        v21 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v20 + v21) = v23;
      v24 = *(_DWORD *)this;
      if ( (int *)(*(_DWORD *)this - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v24 - 12) = v22;
        *(_DWORD *)(v24 - 4) = 0;
        *(_BYTE *)(v24 + v22) = 0;
        v24 = *(_DWORD *)this;
      }
      v25 = *(_DWORD *)(v24 - 12);
      v26 = v25 + 1;
      v5 = *(unsigned __int8 *)(dword_FA0950 + v40);
      if ( (unsigned int)(v25 + 1) > *(_DWORD *)(v24 - 8) || *(int *)(v24 - 4) > 0 )
      {
        sub_3AB2C0(this, v25 + 1);
        v24 = *(_DWORD *)this;
        v25 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v24 + v25) = v5;
      v27 = *(_DWORD *)this;
      v28 = (int *)(*(_DWORD *)this - 12);
      if ( v28 == &dword_FAFC38 )
      {
        v5 = 0;
      }
      else
      {
        *(_DWORD *)(v27 - 12) = v26;
        v24 = 0;
      }
      if ( v28 != &dword_FAFC38 )
      {
        *(_DWORD *)(v27 - 4) = v24;
        v5 = v24;
        *(_BYTE *)(v27 + v26) = v24;
      }
      if ( v6 == v4 )
        goto LABEL_28;
    }
  }
LABEL_28:
  if ( v5 )
  {
    if ( v5 <= 2 )
      memset(&v41 + v5, 0, 3 - v5);
    v29 = 0;
    v44 = v41 >> 2;
    v45 = (v42 >> 4) + 16 * (v41 & 3);
    v46 = (v43 >> 6) + 4 * (v42 & 0xF);
    v47 = v43 & 0x3F;
    do
    {
      v30 = *(_DWORD *)this;
      v31 = *(_DWORD *)(*(_DWORD *)this - 12);
      v32 = *(_BYTE *)(dword_FA0950 + (unsigned __int8)*(&v44 + v29));
      v33 = v31 + 1;
      if ( (unsigned int)(v31 + 1) > *(_DWORD *)(*(_DWORD *)this - 8) || *(int *)(v30 - 4) > 0 )
      {
        sub_3AB2C0(this, v31 + 1);
        v30 = *(_DWORD *)this;
        v31 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v30 + v31) = v32;
      ++v29;
      v34 = *(_DWORD *)this;
      if ( (int *)(*(_DWORD *)this - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v34 - 12) = v33;
        *(_DWORD *)(v34 - 4) = 0;
        *(_BYTE *)(v34 + v33) = 0;
      }
    }
    while ( v29 <= v5 );
    while ( v5 != 3 )
    {
      v35 = *(_DWORD *)this;
      v36 = *(_DWORD *)(*(_DWORD *)this - 12);
      v37 = v36 + 1;
      if ( (unsigned int)(v36 + 1) > *(_DWORD *)(*(_DWORD *)this - 8) || *(int *)(v35 - 4) > 0 )
      {
        sub_3AB2C0(this, v36 + 1);
        v35 = *(_DWORD *)this;
        v36 = *(_DWORD *)(*(_DWORD *)this - 12);
      }
      *(_BYTE *)(v35 + v36) = 61;
      ++v5;
      v38 = *(_DWORD *)this;
      if ( (int *)(*(_DWORD *)this - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v38 - 4) = 0;
        *(_DWORD *)(v38 - 12) = v37;
        *(_BYTE *)(v38 + v37) = 0;
      }
    }
  }
  return this;
}


// ===== _ZN4Util13base64_decodeERKSs @ 0x26e19c =====
int *__fastcall Util::base64_decode(int *a1, _DWORD *a2)
{
  int v2; // r5
  int v5; // r9
  int v6; // r3
  _BYTE *v7; // r2
  char *v8; // r9
  int v9; // r3
  int v10; // r0
  unsigned int v11; // r1
  int v12; // r2
  char v13; // r10
  char v14; // r11
  char v15; // r9
  int v16; // r3
  int v17; // r1
  int v18; // r11
  int v19; // r3
  int v20; // r1
  int v21; // r10
  int v22; // r3
  char *v23; // r5
  char *v24; // r5
  char *v25; // r9
  int v26; // r3
  char v27; // r10
  char v28; // t1
  int v29; // r2
  int v30; // r6
  int v31; // r3
  int v33; // [sp+0h] [bp-24h]
  int v34; // [sp+4h] [bp-20h]
  _BYTE *v35; // [sp+Ch] [bp-18h] BYREF
  char v36; // [sp+10h] [bp-14h]
  char v37; // [sp+11h] [bp-13h]
  char v38; // [sp+12h] [bp-12h]
  char v39; // [sp+17h] [bp-Dh] BYREF
  char v40; // [sp+18h] [bp-Ch] BYREF
  unsigned __int8 v41; // [sp+19h] [bp-Bh]
  unsigned __int8 v42; // [sp+1Ah] [bp-Ah]
  _BYTE v43[9]; // [sp+1Bh] [bp-9h] BYREF

  v2 = 0;
  v5 = 0;
  v34 = *(_DWORD *)(*a2 - 12);
  v35 = v43;
  *a1 = (int)&dword_FAFC44;
  while ( v2 != v34 )
  {
    v6 = *(unsigned __int8 *)(*a2 + v2);
    if ( v6 == 61 || !(*(unsigned __int8 *)(ctype_ + v6 + 1) << 29) && (v6 & 0xFB) != 0x2B )
      break;
    ++v2;
    v7 = &v43[v5++ + 5];
    *(v7 - 8) = v6;
    if ( v5 != 4 )
      continue;
    v8 = &v39;
    do
    {
      v8[1] = sub_3A9F10(&dword_FA0950, (unsigned __int8)v8[1], 0);
      ++v8;
    }
    while ( v8 != v43 );
    v9 = *a1;
    v10 = *(_DWORD *)(*a1 - 12);
    v11 = *(_DWORD *)(*a1 - 8);
    v12 = v10 + 1;
    v13 = ((v42 >> 2) & 0xF) + 16 * v41;
    v14 = ((v41 >> 4) & 3) + 4 * v40;
    v15 = v43[0] + (v42 << 6);
    v36 = v14;
    v37 = v13;
    v38 = v15;
    if ( v10 + 1 > v11 || *(int *)(v9 - 4) > 0 )
    {
      v33 = v10 + 1;
      sub_3AB2C0(a1, v12);
      v9 = *a1;
      v12 = v33;
      v10 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v9 + v10) = v14;
    v16 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v16 - 12) = v12;
      *(_DWORD *)(v16 - 4) = 0;
      *(_BYTE *)(v16 + v12) = 0;
      v16 = *a1;
    }
    v17 = *(_DWORD *)(v16 - 12);
    v18 = v17 + 1;
    if ( (unsigned int)(v17 + 1) > *(_DWORD *)(v16 - 8) || *(int *)(v16 - 4) > 0 )
    {
      sub_3AB2C0(a1, v17 + 1);
      v16 = *a1;
      v17 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v16 + v17) = v13;
    v19 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v19 - 12) = v18;
      *(_DWORD *)(v19 - 4) = 0;
      *(_BYTE *)(v19 + v18) = 0;
      v19 = *a1;
    }
    v20 = *(_DWORD *)(v19 - 12);
    v21 = v20 + 1;
    if ( (unsigned int)(v20 + 1) > *(_DWORD *)(v19 - 8) || *(int *)(v19 - 4) > 0 )
    {
      sub_3AB2C0(a1, v20 + 1);
      v19 = *a1;
      v20 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v19 + v20) = v15;
    v22 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v22 - 12) = v21;
      *(_DWORD *)(v22 - 4) = 0;
      *(_BYTE *)(v22 + v21) = 0;
    }
    v5 = 0;
  }
  if ( v5 )
  {
    if ( v5 <= 3 )
      memset(&v40 + v5, 0, 4 - v5);
    v23 = &v39;
    do
    {
      v23[1] = sub_3A9F10(&dword_FA0950, (unsigned __int8)v23[1], 0);
      ++v23;
    }
    while ( v23 != v43 );
    v37 = ((v42 >> 2) & 0xF) + 16 * v41;
    v36 = ((v41 >> 4) & 3) + 4 * v40;
    v38 = v43[0] + (v42 << 6);
    if ( v5 != 1 )
    {
      v24 = (char *)&v35 + 3;
      v25 = (char *)&v35 + v5 + 2;
      do
      {
        v26 = *a1;
        v28 = *++v24;
        v27 = v28;
        v29 = *(_DWORD *)(*a1 - 12);
        v30 = v29 + 1;
        if ( (unsigned int)(v29 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v26 - 4) > 0 )
        {
          sub_3AB2C0(a1, v29 + 1);
          v26 = *a1;
          v29 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v26 + v29) = v27;
        v31 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v31 - 4) = 0;
          *(_DWORD *)(v31 - 12) = v30;
          *(_BYTE *)(v31 + v30) = 0;
        }
      }
      while ( v24 != v25 );
    }
  }
  return a1;
}


// ===== DATA _ZN4Util12EMPTY_STRINGE_ptr @ 0x481640 =====
// hex: 90fbf900e8ad4300006f4300988b4200b889420004ccf9000cccf90014ccf900
// ===== DATA _ZN4Util12EMPTY_STRINGE @ 0xf9fb90 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
