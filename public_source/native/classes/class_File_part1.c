// ===== _ZN4File20deleteEmptyDirectoryERKSs @ 0x2bc4cc =====
bool __fastcall File::deleteEmptyDirectory(const char **a1)
{
  return rmdir(*a1) == 0;
}


// ===== _ZN4File11isDirectoryERK4stat @ 0x2bc4e0 =====
int __fastcall File::isDirectory(File *this, const stat *a2)
{
  return (*((_DWORD *)this + 4) >> 14) & 1;
}


// ===== _ZN4File9forEachInERKSsbRKSt8functionIFvS1_RK4statEE @ 0x2bc508 =====
int __fastcall File::forEachIn(const char **a1, int a2, int a3)
{
  DIR *v5; // r5
  struct dirent *v6; // r0
  const char *v7; // r4
  size_t v8; // r0
  char **v9; // r0
  void *v10; // r0
  int isDirectory; // r0
  const stat *v12; // r1
  char *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v17; // r3
  int v18; // r2
  char *file; // [sp+18h] [bp-74h] BYREF
  int v21; // [sp+1Ch] [bp-70h] BYREF
  _BYTE v22[108]; // [sp+20h] [bp-6Ch] BYREF

  v5 = opendir(*a1);
  if ( !v5 )
    return 1;
  while ( 1 )
  {
    v6 = readdir(v5);
    if ( !v6 )
      break;
    v7 = &v6->d_name[8];
    if ( strcmp(&v6->d_name[8], ".") && strcmp(v7, "..") )
    {
      sub_3AB8DC(&v21, a1);
      sub_3AB500(&v21, "/", 1);
      v8 = strlen(v7);
      v9 = (char **)sub_3AB500(&v21, v7, v8);
      file = *v9;
      *v9 = (char *)&dword_FAFC44;
      v10 = (void *)(v21 - 12);
      if ( (int *)(v21 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v21 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v10);
      }
      isDirectory = stat(file, (struct stat *)v22);
      if ( a2 )
      {
        isDirectory = File::isDirectory((File *)v22, v12);
        if ( isDirectory )
          isDirectory = File::forEachIn(&file, 1, a3);
      }
      if ( !*(_DWORD *)(a3 + 8) )
        sub_3ACD68(isDirectory);
      (*(void (__fastcall **)(int, char **, _BYTE *))(a3 + 12))(a3, &file, v22);
      v13 = file - 12;
      if ( file - 12 != (char *)&dword_FAFC38 )
      {
        v14 = (unsigned int *)(file - 4);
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
  closedir(v5);
  return 0;
}


// ===== _ZN4File15deleteDirectoryERKSsb @ 0x2bc65c =====
bool __fastcall File::deleteDirectory(const char **a1)
{
  int v2; // r7
  _BOOL4 result; // r0
  void *v4[2]; // [sp+4h] [bp-18h] BYREF
  void (__fastcall *v5)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (__fastcall *v6)(int, const char **, File *); // [sp+10h] [bp-Ch]

  v6 = sub_2BC4E8;
  v5 = (void (__fastcall *)(void **, void **, int))sub_2B2F64;
  v4[0] = (void *)operator new(1u);
  v2 = File::forEachIn(a1, 1, (int)v4);
  if ( v5 )
    v5(v4, v4, 3);
  result = 0;
  if ( !v2 )
    return !File::deleteEmptyDirectory(a1);
  return result;
}


// ===== _ZN4File7getSizeERKSs @ 0x2bc770 =====
__int64 __fastcall File::getSize(const char **a1)
{
  _DWORD *v2; // r0
  __int64 v4; // [sp+0h] [bp-Ch] BYREF
  void *v5[2]; // [sp+Ch] [bp+0h] BYREF
  void (__fastcall *v6)(void **, void **, int); // [sp+14h] [bp+8h]
  void (__fastcall *v7)(_QWORD ***, const stat *, File *); // [sp+18h] [bp+Ch]

  v4 = 0;
  v2 = (_DWORD *)operator new(4u);
  *v2 = &v4;
  v5[0] = v2;
  v7 = sub_2BC6F4;
  v6 = (void (__fastcall *)(void **, void **, int))sub_2B2F98;
  File::forEachIn(a1, 1, (int)v5);
  if ( v6 )
    v6(v5, v5, 3);
  return v4;
}


// ===== _ZN4File6existsERKSs @ 0x2bc7e8 =====
bool __fastcall File::exists(const char **a1)
{
  return _access(*a1, 0) == 0;
}


// ===== _ZN4File16getRemainingSizeEP7__sFILE @ 0x2bc820 =====
FILE *__fastcall File::getRemainingSize(FILE *result)
{
  FILE *v1; // r4
  int v2; // r5
  int v3; // r6

  v1 = result;
  if ( result )
  {
    v2 = ftell(result);
    fseek(v1, 0, 2);
    v3 = ftell(v1);
    fseek(v1, v2, 0);
    return (FILE *)(v3 - v2);
  }
  return result;
}


// ===== _ZN4File9cleanPathERKSs @ 0x2bc884 =====
int *__fastcall File::cleanPath(int *a1, _DWORD *a2)
{
  int v3; // r11
  int v4; // r4
  int v5; // r6
  int v6; // r3
  bool v7; // zf
  int v8; // r3
  int v9; // r7
  bool v10; // zf
  int v11; // r3
  int v12; // r0
  int v13; // r10
  int v14; // r3
  int v16; // r3
  int v17; // r1
  int v18; // r6
  int v19; // r3
  char v20; // r6
  int v21; // r1
  int v22; // r7
  int v23; // r3

  *a1 = (int)&dword_FAFC44;
  v3 = *a2 + *(_DWORD *)(*a2 - 12);
  if ( *a2 == v3 )
    return a1;
  v4 = *a2 + 1;
  v5 = 0;
LABEL_9:
  v9 = *(unsigned __int8 *)(v4 - 1);
  v10 = v9 == 92;
  if ( v9 != 92 )
    v10 = v9 == 47;
  if ( v10 )
  {
    v5 = 1;
    goto LABEL_7;
  }
  v11 = *a1;
  v12 = *(_DWORD *)(*a1 - 12);
  v13 = v12 + 1;
  if ( (unsigned int)(v12 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v11 - 4) > 0 )
  {
    sub_3AB2C0(a1, v13);
    v11 = *a1;
    v12 = *(_DWORD *)(*a1 - 12);
  }
  *(_BYTE *)(v11 + v12) = v9;
  v14 = *a1;
  if ( (int *)(*a1 - 12) != &dword_FAFC38 )
  {
    *(_DWORD *)(v14 - 12) = v13;
    *(_DWORD *)(v14 - 4) = 0;
    *(_BYTE *)(v14 + v13) = 0;
LABEL_7:
    v8 = v4 + 1;
    if ( v3 != v4 )
      goto LABEL_8;
    return a1;
  }
  while ( 1 )
  {
    v5 = 0;
    v8 = v4 + 1;
    if ( v3 == v4 )
      return a1;
LABEL_8:
    v4 = v8;
    if ( !v5 )
      goto LABEL_9;
    v6 = *(unsigned __int8 *)(v8 - 1);
    v7 = v6 == 47;
    if ( v6 != 47 )
      v7 = v6 == 92;
    if ( v7 )
      goto LABEL_7;
    v16 = *a1;
    v17 = *(_DWORD *)(*a1 - 12);
    v18 = v17 + 1;
    if ( (unsigned int)(v17 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v16 - 4) > 0 )
    {
      sub_3AB2C0(a1, v17 + 1);
      v16 = *a1;
      v17 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v16 + v17) = 47;
    v19 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v19 - 12) = v18;
      *(_DWORD *)(v19 - 4) = 0;
      *(_BYTE *)(v19 + v18) = 0;
      v19 = *a1;
    }
    v20 = *(_BYTE *)(v4 - 1);
    v21 = *(_DWORD *)(v19 - 12);
    v22 = v21 + 1;
    if ( (unsigned int)(v21 + 1) > *(_DWORD *)(v19 - 8) || *(int *)(v19 - 4) > 0 )
    {
      sub_3AB2C0(a1, v21 + 1);
      v19 = *a1;
      v21 = *(_DWORD *)(*a1 - 12);
    }
    *(_BYTE *)(v19 + v21) = v20;
    v23 = *a1;
    if ( (int *)(*a1 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v23 - 12) = v22;
      *(_DWORD *)(v23 - 4) = 0;
      v5 = 0;
      *(_BYTE *)(v23 + v22) = 0;
      goto LABEL_7;
    }
  }
}


// ===== _ZN4File4copyERKSsS1_ @ 0x2bc9c4 =====
int __fastcall File::copy(const char **a1, int a2)
{
  _DWORD *v4; // r0
  void *v6[2]; // [sp+4h] [bp-18h] BYREF
  void (__fastcall *v7)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (*v8)(); // [sp+10h] [bp-Ch]

  v4 = (_DWORD *)operator new(8u);
  *v4 = a2;
  v4[1] = a1;
  v6[0] = v4;
  v8 = sub_2D19F8;
  v7 = (void (__fastcall *)(void **, void **, int))sub_2B2FD0;
  File::forEachIn(a1, 1, (int)v6);
  if ( v7 )
    v7(v6, v6, 3);
  return 0;
}


// ===== _ZN4File9splitPathERKSs @ 0x2d1484 =====
_DWORD *__fastcall File::splitPath(_DWORD *a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r6
  int v5; // r3
  void *v6; // r0
  unsigned __int8 *v7; // r5
  int v8; // r3
  unsigned __int8 *v9; // r9
  int v10; // r11
  int v11; // r3
  int v12; // r1
  int v13; // r3
  _DWORD *v14; // r4
  char v15; // r6
  int v16; // t1
  _DWORD *v17; // r4
  _DWORD *v18; // r2
  void *v19; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  char v25[4]; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 *v26; // [sp+10h] [bp-Ch] BYREF
  _DWORD v27[2]; // [sp+14h] [bp-8h] BYREF

  File::cleanPath((int *)&v26, a2);
  sub_3AC20C(v27, byte_3DA938, v25);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = operator new(4u);
  v4 = v3 + 4;
  *a1 = v3;
  a1[2] = v3 + 4;
  if ( v3 )
    sub_3AB8DC(v3, v27);
  v5 = v27[0];
  a1[1] = v4;
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v6);
  }
  v7 = v26;
  if ( *((int *)v26 - 1) < 0 || (sub_3AA8DC(&v26), v7 = v26, *((int *)v26 - 1) < 0) )
  {
    v8 = (int)v7;
  }
  else
  {
    sub_3AA8DC(&v26);
    v8 = (int)v26;
  }
  v9 = (unsigned __int8 *)(v8 + *(_DWORD *)(v8 - 12));
  if ( v7 != v9 )
  {
    do
    {
      v14 = (_DWORD *)a1[1];
      v16 = *v7++;
      v15 = v16;
      v11 = *(v14 - 1);
      v12 = *(_DWORD *)(v11 - 12);
      if ( v16 == 47 && v12 )
      {
        if ( v14 == (_DWORD *)a1[2] )
        {
          std::vector<std::string>::_M_emplace_back_aux<>(a1);
          v18 = (_DWORD *)a1[1];
        }
        else
        {
          *v14 = &dword_FAFC44;
          v17 = v14 + 1;
          a1[1] = v17;
          v18 = v17;
        }
        sub_3AB964(v18 - 1, (((unsigned int)v18 - *a1) & 0xFFFFFFFC) - 8 + *a1);
        v14 = (_DWORD *)a1[1];
        v15 = *(v7 - 1);
        v11 = *(v14 - 1);
        v12 = *(_DWORD *)(v11 - 12);
      }
      v10 = v12 + 1;
      if ( (unsigned int)(v12 + 1) > *(_DWORD *)(v11 - 8) || *(int *)(v11 - 4) > 0 )
      {
        sub_3AB2C0(v14 - 1, v12 + 1);
        v11 = *(v14 - 1);
        v12 = *(_DWORD *)(v11 - 12);
      }
      *(_BYTE *)(v11 + v12) = v15;
      v13 = *(v14 - 1);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v13 - 12) = v10;
        *(_DWORD *)(v13 - 4) = 0;
        *(_BYTE *)(v13 + v10) = 0;
      }
    }
    while ( v9 != v7 );
    v8 = (int)v26;
  }
  v19 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v19);
  }
  return a1;
}


