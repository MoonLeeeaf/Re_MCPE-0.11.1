// ===== _ZN12PropertyFile20savePropertiesToFileERKSsRKSt6vectorINS_8PropertyESaIS3_EE @ 0x2f49f4 =====
int __fastcall PropertyFile::savePropertiesToFile(int *a1, char **a2)
{
  int v2; // r8
  char *v4; // r5
  char *v5; // r6
  char *v6; // r11
  int v7; // r7
  char *v8; // r2
  int v9; // r0
  int (**v11)(); // [sp+24h] [bp-F8h] BYREF
  _DWORD v12[7]; // [sp+28h] [bp-F4h] BYREF
  char v13[8]; // [sp+44h] [bp-D8h] BYREF
  char v14[68]; // [sp+4Ch] [bp-D0h] BYREF
  _DWORD v15[29]; // [sp+90h] [bp-8Ch] BYREF
  char v16; // [sp+104h] [bp-18h]
  char v17; // [sp+105h] [bp-17h]
  int v18; // [sp+108h] [bp-14h]
  int v19; // [sp+10Ch] [bp-10h]
  int v20; // [sp+110h] [bp-Ch]
  int v21; // [sp+114h] [bp-8h]

  v2 = *a1;
  sub_39B3B8(v15);
  v16 = 0;
  v15[28] = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v15[0] = off_480AF8;
  sub_37E8AC(v15, 0);
  v11 = off_480B1C;
  v15[0] = off_480B30;
  sub_3A3FF4(v12);
  sub_37E8AC(v15, v12);
  if ( sub_3A466C(v12, v2, 48) )
    sub_37E4C8((char *)&v12[-1] + *(_DWORD *)((char *)v11 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v12[-1] + *(_DWORD *)((char *)v11 + 0xFFFFFFF4),
      *(_DWORD *)((char *)&v12[4] + *(_DWORD *)((char *)v11 + 0xFFFFFFF4)) | 4);
  if ( !v15[5] )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( v4 != v5 )
    {
      v6 = v4;
      do
      {
        v7 = sub_380824(&v11, *(_DWORD *)v6, *(_DWORD *)(*(_DWORD *)v6 - 12));
        sub_380824(v7, ":", 1);
        v8 = (char *)(v6 - v4);
        v6 += 8;
        v9 = sub_380824(v7, *(_DWORD *)&v8[(_DWORD)(v4 + 4)], *(_DWORD *)(*(_DWORD *)&v8[(_DWORD)(v4 + 4)] - 12));
        sub_380824(v9, "\n", 1);
      }
      while ( v5 != v6 );
    }
  }
  v11 = off_480B1C;
  v15[0] = off_480B30;
  v12[0] = off_480A40;
  sub_3A4520(v12);
  sub_368DB4(v14);
  v12[0] = off_47F718;
  sub_37DD28(v13);
  v11 = off_480AE4;
  v15[0] = off_47FDD0;
  return sub_39B6CC(v15);
}


