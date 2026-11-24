// ===== _ZN10RegionFileC2ERKSs @ 0x19dff4 =====
// Alternative name is '_ZN10RegionFileC1ERKSs'
_DWORD *__fastcall RegionFile::RegionFile(_DWORD *a1, int a2)
{
  _DWORD *v3; // r6
  void *v4; // r0

  v3 = a1 + 2;
  a1[1] = 0;
  *a1 = &off_42AAE0;
  a1[8] = a1 + 6;
  a1[9] = a1 + 6;
  a1[2] = &dword_FAFC44;
  a1[6] = 0;
  a1[7] = 0;
  a1[10] = 0;
  sub_3AB964(a1 + 2, a2);
  sub_3AB500(v3, "/", 1);
  sub_3AB500(v3, "chunks.dat", 10);
  a1[3] = operator new[](0x1000u);
  v4 = (void *)operator new[](0x1000u);
  a1[4] = v4;
  memset(v4, 0, 0x1000u);
  return a1;
}


// ===== _ZN10RegionFile5closeEv @ 0x19e07c =====
FILE *__fastcall RegionFile::close(RegionFile *this)
{
  FILE *result; // r0

  result = (FILE *)*((_DWORD *)this + 1);
  if ( result )
  {
    result = (FILE *)fclose(result);
    *((_DWORD *)this + 1) = 0;
  }
  return result;
}


// ===== _ZN10RegionFile9readChunkEiiPPN6RakNet9BitStreamE @ 0x19e090 =====
int __fastcall RegionFile::readChunk(RegionFile *this, int a2, int a3, RakNet::BitStream **a4)
{
  int result; // r0
  signed int v7; // r0
  void *v8; // r7
  RakNet::BitStream *v9; // r4
  size_t n; // [sp+4h] [bp-8h] BYREF

  result = *(_DWORD *)(*((_DWORD *)this + 3) + 4 * (a2 + 32 * a3));
  if ( result )
  {
    fseek(*((FILE **)this + 1), result >> 8 << 12, 0);
    n = 0;
    fread(&n, 4u, 1u, *((FILE **)this + 1));
    v7 = n - 4;
    n = v7;
    if ( v7 > 0 )
    {
      v8 = (void *)operator new[](v7);
      fread(v8, 1u, n, *((FILE **)this + 1));
      v9 = (RakNet::BitStream *)operator new(0x114u);
      RakNet::BitStream::BitStream(v9, (unsigned __int8 *)v8, n, 0);
      *a4 = v9;
      return 1;
    }
    else
    {
      *a4 = 0;
      return 0;
    }
  }
  return result;
}


// ===== _ZN10RegionFile5writeEiRN6RakNet9BitStreamE @ 0x19e104 =====
int __fastcall RegionFile::write(int a1, int a2, int a3)
{
  FILE *v5; // r3
  unsigned int v7; // [sp+4h] [bp-4h] BYREF

  fseek(*(FILE **)(a1 + 4), a2 << 12, 0);
  v5 = *(FILE **)(a1 + 4);
  v7 = ((unsigned int)(*(_DWORD *)a3 + 7) >> 3) + 4;
  fwrite(&v7, 4u, 1u, v5);
  fwrite(*(const void **)(a3 + 12), 1u, (unsigned int)(*(_DWORD *)a3 + 7) >> 3, *(FILE **)(a1 + 4));
  return 1;
}


// ===== _ZN10RegionFileD2Ev @ 0x1ad998 =====
// Alternative name is '_ZN10RegionFileD1Ev'
void __fastcall RegionFile::~RegionFile(RegionFile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  *(_DWORD *)this = &off_42AAE0;
  RegionFile::close(this);
  v2 = (void *)*((_DWORD *)this + 3);
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 4);
  if ( v3 )
    operator delete[](v3);
  std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_erase(
    (int)this + 20,
    *((_DWORD **)this + 7));
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN10RegionFileD0Ev @ 0x1ada0c =====
void __fastcall RegionFile::~RegionFile(RegionFile *this)
{
  RegionFile::~RegionFile(this);
  operator delete(this);
}