// ===== _ZN4File12createFolderERKSs @ 0x2d1610 =====
int __fastcall File::createFolder(_DWORD *a1)
{
  const char **v1; // r4
  const char **v2; // r6
  const char **v3; // r0
  const char **v4; // r6
  int *v5; // r4
  int v6; // r3
  int v7; // t1
  void *v8; // r0
  void *v10; // r0
  int OneFolder; // r5
  unsigned int *v12; // r3
  int v13; // r2
  void *v14; // [sp+4h] [bp-Ch] BYREF
  const char **v15; // [sp+8h] [bp-8h]

  File::splitPath(&v14, a1);
  v1 = (const char **)v14;
  v2 = v15;
  if ( v14 == v15 )
  {
    v10 = v14;
    OneFolder = 1;
  }
  else
  {
    do
    {
      v3 = v1++;
      OneFolder = _createOneFolder(v3);
    }
    while ( OneFolder && v2 != v1 );
    v10 = v14;
    v4 = v15;
    if ( v14 != v15 )
    {
      v5 = (int *)v14;
      do
      {
        v7 = *v5++;
        v6 = v7;
        v8 = (void *)(v7 - 12);
        if ( (int *)(v7 - 12) != &dword_FAFC38 )
        {
          v12 = (unsigned int *)(v6 - 4);
          __dmb(0xFu);
          do
            v13 = __ldrex(v12);
          while ( __strex(v13 - 1, v12) );
          __dmb(0xFu);
          if ( v13 <= 0 )
            operator delete(v8);
        }
      }
      while ( v4 != (const char **)v5 );
      v10 = v14;
    }
  }
  if ( v10 )
    operator delete(v10);
  return OneFolder;
}