// ===== _ZN12PropertyFile21savePropertyMapToFileERKSsRKSt3mapISsSsSt4lessISsESaISt4pairIS0_SsEEE @ 0x2f4b6c =====
int __fastcall PropertyFile::savePropertyMapToFile(int *a1, int a2)
{
  int v2; // r8
  int v4; // r10
  int i; // r5
  int v6; // r11
  int v7; // r0
  int (**v9)(); // [sp+1Ch] [bp-F8h] BYREF
  _DWORD v10[7]; // [sp+20h] [bp-F4h] BYREF
  _BYTE v11[8]; // [sp+3Ch] [bp-D8h] BYREF
  _BYTE v12[68]; // [sp+44h] [bp-D0h] BYREF
  _DWORD v13[29]; // [sp+88h] [bp-8Ch] BYREF
  char v14; // [sp+FCh] [bp-18h]
  char v15; // [sp+FDh] [bp-17h]
  int v16; // [sp+100h] [bp-14h]
  int v17; // [sp+104h] [bp-10h]
  int v18; // [sp+108h] [bp-Ch]
  int v19; // [sp+10Ch] [bp-8h]

  v2 = *a1;
  sub_39B3B8(v13);
  v14 = 0;
  v13[28] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v13[0] = off_480AF8;
  sub_37E8AC(v13, 0);
  v9 = off_480B1C;
  v13[0] = off_480B30;
  sub_3A3FF4(v10);
  sub_37E8AC(v13, v10);
  if ( sub_3A466C(v10, v2, 48) )
    sub_37E4C8((char *)&v10[-1] + *(_DWORD *)((char *)v9 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v10[-1] + *(_DWORD *)((char *)v9 + 0xFFFFFFF4),
      *(_DWORD *)((char *)&v10[4] + *(_DWORD *)((char *)v9 + 0xFFFFFFF4)) | 4);
  if ( !v13[5] )
  {
    v4 = *(_DWORD *)(a2 + 12);
    for ( i = a2 + 4; i != v4; v4 = sub_37F364(v4) )
    {
      v6 = sub_380824(&v9, *(_DWORD *)(v4 + 16), *(_DWORD *)(*(_DWORD *)(v4 + 16) - 12));
      sub_380824(v6, ":", 1);
      v7 = sub_380824(v6, *(_DWORD *)(v4 + 20), *(_DWORD *)(*(_DWORD *)(v4 + 20) - 12));
      sub_380824(v7, "\n", 1);
    }
  }
  v9 = off_480B1C;
  v13[0] = off_480B30;
  v10[0] = off_480A40;
  sub_3A4520(v10);
  sub_368DB4(v12);
  v10[0] = off_47F718;
  sub_37DD28(v11);
  v9 = off_480AE4;
  v13[0] = off_47FDD0;
  return sub_39B6CC(v13);
}


// ===== _ZN12PropertyFile22readPropertiesFromFileERKSs @ 0x31018c =====
int ***__fastcall PropertyFile::readPropertiesFromFile(int ***a1, int *a2)
{
  int v3; // r11
  int v4; // r2
  _DWORD *v5; // r0
  int v6; // r12
  _BYTE *v7; // r5
  int **v8; // r3
  int **v9; // r7
  int **v10; // r4
  int *v11; // r3
  int *v12; // r0
  int *v13; // r0
  int **v14; // r0
  int **v16; // r3
  int *v17; // r0
  unsigned int *v18; // r3
  int v19; // r1
  unsigned int *v20; // r3
  int v21; // r1
  int v22; // [sp+0h] [bp-40h]
  char v23[4]; // [sp+24h] [bp-1Ch] BYREF
  int *v24; // [sp+28h] [bp-18h] BYREF
  int *v25; // [sp+2Ch] [bp-14h] BYREF
  int *v26; // [sp+30h] [bp-10h] BYREF
  int **v27; // [sp+34h] [bp-Ch] BYREF
  int **v28; // [sp+38h] [bp-8h]
  int **v29; // [sp+3Ch] [bp-4h]
  int (**v30)(); // [sp+40h] [bp+0h] BYREF
  int v31; // [sp+44h] [bp+4h]
  _DWORD v32[7]; // [sp+48h] [bp+8h] BYREF
  char v33[8]; // [sp+64h] [bp+24h] BYREF
  char v34[68]; // [sp+6Ch] [bp+2Ch] BYREF
  _DWORD v35[29]; // [sp+B0h] [bp+70h] BYREF
  char v36; // [sp+124h] [bp+E4h]
  char v37; // [sp+125h] [bp+E5h]
  int v38; // [sp+128h] [bp+E8h]
  int v39; // [sp+12Ch] [bp+ECh]
  int v40; // [sp+130h] [bp+F0h]
  int v41; // [sp+134h] [bp+F4h]
  _BYTE v42[4]; // [sp+138h] [bp+F8h] BYREF

  v3 = *a2;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  sub_39B3B8(v35);
  v36 = 0;
  v35[28] = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v30 = off_480A84;
  v35[0] = off_480A98;
  v31 = 0;
  sub_37E8AC((char *)&dword_70 + (_DWORD)&v30, 0);
  v30 = off_480ABC;
  v35[0] = off_480AD0;
  sub_3A3FF4(v32);
  sub_37E8AC(v35, v32);
  if ( sub_3A466C(v32, v3, 8) )
    sub_37E4C8((char *)&v30 + *(_DWORD *)((char *)v30 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v30 + *(_DWORD *)((char *)v30 + 0xFFFFFFF4),
      *(int *)((char *)&v30 + *(_DWORD *)((char *)v30 + 0xFFFFFFF4) + 20) | 4);
  if ( !v35[5] )
  {
    v24 = &dword_FAFC44;
    while ( 1 )
    {
      v7 = *(_BYTE **)&v42[*(_DWORD *)((char *)v30 + 0xFFFFFFF4) - 124];
      if ( !v7 )
        sub_3AC59C(v42);
      if ( v7[28] )
      {
        v4 = (unsigned __int8)v7[39];
      }
      else
      {
        sub_369238(v7);
        v4 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v7 + 24))(v7, 10);
      }
      v5 = (_DWORD *)sub_369FF0(&v30, &v24, v4);
      if ( (*(_DWORD *)((char *)v5 + *(_DWORD *)(*v5 - 12) + 20) & 5) != 0 )
        break;
      v6 = sub_3A9E38((int)&v24, ":");
      if ( v6 != -1 )
      {
        v22 = v6;
        sub_3ABC84(&v25, &v24, 0);
        if ( v22 + 1 > (unsigned int)*(v24 - 3) )
          sub_3AC884("basic_string::substr");
        sub_3ABC84(&v26, &v24, v22 + 1);
        v16 = v28;
        if ( v28 == v29 )
        {
          std::vector<PropertyFile::Property>::_M_emplace_back_aux<PropertyFile::Property>((void **)&v27, &v25);
          v17 = v26;
        }
        else
        {
          v17 = v26;
          if ( v28 )
          {
            v17 = &dword_FAFC44;
            *v28 = v25;
            v25 = &dword_FAFC44;
            v16[1] = v26;
            v26 = &dword_FAFC44;
          }
          v28 = v16 + 2;
        }
        sub_3AA720(v17 - 3, v23);
        sub_3AA720(v25 - 3, v23);
      }
    }
    sub_3AA720(v24 - 3, &v25);
  }
  v8 = v27;
  v27 = 0;
  *a1 = v8;
  v30 = off_480ABC;
  a1[1] = v28;
  v35[0] = off_480AD0;
  v28 = 0;
  a1[2] = v29;
  v29 = 0;
  v32[0] = off_480A40;
  sub_3A4520(v32);
  sub_368DB4(v34);
  v32[0] = off_47F718;
  sub_37DD28(v33);
  v30 = off_480A84;
  v31 = 0;
  v35[0] = off_47FDD0;
  sub_39B6CC(v35);
  v9 = v28;
  if ( v27 == v28 )
  {
    v14 = v27;
  }
  else
  {
    v10 = v27;
    do
    {
      v11 = v10[1];
      v12 = v11 - 3;
      if ( v11 - 3 != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(v11 - 1);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v12);
      }
      v13 = *v10 - 3;
      if ( v13 != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(*v10 - 1);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v13);
      }
      v10 += 2;
    }
    while ( v9 != v10 );
    v14 = v27;
  }
  if ( v14 )
    operator delete(v14);
  return a1;
}