// ===== _ZN10RegionFile10writeChunkEiiRN6RakNet9BitStreamE @ 0x1adba0 =====
int __fastcall RegionFile::writeChunk(RegionFile *this, int a2, int a3, RakNet::BitStream *a4)
{
  unsigned int v5; // r1
  int v6; // r3
  int v7; // r2
  int v8; // r4
  int v9; // r1
  _BOOL4 v10; // r4
  char *v11; // r11
  char *v12; // r2
  _DWORD *v13; // r9
  int v14; // r6
  int v15; // r7
  char *v16; // r1
  char *v17; // r3
  int v18; // r0
  char *v19; // r0
  char *v20; // r4
  int v21; // r11
  int v22; // r6
  _DWORD *v23; // r9
  RegionFile *v24; // r12
  int i; // r7
  char *v26; // r0
  char *v27; // r3
  RegionFile *v28; // r5
  int v29; // r1
  char *v30; // r1
  int v31; // r3
  char *v32; // r0
  int v33; // r5
  int v34; // r11
  int v35; // r11
  int v36; // r10
  char *v37; // r3
  char *v38; // r1
  int v39; // r2
  int v40; // r12
  int v41; // r11
  char *v42; // r3
  int v43; // r2
  char *v44; // r1
  int v45; // r0
  char *v46; // r0
  int whence; // [sp+Ch] [bp-30h]
  int v49; // [sp+14h] [bp-28h]
  int v50; // [sp+18h] [bp-24h]
  int off; // [sp+24h] [bp-18h]
  int v53; // [sp+30h] [bp-Ch] BYREF
  int *v54; // [sp+34h] [bp-8h] BYREF

  v50 = a2 + 32 * a3;
  v5 = (unsigned int)(*(_DWORD *)a4 + 7) >> 3;
  v6 = *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v50);
  off = 4 * v50;
  v7 = ((int)(v5 + 4) >> 12) + 1;
  v49 = v7;
  if ( v7 > 256 )
    return 0;
  v9 = v6 >> 8;
  v10 = (unsigned __int8)v6 == v7 && v6 >> 8 != 0;
  if ( !v10 )
  {
    if ( (_BYTE)v6 )
    {
      v11 = (char *)this + 24;
      v12 = (char *)*((_DWORD *)this + 7);
      v13 = (_DWORD *)((char *)this + 20);
      v14 = v6 >> 8;
      v15 = (unsigned __int8)v6 + v9;
      do
      {
        v53 = v14;
        v16 = v11;
        if ( !v12 )
          goto LABEL_19;
        v17 = v12;
        do
        {
          v18 = *((_DWORD *)v17 + 4);
          if ( v14 > v18 )
            v17 = (char *)*((_DWORD *)v17 + 3);
          else
            v16 = v17;
          if ( v14 <= v18 )
            v17 = (char *)*((_DWORD *)v17 + 2);
        }
        while ( v17 );
        if ( v16 == v11 || v14 < *((_DWORD *)v16 + 4) )
        {
LABEL_19:
          v54 = &v53;
          v19 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                          v13,
                          v16,
                          (int)&unk_3EF668,
                          &v54);
          v12 = (char *)*((_DWORD *)this + 7);
          v16 = v19;
        }
        ++v14;
        v16[20] = 1;
      }
      while ( v14 != v15 );
      v20 = v11;
    }
    else
    {
      v12 = (char *)*((_DWORD *)this + 7);
      v20 = (char *)this + 24;
    }
    v21 = 0;
    v22 = 0;
    v23 = (_DWORD *)((char *)this + 20);
    v24 = this;
    for ( i = 0; v12; i = v22 + v21 )
    {
      v26 = v20;
      v27 = v12;
      v28 = v24;
      do
      {
        v29 = *((_DWORD *)v27 + 4);
        if ( i > v29 )
          v27 = (char *)*((_DWORD *)v27 + 3);
        else
          v26 = v27;
        if ( i <= v29 )
          v27 = (char *)*((_DWORD *)v27 + 2);
      }
      while ( v27 );
      if ( v26 == v20 || i < *((_DWORD *)v26 + 4) )
        break;
      v30 = v20;
      v53 = i;
      do
      {
        v31 = *((_DWORD *)v12 + 4);
        if ( i > v31 )
          v12 = (char *)*((_DWORD *)v12 + 3);
        else
          v30 = v12;
        if ( i <= v31 )
          v12 = (char *)*((_DWORD *)v12 + 2);
      }
      while ( v12 );
      if ( v30 == v20 || i < *((_DWORD *)v30 + 4) )
      {
        v54 = &v53;
        v32 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                        v23,
                        v30,
                        (int)&unk_3EF668,
                        &v54);
        v24 = v28;
        v30 = v32;
      }
      if ( v30[20] )
      {
        if ( v49 <= ++v21 )
        {
          v33 = (int)v24;
          goto LABEL_58;
        }
      }
      else
      {
        v22 = i + 1;
        v21 = (unsigned __int8)v30[20];
      }
      v12 = (char *)*((_DWORD *)v24 + 7);
    }
    v33 = (int)v24;
    fseek(*((FILE **)v24 + 1), 0, 2);
    v34 = v49 - v21;
    if ( v34 > 0 )
    {
      v35 = v34 + v22;
      v36 = v22;
      do
      {
        fwrite(*(const void **)(v33 + 16), 4u, 0x400u, *(FILE **)(v33 + 4));
        v37 = *(char **)(v33 + 28);
        v53 = v36;
        v38 = v20;
        if ( !v37 )
          goto LABEL_56;
        do
        {
          v39 = *((_DWORD *)v37 + 4);
          if ( v36 > v39 )
            v37 = (char *)*((_DWORD *)v37 + 3);
          else
            v38 = v37;
          if ( v36 <= v39 )
            v37 = (char *)*((_DWORD *)v37 + 2);
        }
        while ( v37 );
        if ( v20 == v38 || v36 < *((_DWORD *)v38 + 4) )
        {
LABEL_56:
          v54 = &v53;
          v38 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                          (_DWORD *)(v33 + 20),
                          v38,
                          (int)&unk_3EF668,
                          &v54);
        }
        ++v36;
        v38[20] = 1;
      }
      while ( v36 != v35 );
    }
