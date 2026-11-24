// ===== _ZN18ExternalServerFileC1ERKSs @ 0x30037c =====
// Alternative name is '_ZN18ExternalServerFileC2ERKSs'
_DWORD *__fastcall ExternalServerFile::ExternalServerFile(_DWORD *a1, int a2)
{
  unsigned int v4; // r0
  size_t v5; // r8
  void *v6; // r10
  void *v7; // r0
  unsigned int *v9; // r3
  int v10; // r2
  int v11; // [sp+4h] [bp-4h] BYREF

  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[5] = 0;
  a1[4] = 1065353216;
  v4 = sub_3AC360(a1 + 4, 10);
  a1[1] = v4;
  if ( v4 >= 0x40000000 )
    sub_3AC550(v4);
  v5 = 4 * v4;
  v6 = (void *)operator new(4 * v4);
  memset(v6, 0, v5);
  *a1 = v6;
  a1[6] = &dword_FAFC44;
  sub_3AB8DC(&v11, a2);
  sub_3AB500(&v11, "/external_servers.txt", 21);
  sub_3A9DD0(a1 + 6, &v11);
  v7 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== _ZN18ExternalServerFile4saveEv @ 0x300434 =====
FILE *__fastcall ExternalServerFile::save(const char **this)
{
  FILE *result; // r0
  FILE *v3; // r7
  int **i; // r5

  result = fopen(*(this + 6), "w");
  v3 = result;
  if ( result )
  {
    for ( i = (int **)*(this + 2); i; i = (int **)*i )
      fprintf(v3, "%d:%s:%s:%d\n", *i[2], (const char *)i[2][1], (const char *)i[2][7], i[2][9]);
    return (FILE *)j_fclose(v3);
  }
  return result;
}


// ===== _ZN18ExternalServerFile18getExternalServersEv @ 0x30048c =====
void __fastcall ExternalServerFile::getExternalServers(ExternalServerFile *this)
{
  ;
}


// ===== _ZN18ExternalServerFile10editServerEiRKSsS1_i @ 0x300490 =====
FILE *__fastcall ExternalServerFile::editServer(int a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v5; // r5
  int v9; // r1
  int v10; // r3
  _DWORD *v11; // r4
  unsigned int v12; // r3

  v5 = *(_DWORD *)(a1 + 4);
  v9 = a2 % v5;
  v10 = *(_DWORD *)(*(_DWORD *)a1 + 4 * v9);
  if ( !v10 )
    return ExternalServerFile::save((const char **)a1);
  v11 = *(_DWORD **)v10;
  v12 = *(_DWORD *)(*(_DWORD *)v10 + 4);
  while ( v12 != a2 )
  {
    v11 = (_DWORD *)*v11;
    if ( v11 )
    {
      v12 = v11[1];
      if ( v9 == v12 % v5 )
        continue;
    }
    return ExternalServerFile::save((const char **)a1);
  }
  sub_3AB964(v11[2] + 4, a3);
  sub_3AB964(v11[2] + 28, a4);
  *(_DWORD *)(v11[2] + 36) = a5;
  return ExternalServerFile::save((const char **)a1);
}


// ===== _ZN18ExternalServerFile12removeServerEi @ 0x300508 =====
unsigned int __fastcall ExternalServerFile::removeServer(ExternalServerFile *this, unsigned int a2)
{
  unsigned int v3; // r6
  unsigned int result; // r0
  unsigned int v7; // r1
  int v8; // r9
  int v9; // r3
  _DWORD *v10; // r4
  int v11; // r11
  ExternalServerFile **v12; // r1
  ExternalServerFile *i; // r5
  _DWORD *v14; // r7
  int v15; // r1
  _DWORD *v16; // r5
  int v17; // r3
  void *v18; // r0
  int v19; // r3
  void *v20; // r0
  int v21; // r3
  void *v22; // r0
  int v23; // r3
  void *v24; // r0
  int v25; // r3
  void *v26; // r0
  int v27; // r1
  ExternalServerFile *v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2

  v3 = *((_DWORD *)this + 1);
  v7 = a2 % v3;
  result = a2 / v3;
  v8 = *(_DWORD *)this;
  v9 = *(_DWORD *)(*(_DWORD *)this + 4 * v7);
  if ( !v9 )
    return result;
  v10 = *(_DWORD **)v9;
  result = *(_DWORD *)(*(_DWORD *)v9 + 4);
  while ( result != a2 )
  {
    v10 = (_DWORD *)*v10;
    if ( v10 )
    {
      result = v10[1];
      if ( v7 == result % v3 )
        continue;
    }
    return result;
  }
  v11 = result % v3;
  v12 = (ExternalServerFile **)(v8 + 4 * (result % v3));
  for ( i = *v12; *(_DWORD **)i != v10; i = *(ExternalServerFile **)i )
    ;
  v14 = (_DWORD *)*v10;
  if ( *(ExternalServerFile **)(v8 + 4 * (result % v3)) != i )
  {
    if ( v14 )
    {
      v15 = v14[1] % v3;
      if ( v11 != v15 )
      {
        *(_DWORD *)(v8 + 4 * v15) = i;
        v14 = (_DWORD *)*v10;
      }
    }
    goto LABEL_14;
  }
  if ( !v14 )
  {
    v28 = i;
    goto LABEL_25;
  }
  v27 = v14[1] % v3;
  if ( v11 != v27 )
  {
    *(_DWORD *)(v8 + 4 * v27) = i;
    v12 = (ExternalServerFile **)(*(_DWORD *)this + 4 * (result % v3));
    v28 = *(ExternalServerFile **)(*(_DWORD *)this + 4 * v11);
LABEL_25:
    if ( v28 == (ExternalServerFile *)((char *)this + 8) )
      *((_DWORD *)this + 2) = v14;
    *v12 = 0;
    v14 = (_DWORD *)*v10;
  }
LABEL_14:
  *(_DWORD *)i = v14;
  v16 = (_DWORD *)v10[2];
  if ( v16 )
  {
    v17 = v16[8];
    v18 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) != &dword_FAFC38 )
    {
      v29 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v18);
    }
    v19 = v16[7];
    v20 = (void *)(v19 - 12);
    if ( (int *)(v19 - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(v19 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v20);
    }
    v21 = v16[4];
    v22 = (void *)(v21 - 12);
    if ( (int *)(v21 - 12) != &dword_FAFC38 )
    {
      v33 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 <= 0 )
        operator delete(v22);
    }
    v23 = v16[2];
    v24 = (void *)(v23 - 12);
    if ( (int *)(v23 - 12) != &dword_FAFC38 )
    {
      v35 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v24);
    }
    v25 = v16[1];
    v26 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v37 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 <= 0 )
        operator delete(v26);
    }
    operator delete(v16);
  }
  v10[2] = 0;
  operator delete(v10);
  --*((_DWORD *)this + 3);
  return (unsigned int)ExternalServerFile::save((const char **)this);
}