// ===== _ZN12PropertyFile23readPropertyMapFromFileERKSs @ 0x314c68 =====
_DWORD *__fastcall PropertyFile::readPropertyMapFromFile(_DWORD *a1, int *a2)
{
  int **v3; // r8
  int **v4; // r10
  int *v5; // r7
  int *v6; // r6
  _DWORD *v7; // r5
  size_t v8; // r4
  _DWORD *v9; // r0
  size_t v10; // r11
  size_t v11; // r2
  int v12; // r0
  _DWORD *v13; // r1
  const void *v14; // r0
  size_t v15; // r5
  size_t v16; // r2
  int v17; // r0
  int **v18; // r1
  int **v19; // r6
  int **v20; // r7
  int *v21; // r0
  int *v22; // r3
  int v23; // r5
  int **v24; // r4
  int *v25; // r3
  int *v26; // r0
  int *v27; // r0
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  int **v33; // [sp+Ch] [bp-50h]
  _DWORD *v34; // [sp+24h] [bp-38h]
  int **v35; // [sp+30h] [bp-2Ch] BYREF
  int **v36; // [sp+34h] [bp-28h] BYREF
  void *v37; // [sp+38h] [bp-24h]
  int v38; // [sp+40h] [bp-1Ch] BYREF
  int v39; // [sp+44h] [bp-18h] BYREF
  int *v40; // [sp+48h] [bp-14h]
  int *v41; // [sp+4Ch] [bp-10h]
  int *v42; // [sp+50h] [bp-Ch]
  int v43; // [sp+54h] [bp-8h]

  v39 = 0;
  v41 = &v39;
  v42 = &v39;
  v40 = 0;
  v43 = 0;
  PropertyFile::readPropertiesFromFile(&v36, a2);
  v3 = v36;
  if ( v36 != v37 )
  {
    v4 = (int **)v37;
    v33 = v36 + 1;
    v34 = a1;
    while ( 1 )
    {
      v5 = v40;
      if ( v40 )
      {
        v6 = &v39;
        v7 = *(v33 - 1);
        v8 = *(v7 - 3);
        do
        {
          v9 = (_DWORD *)v5[4];
          v10 = *(v9 - 3);
          if ( v8 >= v10 )
            v11 = *(v9 - 3);
          else
            v11 = v8;
          v12 = memcmp(v9, v7, v11);
          if ( !v12 )
            v12 = v10 - v8;
          if ( v12 < 0 )
            v5 = (int *)v5[3];
          else
            v6 = v5;
          if ( v12 >= 0 )
            v5 = (int *)v5[2];
        }
        while ( v5 );
        if ( v6 != &v39 )
        {
          v13 = (_DWORD *)v6[4];
          v14 = v7;
          v15 = *(v13 - 3);
          if ( v8 >= v15 )
            v16 = *(v13 - 3);
          else
            v16 = v8;
          v17 = memcmp(v14, v13, v16);
          if ( !v17 )
            v17 = v8 - v15;
          if ( v17 >= 0 )
            goto LABEL_23;
        }
      }
      else
      {
        v6 = &v39;
      }
      v35 = v3;
      v6 = (int *)std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                    &v38,
                    (int)v6,
                    (int)&unk_3F080C,
                    (int *)&v35);
LABEL_23:
      v18 = v33;
      v3 += 2;
      v33 += 2;
      sub_3AB964(v6 + 5, v18);
      if ( v4 == v3 )
      {
        a1 = v34;
        v19 = (int **)v37;
        v20 = v36;
        goto LABEL_25;
      }
    }
  }
  v19 = v36;
  v20 = v36;
LABEL_25:
  v21 = v40;
  a1[1] = 0;
  a1[2] = 0;
  a1[5] = 0;
  a1[3] = a1 + 1;
  a1[4] = a1 + 1;
  if ( v21 )
  {
    a1[2] = v21;
    v22 = v42;
    v23 = v43;
    a1[3] = v41;
    a1[4] = v22;
    *(_DWORD *)&byte_4[(_DWORD)v21] = a1 + 1;
    v40 = 0;
    v41 = &v39;
    v42 = &v39;
    a1[5] = v23;
    v43 = 0;
  }
  if ( v19 != v20 )
  {
    v24 = v20;
    do
    {
      v25 = v24[1];
      v26 = v25 - 3;
      if ( v25 - 3 != &dword_FAFC38 )
      {
        v29 = (unsigned int *)(v25 - 1);
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        __dmb(0xFu);
        if ( v30 <= 0 )
          operator delete(v26);
      }
      v27 = *v24 - 3;
      if ( v27 != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(*v24 - 1);
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 <= 0 )
          operator delete(v27);
      }
      v24 += 2;
    }
    while ( v19 != v24 );
    v19 = v36;
  }
  if ( v19 )
    operator delete(v19);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)&v38,
    v40);
  return a1;
}