LABEL_58:
    v40 = v49;
    v41 = 0;
    *(_DWORD *)(*(_DWORD *)(v33 + 12) + 4 * v50) = v49 | (v22 << 8);
    do
    {
      v42 = *(char **)(v33 + 28);
      v43 = v41 + v22;
      v44 = v20;
      v53 = v41 + v22;
      if ( !v42 )
        goto LABEL_68;
      do
      {
        v45 = *((_DWORD *)v42 + 4);
        if ( v43 > v45 )
          v42 = (char *)*((_DWORD *)v42 + 3);
        else
          v44 = v42;
        if ( v43 <= v45 )
          v42 = (char *)*((_DWORD *)v42 + 2);
      }
      while ( v42 );
      if ( v20 == v44 || v43 < *((_DWORD *)v44 + 4) )
      {
LABEL_68:
        whence = v40;
        v54 = &v53;
        v46 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                        (_DWORD *)(v33 + 20),
                        v44,
                        (int)&unk_3EF668,
                        &v54);
        v40 = whence;
        v44 = v46;
      }
      ++v41;
      v44[20] = 0;
    }
    while ( v40 > v41 );
    RegionFile::write(v33, v22, (int)a4);
    v8 = 1;
    fseek(*(FILE **)(v33 + 4), off, 0);
    fwrite((const void *)(*(_DWORD *)(v33 + 12) + off), 4u, 1u, *(FILE **)(v33 + 4));
    return v8;
  }
  RegionFile::write((int)this, v9, (int)a4);
  return v10;
}