// ===== _ZN18ExternalServerFile9addServerERKSsS1_i @ 0x3113a8 =====
FILE *__fastcall ExternalServerFile::addServer(const char **a1, int a2, int a3, unsigned int a4)
{
  const char *v6; // r5
  unsigned int i; // r4
  int v8; // r3
  _DWORD *v9; // r6
  unsigned int v10; // r7
  unsigned int **v11; // r0
  unsigned int v12; // r5
  unsigned int **v13; // r6
  unsigned int *v14; // r4
  unsigned __int8 *v15; // r2
  int v16; // r3
  int v17; // r5
  unsigned __int8 *v18; // lr
  int v19; // r3
  int v20; // r0
  int v21; // t1
  _BOOL4 v22; // r1
  bool v24; // zf
  unsigned int *v25; // r5
  char v29[4]; // [sp+10h] [bp-Ch] BYREF
  unsigned int v30; // [sp+14h] [bp-8h] BYREF

  v30 = 1;
  v6 = a1[1];
  for ( i = 1; i != 60000; ++i )
  {
    v8 = *(_DWORD *)&(*a1)[4 * (i % (unsigned int)v6)];
    if ( !v8 )
    {
LABEL_7:
      v30 = i;
      goto LABEL_8;
    }
    v9 = *(_DWORD **)v8;
    v10 = *(_DWORD *)(*(_DWORD *)v8 + 4);
    while ( i != v10 )
    {
      v9 = (_DWORD *)*v9;
      if ( v9 )
      {
        v10 = v9[1];
        if ( i % (unsigned int)v6 == v10 % (unsigned int)v6 )
          continue;
      }
      goto LABEL_7;
    }
  }
  v30 = 60000;
LABEL_8:
  v11 = (unsigned int **)std::__detail::_Map_base<int,std::pair<int const,std::unique_ptr<ExternalServer>>,std::allocator<std::pair<int const,std::unique_ptr<ExternalServer>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
                           a1,
                           &v30);
  v12 = v30;
  v13 = v11;
  v14 = (unsigned int *)operator new(0x28u);
  *v14 = v12;
  sub_3AB8DC(v14 + 1, a2);
  v14[2] = (unsigned int)&dword_FAFC44;
  v14[4] = (unsigned int)&dword_FAFC44;
  sub_3AB8DC(v14 + 7, a3);
  v15 = (unsigned __int8 *)v14[7];
  v14[8] = (unsigned int)&dword_FAFC44;
  v14[9] = a4;
  v16 = *((_DWORD *)v15 - 3);
  if ( v16 )
  {
    v17 = 0;
    v18 = &v15[v16];
    v19 = 0;
    while ( 1 )
    {
      v21 = *v15++;
      v20 = v21;
      v22 = (unsigned __int8)(v21 - 48) <= 9u;
      if ( v19++ > 2 )
        v22 = 0;
      if ( !v22 )
      {
        v24 = v17 == 2;
        if ( v17 <= 2 )
          v24 = v20 == 46;
        v19 = 0;
        ++v17;
        if ( !v24 )
          break;
      }
      if ( v15 == v18 )
        goto LABEL_18;
    }
    sub_2E341C((int)v14);
  }
  else
  {
LABEL_18:
    sub_3AB964(v14 + 8, v14 + 7);
  }
  v25 = *v13;
  *v13 = v14;
  if ( v25 )
  {
    sub_3AA720(v25[8] - 12, v29);
    sub_3AA720(v25[7] - 12, v29);
    sub_3AA720(v25[4] - 12, v29);
    sub_3AA720(v25[2] - 12, v29);
    sub_3AA720(v25[1] - 12, v29);
    operator delete(v25);
  }
  return ExternalServerFile::save(a1);
}