// ===== _ZN10RegionFile4openEv @ 0x1ade6c =====
FILE *__fastcall RegionFile::open(RegionFile *this)
{
  FILE *v2; // r0
  char *v3; // r5
  char *v4; // r3
  char *v5; // r1
  int v6; // r2
  int v7; // r7
  int v8; // r3
  int v9; // r4
  int v10; // r6
  char *v11; // r12
  char *v12; // r3
  char *v13; // r1
  int v14; // r2
  char *v15; // r0
  FILE *result; // r0
  _DWORD *v17; // r2
  _DWORD *v18; // r1
  int v19; // r0
  char *v20; // [sp+Ch] [bp-28h]
  char v21; // [sp+24h] [bp-10h] BYREF
  int v22; // [sp+28h] [bp-Ch] BYREF
  int *v23; // [sp+2Ch] [bp-8h] BYREF

  RegionFile::close(this);
  memset(*((void **)this + 3), 0, 0x1000u);
  v2 = fopen(*((const char **)this + 2), "r+b");
  *((_DWORD *)this + 1) = v2;
  if ( v2 )
  {
    fread(*((void **)this + 3), 4u, 0x400u, v2);
    v3 = (char *)this + 24;
    v4 = (char *)*((_DWORD *)this + 7);
    v5 = (char *)this + 24;
    v22 = 0;
    if ( !v4 )
      goto LABEL_11;
    do
    {
      v6 = *((_DWORD *)v4 + 4);
      if ( v6 < 0 )
        v4 = (char *)*((_DWORD *)v4 + 3);
      else
        v5 = v4;
      if ( v6 >= 0 )
        v4 = (char *)*((_DWORD *)v4 + 2);
    }
    while ( v4 );
    if ( v3 == v5 || *((int *)v5 + 4) > 0 )
    {
LABEL_11:
      v23 = &v22;
      v5 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                     (_DWORD *)this + 5,
                     v5,
                     (int)&unk_3EF668,
                     &v23);
    }
    v7 = 0;
    v5[20] = 0;
    do
    {
      v8 = *(_DWORD *)(*((_DWORD *)this + 3) + v7);
      if ( v8 )
      {
        v9 = v8 >> 8;
        if ( (unsigned __int8)*(_DWORD *)(*((_DWORD *)this + 3) + v7) )
        {
          v10 = (unsigned __int8)*(_DWORD *)(*((_DWORD *)this + 3) + v7) + v9;
          v11 = &v21;
          do
          {
            v12 = (char *)*((_DWORD *)this + 7);
            v13 = (char *)this + 24;
            v22 = v9;
            if ( !v12 )
              goto LABEL_25;
            do
            {
              v14 = *((_DWORD *)v12 + 4);
              if ( v9 > v14 )
                v12 = (char *)*((_DWORD *)v12 + 3);
              else
                v13 = v12;
              if ( v9 <= v14 )
                v12 = (char *)*((_DWORD *)v12 + 2);
            }
            while ( v12 );
            if ( v3 == v13 || v9 < *((_DWORD *)v13 + 4) )
            {
LABEL_25:
              v20 = v11;
              v23 = &v22;
              v15 = (char *)std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
                              (_DWORD *)this + 5,
                              v13,
                              (int)&unk_3EF668,
                              &v23);
              v11 = v20;
              v13 = v15;
            }
            ++v9;
            v13[20] = 0;
          }
          while ( v9 != v10 );
        }
      }
      v7 += 4;
    }
    while ( v7 != 4096 );
    return (FILE *)(*((_DWORD *)this + 1) != 0);
  }
  result = fopen(*((const char **)this + 2), "w+b");
  *((_DWORD *)this + 1) = result;
  if ( result )
  {
    fwrite(*((const void **)this + 3), 4u, 0x400u, result);
    v17 = (_DWORD *)*((_DWORD *)this + 7);
    v22 = 0;
    v18 = (_DWORD *)((char *)this + 24);
    if ( !v17 )
      goto LABEL_40;
    do
    {
      v19 = v17[4];
      if ( v19 < 0 )
        v17 = (_DWORD *)v17[3];
      else
        v18 = v17;
      if ( v19 >= 0 )
        v17 = (_DWORD *)v17[2];
    }
    while ( v17 );
    if ( (_DWORD *)((char *)this + 24) == v18 || (int)v18[4] > 0 )
    {
LABEL_40:
      v23 = &v22;
      v18 = std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int &&>,std::tuple<>>(
              (_DWORD *)this + 5,
              v18,
              (int)&unk_3EF668,
              &v23);
    }
    *((_BYTE *)v18 + 20) = 0;
    return (FILE *)(*((_DWORD *)this + 1) != 0);
  }
  return result;
}


// ===== DATA _ZTV10RegionFile @ 0x42aad8 =====
// hex: 000000000000000099d91a000dda1a000000000000000000b59e1900f99e1900
// ===== DATA _ZTV10RegionFile_ptr @ 0x481d2c =====
// hex: d8aa4200f40cfa00c00bfa00bc0bfa00240cfa0014bdf90000bdf900bcbcf900