// ===== _ZN18ExternalServerFile4loadEv @ 0x3114f4 =====
FILE *__fastcall ExternalServerFile::load(const char **this)
{
  FILE *result; // r0
  FILE *v2; // r10
  int v3; // r2
  const char **v4; // r0
  int *v5; // r0
  int v6; // r0
  unsigned int v7; // r2
  const char **v8; // r0
  const char **v9; // r2
  const char **v10; // r3
  int v11; // r1
  int v12; // t1
  void *v13; // r0
  void *v14; // r0
  int v15; // r0
  bool v16; // zf
  unsigned int **v17; // r0
  unsigned __int8 *v18; // r1
  int v19; // r2
  int v20; // lr
  unsigned __int8 *v21; // r12
  unsigned __int8 *v22; // r3
  int v23; // r0
  int v24; // r1
  int v25; // t1
  _BOOL4 v26; // r2
  bool v28; // zf
  unsigned int *v29; // r0
  unsigned int *v30; // r1
  int v31; // r6
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  int v36; // [sp+0h] [bp-1C4h]
  unsigned int v37; // [sp+8h] [bp-1BCh]
  const char **v38; // [sp+8h] [bp-1BCh]
  int v39; // [sp+Ch] [bp-1B8h]
  const char **v40; // [sp+Ch] [bp-1B8h]
  unsigned int *v41; // [sp+48h] [bp-17Ch]
  unsigned int **v43; // [sp+50h] [bp-174h]
  char v44[4]; // [sp+64h] [bp-160h] BYREF
  int v45; // [sp+68h] [bp-15Ch] BYREF
  int v46; // [sp+6Ch] [bp-158h] BYREF
  int *v47; // [sp+70h] [bp-154h] BYREF
  char *v48; // [sp+74h] [bp-150h] BYREF
  const char **v49; // [sp+78h] [bp-14Ch]
  const char **v50; // [sp+7Ch] [bp-148h]
  int (**v51)(); // [sp+80h] [bp-144h] BYREF
  int v52; // [sp+84h] [bp-140h]
  int (**v53)(); // [sp+88h] [bp-13Ch]
  _DWORD v54[7]; // [sp+8Ch] [bp-138h] BYREF
  char v55[4]; // [sp+A8h] [bp-11Ch] BYREF
  int v56; // [sp+ACh] [bp-118h]
  int v57; // [sp+B0h] [bp-114h] BYREF
  _DWORD v58[5]; // [sp+B4h] [bp-110h] BYREF
  char v59; // [sp+C8h] [bp-FCh]
  int v60; // [sp+124h] [bp-A0h]
  char v61; // [sp+128h] [bp-9Ch]
  char v62; // [sp+129h] [bp-9Bh]
  int v63; // [sp+12Ch] [bp-98h]
  int v64; // [sp+130h] [bp-94h]
  int v65; // [sp+134h] [bp-90h]
  int v66; // [sp+138h] [bp-8Ch]
  char s[128]; // [sp+13Ch] [bp-88h] BYREF

  std::_Hashtable<int,std::pair<int const,std::unique_ptr<ExternalServer>>,std::allocator<std::pair<int const,std::unique_ptr<ExternalServer>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::clear((int)this);
  result = fopen(*(this + 6), "r");
  v2 = result;
  if ( result )
  {
    while ( 1 )
    {
      if ( !fgets(s, 128, v2) )
        return (FILE *)fclose(v2);
      if ( strlen(s) <= 2 )
        continue;
      sub_3AC20C(&v48, s, &v46);
      sub_39B3B8(v58);
      v61 = 0;
      v60 = 0;
      v62 = 0;
      v63 = 0;
      v64 = 0;
      v65 = 0;
      v66 = 0;
      v51 = off_48071C;
      v58[0] = off_480730;
      v52 = 0;
      sub_37E8AC((char *)&dword_34 + (_DWORD)&v51, 0);
      v53 = off_4806F4;
      v58[0] = off_480708;
      sub_37E8AC(v58, 0);
      v51 = off_4807AC;
      v58[0] = off_4807D4;
      v53 = off_4807C0;
      memset(&v54[1], 0, 24);
      v54[0] = off_47F718;
      sub_39CE7C(v55);
      v56 = 0;
      v3 = *((_DWORD *)v48 - 3);
      v54[0] = off_4805F0;
      sub_3ABE5C(&v57, v48, v3, &v47);
      v56 = 24;
      sub_39E4F8(v54, v57, 0, 0, v36);
      sub_37E8AC(v58, v54);
      sub_3AA720(v48 - 12, &v47);
      v48 = 0;
      v49 = 0;
      v50 = 0;
      if ( (v59 & 2) != 0 )
        goto LABEL_26;
      do
      {
        v47 = &dword_FAFC44;
        sub_369FF0(&v51, &v47, 58);
        v6 = sub_3AA250((int)&v47, " \n\r\t", -1, 4u);
        v7 = *(v47 - 3);
        if ( v6 + 1 > v7 )
          sub_3AC884("basic_string::erase");
        sub_3AA778(&v47, v6 + 1, v7 - (v6 + 1), 0);
        if ( !sub_3AA440((int)&v47, byte_3DA938) )
        {
          sub_3AA720(v47 - 3, &v46);
          v8 = (const char **)v48;
          v9 = v49;
          if ( ((char *)v49 - v48) >> 2 != 4 )
            goto LABEL_19;
          goto LABEL_29;
        }
        v4 = v49;
        if ( v49 == v50 )
        {
          std::vector<std::string>::_M_emplace_back_aux<std::string const&>(&v48, (int)&v47);
        }
        else
        {
          if ( v49 )
          {
            sub_3AB8DC(v49, &v47);
            v4 = v49;
          }
          v49 = v4 + 1;
        }
        v5 = v47 - 3;
        if ( v47 - 3 != &dword_FAFC38 )
        {
          v32 = (unsigned int *)(v47 - 1);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 <= 0 )
            operator delete(v5);
        }
      }
      while ( (v59 & 2) == 0 );
      v8 = (const char **)v48;
      v9 = v49;
      if ( ((char *)v49 - v48) >> 2 != 4 )
        goto LABEL_19;
LABEL_29:
      v45 = strtol(*v8, 0, 0);
      sub_3AB8DC(&v46, v48 + 4);
      sub_3AB8DC(&v47, v48 + 8);
      v15 = strtol(*((const char **)v48 + 3), 0, 0);
      v16 = v15 == 0;
      if ( v15 )
        v16 = v45 == 0;
      if ( v16 )
        goto LABEL_33;
      v39 = v15;
      v17 = (unsigned int **)std::__detail::_Map_base<int,std::pair<int const,std::unique_ptr<ExternalServer>>,std::allocator<std::pair<int const,std::unique_ptr<ExternalServer>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
                               this,
                               (unsigned int *)&v45);
      v37 = v45;
      v43 = v17;
      v41 = (unsigned int *)operator new(0x28u);
      *v41 = v37;
      sub_3AB8DC(v41 + 1, &v46);
      v41[2] = (unsigned int)&dword_FAFC44;
      v41[4] = (unsigned int)&dword_FAFC44;
      sub_3AB8DC(v41 + 7, &v47);
      v18 = (unsigned __int8 *)v41[7];
      v41[9] = v39;
      v19 = *((_DWORD *)v18 - 3);
      v41[8] = (unsigned int)&dword_FAFC44;
      if ( !v19 )
      {
LABEL_45:
        sub_3AB964(v41 + 8, v41 + 7);
        goto LABEL_46;
      }
      v20 = 0;
      v21 = &v18[v19];
      v22 = v18;
      v23 = 0;
      while ( 1 )
      {
        v25 = *v22++;
        v24 = v25;
        v26 = (unsigned __int8)(v25 - 48) <= 9u;
        if ( v23++ > 2 )
          v26 = 0;
        if ( v26 )
          goto LABEL_44;
        v28 = v20 == 2;
        if ( v20 <= 2 )
          v28 = v24 == 46;
        if ( !v28 )
          break;
        ++v20;
        v23 = 0;
LABEL_44:
        if ( v22 == v21 )
          goto LABEL_45;
      }
      sub_2E341C((int)v41);
LABEL_46:
      v29 = *v43;
      *v43 = v41;
      if ( v29 )
        sub_2E3B9C(v29);
LABEL_33:
      sub_3AA720(v47 - 3, v44);
      sub_3AA720(v46 - 12, v44);
      v8 = (const char **)v48;
      v9 = v49;
LABEL_19:
      if ( v8 != v9 )
      {
        v10 = v8;
        do
        {
          v12 = (int)*v10++;
          v11 = v12;
          v13 = (void *)(v12 - 12);
          if ( (int *)(v12 - 12) != &dword_FAFC38 )
          {
            v30 = (unsigned int *)(v11 - 4);
            __dmb(0xFu);
            do
              v31 = __ldrex(v30);
            while ( __strex(v31 - 1, v30) );
            __dmb(0xFu);
            if ( v31 <= 0 )
            {
              v40 = v9;
              v38 = v10;
              operator delete(v13);
              v10 = v38;
              v9 = v40;
            }
          }
        }
        while ( v9 != v10 );
        v8 = (const char **)v48;
      }
      if ( v8 )
        operator delete(v8);
LABEL_26:
      v14 = (void *)(v57 - 12);
      v54[0] = off_4805F0;
      v51 = off_4807AC;
      v58[0] = off_4807D4;
      v53 = off_4807C0;
      if ( (int *)(v57 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v57 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v14);
      }
      v54[0] = off_47F718;
      sub_37DD28(v55);
      v53 = off_4806F4;
      v51 = off_48071C;
      v58[0] = off_47FDD0;
      v52 = 0;
      sub_39B6CC(v58);
    }
  }
  return result;
}


