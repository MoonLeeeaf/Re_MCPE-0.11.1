// ===== _ZN4Json6ReaderD2Ev @ 0x188800 =====
// Alternative name is '_ZN4Json6ReaderD1Ev'
void __fastcall Json::Reader::~Reader(Json::Reader *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r4
  int v7; // r3
  int v8; // r7
  int v9; // r6
  int v10; // r4
  int v11; // r5
  int v12; // r3
  void *v13; // r0
  void **v14; // r4
  unsigned int v15; // r5
  void *v16; // t1
  void *v17; // r0
  void **v18; // r4
  unsigned int v19; // r5
  void *v20; // t1
  unsigned int *v21; // r2
  int v22; // r3
  unsigned int *v23; // r3
  int v24; // r1
  int v25[4]; // [sp+8h] [bp-20h] BYREF
  int v26[4]; // [sp+18h] [bp-10h] BYREF

  v1 = *((_DWORD *)this + 26);
  v3 = (void *)(v1 - 12);
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 20);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v5);
  }
  v6 = *((_DWORD *)this + 16);
  v7 = *((_DWORD *)this + 17);
  v8 = *((_DWORD *)this + 13);
  v9 = *((_DWORD *)this + 14);
  v25[3] = *((_DWORD *)this + 15);
  v26[0] = v6;
  v26[1] = v7;
  v10 = *((_DWORD *)this + 18);
  v11 = *((_DWORD *)this + 19);
  v12 = *((_DWORD *)this + 12);
  v25[1] = v8;
  v25[2] = v9;
  v26[2] = v10;
  v26[3] = v11;
  v25[0] = v12;
  std::deque<Json::Reader::ErrorInfo>::_M_destroy_data_aux((int)this + 40, v25, v26);
  v13 = (void *)*((_DWORD *)this + 10);
  if ( v13 )
  {
    v14 = (void **)*((_DWORD *)this + 15);
    v15 = *((_DWORD *)this + 19) + 4;
    if ( (unsigned int)v14 < v15 )
    {
      do
      {
        v16 = *v14++;
        operator delete(v16);
      }
      while ( v15 > (unsigned int)v14 );
      v13 = (void *)*((_DWORD *)this + 10);
    }
    operator delete(v13);
  }
  v17 = *(void **)this;
  if ( *(_DWORD *)this )
  {
    v18 = (void **)*((_DWORD *)this + 5);
    v19 = *((_DWORD *)this + 9) + 4;
    if ( (unsigned int)v18 < v19 )
    {
      do
      {
        v20 = *v18++;
        operator delete(v20);
      }
      while ( v19 > (unsigned int)v18 );
      v17 = *(void **)this;
    }
    operator delete(v17);
  }
}


// ===== _ZN4Json8FeaturesC2Ev @ 0x31bfa4 =====
// Alternative name is '_ZN4Json8FeaturesC1Ev'
_BYTE *__fastcall Json::Features::Features(_BYTE *this)
{
  *this = 1;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN4Json8Features3allEv @ 0x31bfb0 =====
int __fastcall Json::Features::all(Json::Features *this)
{
  _BYTE v2[12]; // [sp+0h] [bp-Ch] BYREF

  Json::Features::Features(v2);
  return v2[0] | (v2[1] << 8);
}


// ===== _ZN4Json8Features10strictModeEv @ 0x31bfd4 =====
int __fastcall Json::Features::strictMode(Json::Features *this)
{
  _WORD v2[6]; // [sp+0h] [bp-Ch] BYREF

  Json::Features::Features(v2);
  return 256;
}


// ===== _ZN4Json6ReaderC1Ev @ 0x31c004 =====
// Alternative name is '_ZN4Json6ReaderC2Ev'
Json::Reader *__fastcall Json::Reader::Reader(Json::Reader *this)
{
  int v2; // r0
  int v3; // r10
  int v4; // r6
  int v5; // r9
  int v6; // r0
  unsigned int v7; // r7
  int v8; // r5
  int v9; // r0
  int *v10; // r3
  int v11; // r2
  int v12; // r1
  int v13; // r3
  void *v14; // r3
  int v15; // r0
  unsigned int v16; // r6
  int v17; // r5
  Json::Features *v18; // r0
  Json::Features **v19; // r3
  Json::Features *v20; // r2
  Json::Features *v21; // r3
  void *v23; // [sp+4h] [bp-8h]

  v2 = operator new(0x20u);
  v3 = v2 + 12;
  v4 = v2;
  if ( v2 + 12 >= (unsigned int)(v2 + 16) )
  {
    v5 = *(_DWORD *)(v2 + 12);
  }
  else
  {
    v5 = operator new(0x200u);
    *(_DWORD *)(v4 + 12) = v5;
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 1) = 8;
  v6 = operator new(0x20u);
  v7 = (unsigned int)(*((_DWORD *)this + 1) - 1) >> 1;
  v8 = v6;
  *(_DWORD *)this = v6;
  v9 = operator new(0x200u);
  v10 = (int *)(v8 + 4 * v7);
  v11 = v5 + 512;
  *v10 = v9;
  *((_DWORD *)this + 5) = v10;
  v12 = *v10;
  *((_DWORD *)this + 9) = v10;
  *((_DWORD *)this + 4) = v12 + 512;
  *((_DWORD *)this + 3) = v12;
  v13 = *v10;
  *((_DWORD *)this + 2) = v12;
  *((_DWORD *)this + 8) = v13 + 512;
  *((_DWORD *)this + 7) = v13;
  *((_DWORD *)this + 6) = v13;
  if ( v4 )
  {
    v14 = *(void **)this;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v5;
    *((_DWORD *)this + 4) = v11;
    *((_DWORD *)this + 5) = v3;
    *((_DWORD *)this + 6) = v5;
    *((_DWORD *)this + 7) = v5;
    *((_DWORD *)this + 8) = v11;
    *((_DWORD *)this + 9) = v3;
    *(_DWORD *)this = v4;
    *((_DWORD *)this + 1) = 8;
    if ( v14 )
    {
      v23 = v14;
      operator delete(*(void **)(v8 + 4 * v7));
      operator delete(v23);
    }
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 11) = 8;
  v15 = operator new(0x20u);
  v16 = (unsigned int)(*((_DWORD *)this + 11) - 1) >> 1;
  v17 = v15;
  *((_DWORD *)this + 10) = v15;
  v18 = (Json::Features *)operator new(0x1F4u);
  v19 = (Json::Features **)(v17 + 4 * v16);
  *v19 = v18;
  *((_DWORD *)this + 15) = v19;
  v20 = *v19;
  *((_DWORD *)this + 19) = v19;
  *((_DWORD *)this + 14) = (char *)v20 + 500;
  *((_DWORD *)this + 13) = v20;
  v21 = *v19;
  *((_DWORD *)this + 12) = v20;
  *((_DWORD *)this + 18) = (char *)v21 + 500;
  *((_DWORD *)this + 17) = v21;
  *((_DWORD *)this + 16) = v21;
  *((_DWORD *)this + 20) = &dword_FAFC44;
  *((_DWORD *)this + 26) = &dword_FAFC44;
  *((_WORD *)this + 54) = Json::Features::all(v18);
  return this;
}


// ===== _ZN4Json6ReaderC2ERKNS_8FeaturesE @ 0x31c154 =====
// Alternative name is '_ZN4Json6ReaderC1ERKNS_8FeaturesE'
Json::Reader *__fastcall Json::Reader::Reader(Json::Reader *this, const Json::Features *a2)
{
  int v4; // r0
  int v5; // r10
  int v6; // r6
  int v7; // r11
  int v8; // r0
  unsigned int v9; // r9
  int v10; // r5
  int v11; // r0
  int *v12; // r3
  int v13; // r1
  int v14; // r0
  int v15; // r3
  void *v16; // r3
  int v17; // r0
  unsigned int v18; // r6
  int v19; // r5
  int v20; // r0
  __int16 v21; // r1
  int *v22; // r3
  int v24; // r2
  int v25; // r3
  void *v26; // [sp+4h] [bp-8h]

  v4 = operator new(0x20u);
  v5 = v4 + 12;
  v6 = v4;
  if ( v4 + 12 >= (unsigned int)(v4 + 16) )
  {
    v7 = *(_DWORD *)(v4 + 12);
  }
  else
  {
    v7 = operator new(0x200u);
    *(_DWORD *)(v6 + 12) = v7;
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 8;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  v8 = operator new(0x20u);
  v9 = (unsigned int)(*((_DWORD *)this + 1) - 1) >> 1;
  v10 = v8;
  *(_DWORD *)this = v8;
  v11 = operator new(0x200u);
  v12 = (int *)(v10 + 4 * v9);
  v13 = v7 + 512;
  *v12 = v11;
  *((_DWORD *)this + 5) = v12;
  v14 = *v12;
  *((_DWORD *)this + 9) = v12;
  *((_DWORD *)this + 4) = v14 + 512;
  *((_DWORD *)this + 3) = v14;
  v15 = *v12;
  *((_DWORD *)this + 2) = v14;
  *((_DWORD *)this + 8) = v15 + 512;
  *((_DWORD *)this + 7) = v15;
  *((_DWORD *)this + 6) = v15;
  if ( v6 )
  {
    v16 = *(void **)this;
    *((_DWORD *)this + 2) = v7;
    *((_DWORD *)this + 3) = v7;
    *((_DWORD *)this + 4) = v13;
    *((_DWORD *)this + 5) = v5;
    *((_DWORD *)this + 6) = v7;
    *((_DWORD *)this + 7) = v7;
    *((_DWORD *)this + 8) = v13;
    *((_DWORD *)this + 9) = v5;
    *((_DWORD *)this + 1) = 8;
    *(_DWORD *)this = v6;
    if ( v16 )
    {
      v26 = v16;
      operator delete(*(void **)(v10 + 4 * v9));
      operator delete(v26);
    }
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 11) = 8;
  v17 = operator new(0x20u);
  v18 = (unsigned int)(*((_DWORD *)this + 11) - 1) >> 1;
  v19 = v17;
  *((_DWORD *)this + 10) = v17;
  v20 = operator new(0x1F4u);
  v21 = *(_WORD *)a2;
  v22 = (int *)(v19 + 4 * v18);
  *v22 = v20;
  *((_DWORD *)this + 15) = v22;
  v24 = *v22;
  *((_DWORD *)this + 19) = v22;
  *((_DWORD *)this + 14) = v24 + 500;
  *((_DWORD *)this + 13) = v24;
  v25 = *v22;
  *((_DWORD *)this + 12) = v24;
  *((_DWORD *)this + 18) = v25 + 500;
  *((_DWORD *)this + 17) = v25;
  *((_DWORD *)this + 16) = v25;
  *((_WORD *)this + 54) = v21;
  *((_DWORD *)this + 20) = &dword_FAFC44;
  *((_DWORD *)this + 26) = &dword_FAFC44;
  return this;
}


// ===== _ZN4Json6Reader10skipSpacesEv @ 0x31c2a8 =====
int __fastcall Json::Reader::skipSpaces(int this)
{
  unsigned __int8 *v1; // r3
  unsigned __int8 *i; // r4
  unsigned int v3; // r2
  unsigned int v4; // t1
  unsigned int v5; // r1
  bool v6; // cc

  v1 = *(unsigned __int8 **)(this + 92);
  for ( i = *(unsigned __int8 **)(this + 88); v1 != i; *(_DWORD *)(this + 92) = v1 )
  {
    v4 = *v1++;
    v3 = v4;
    v5 = (unsigned __int8)(v4 - 9);
    v6 = v4 > 0x20;
    if ( v4 != 32 )
      v6 = v5 > 1;
    if ( v6 && v3 != 13 )
      break;
  }
  return this;
}


// ===== _ZN4Json6Reader5matchEPKci @ 0x31c2d4 =====
int __fastcall Json::Reader::match(Json::Reader *this, const char *a2, int a3)
{
  int v3; // r3
  int v4; // r6
  const char *v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r5
  int v9; // t1
  int v10; // t1

  v3 = *((_DWORD *)this + 23);
  if ( *((_DWORD *)this + 22) - v3 < a3 )
    return 0;
  v4 = v3 + a3;
  v5 = &a2[a3];
  v6 = a3 - 1;
  v7 = v4;
  while ( v6-- != -1 )
  {
    v9 = *(unsigned __int8 *)--v7;
    v8 = v9;
    v10 = *(unsigned __int8 *)--v5;
    if ( v8 != v10 )
      return 0;
  }
  *((_DWORD *)this + 23) = v4;
  return 1;
}


// ===== _ZN4Json6Reader10addCommentEPKcS2_NS_16CommentPlacementE @ 0x31c30c =====
void __fastcall Json::Reader::addComment(int a1, _BYTE *a2, _BYTE *a3, int a4)
{
  int v6; // r7
  size_t v7; // r6
  int v8; // r0
  int *v9; // r8
  int *v10; // r3
  int *v11; // r0
  int v12; // r0
  int v13; // r7
  size_t v14; // r6
  int v15; // r0
  int *v16; // r8
  int *v17; // r3
  int v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int *v22; // [sp+Ch] [bp-4h] BYREF

  if ( a4 != 1 )
  {
    v6 = a1 + 104;
    if ( *(_DWORD *)(*(_DWORD *)(a1 + 104) - 12) )
    {
      sub_3AB500(a1 + 104, "\n", 1);
      if ( a2 != a3 )
        goto LABEL_4;
    }
    else if ( a2 != a3 )
    {
LABEL_4:
      if ( a2 )
      {
        v7 = a3 - a2;
        v8 = sub_3AA5C8(v7);
        v9 = (int *)v8;
        v10 = (int *)(v8 + 12);
        if ( v7 == 1 )
        {
          *(_BYTE *)(v8 + 12) = *a2;
          goto LABEL_7;
        }
LABEL_12:
        v10 = (int *)memcpy(v10, a2, v7);
LABEL_7:
        if ( v9 != &dword_FAFC38 )
        {
          *v9 = v7;
          v9[2] = 0;
          *((_BYTE *)v10 + v7) = 0;
        }
        goto LABEL_9;
      }
      if ( !a3 )
      {
        v7 = 0;
        v12 = sub_3AA5C8(0);
        v10 = (int *)(v12 + 12);
        v9 = (int *)v12;
        goto LABEL_12;
      }
LABEL_20:
      sub_3AC634("basic_string::_S_construct null not valid");
    }
    v10 = &dword_FAFC44;
LABEL_9:
    v22 = v10;
    sub_3AB378(v6, &v22);
    v11 = v22 - 3;
    if ( v22 - 3 == &dword_FAFC38 )
      return;
    v21 = (unsigned int *)(v22 - 1);
    __dmb(0xFu);
    do
      v20 = __ldrex(v21);
    while ( __strex(v20 - 1, v21) );
    goto LABEL_29;
  }
  v13 = *(_DWORD *)(a1 + 100);
  if ( a2 != a3 )
  {
    if ( a2 )
    {
      v14 = a3 - a2;
      v15 = sub_3AA5C8(a3 - a2);
      v16 = (int *)v15;
      v17 = (int *)(v15 + 12);
      if ( v14 == 1 )
      {
        *(_BYTE *)(v15 + 12) = *a2;
        goto LABEL_24;
      }
    }
    else
    {
      if ( a3 )
        goto LABEL_20;
      v18 = sub_3AA5C8(0);
      v14 = (size_t)a2;
      v17 = (int *)(v18 + 12);
      v16 = (int *)v18;
    }
    v17 = (int *)memcpy(v17, a2, v14);
LABEL_24:
    if ( v16 != &dword_FAFC38 )
    {
      *v16 = v14;
      v16[2] = 0;
      *((_BYTE *)v17 + v14) = 0;
    }
    goto LABEL_26;
  }
  v17 = &dword_FAFC44;
LABEL_26:
  v22 = v17;
  Json::Value::setComment(v13, &v22, 1);
  v11 = v22 - 3;
  if ( v22 - 3 == &dword_FAFC38 )
    return;
  v19 = (unsigned int *)(v22 - 1);
  __dmb(0xFu);
  do
    v20 = __ldrex(v19);
  while ( __strex(v20 - 1, v19) );
LABEL_29:
  __dmb(0xFu);
  if ( v20 <= 0 )
    operator delete(v11);
}


// ===== _ZN4Json6Reader10readNumberEv @ 0x31c48c =====
int __fastcall Json::Reader::readNumber(int this)
{
  unsigned __int8 *v1; // r3
  unsigned __int8 *i; // r5
  int v3; // r2
  int v4; // t1
  int v5; // r4
  bool v6; // zf

  v1 = *(unsigned __int8 **)(this + 92);
  for ( i = *(unsigned __int8 **)(this + 88); v1 != i; *(_DWORD *)(this + 92) = v1 )
  {
    v4 = *v1++;
    v3 = v4;
    v5 = v4 & 0xDF;
    if ( (unsigned __int8)(v4 - 48) > 9u )
    {
      v6 = v3 == 43;
      if ( v3 != 43 )
        v6 = v5 == 69;
      if ( !v6 && (unsigned __int8)(v3 - 45) > 1u )
        break;
    }
  }
  return this;
}


// ===== _ZN4Json6Reader12currentValueEv @ 0x31c4c8 =====
int __fastcall Json::Reader::currentValue(Json::Reader *this)
{
  int v1; // r3

  v1 = *((_DWORD *)this + 6);
  if ( v1 == *((_DWORD *)this + 7) )
    v1 = *(_DWORD *)(*((_DWORD *)this + 9) - 4) + 512;
  return *(_DWORD *)(v1 - 4);
}


// ===== _ZN4Json6Reader11getNextCharEv @ 0x31c4e0 =====
int __fastcall Json::Reader::getNextChar(Json::Reader *this)
{
  unsigned __int8 *v1; // r3

  v1 = (unsigned __int8 *)*((_DWORD *)this + 23);
  if ( v1 == *((unsigned __int8 **)this + 22) )
    return 0;
  *((_DWORD *)this + 23) = v1 + 1;
  return *v1;
}


// ===== _ZN4Json6Reader17readCStyleCommentEv @ 0x31c4f4 =====
bool __fastcall Json::Reader::readCStyleComment(Json::Reader *this)
{
  _BYTE *v1; // r3
  int NextChar; // r0

  v1 = (_BYTE *)*((_DWORD *)this + 23);
  while ( *((_BYTE **)this + 22) != v1 )
  {
    NextChar = Json::Reader::getNextChar(this);
    v1 = (_BYTE *)*((_DWORD *)this + 23);
    if ( NextChar == 42 && *v1 == 47 )
      break;
  }
  return Json::Reader::getNextChar(this) == 47;
}


// ===== _ZN4Json6Reader19readCppStyleCommentEv @ 0x31c528 =====
int __fastcall Json::Reader::readCppStyleComment(Json::Reader *this)
{
  int NextChar; // r0
  bool v3; // zf

  do
  {
    if ( *((_DWORD *)this + 23) == *((_DWORD *)this + 22) )
      break;
    NextChar = Json::Reader::getNextChar(this);
    v3 = NextChar == 13;
    if ( NextChar != 13 )
      v3 = NextChar == 10;
  }
  while ( !v3 );
  return 1;
}


// ===== _ZN4Json6Reader10readStringEv @ 0x31c548 =====
int __fastcall Json::Reader::readString(Json::Reader *this)
{
  Json::Reader *v2; // r0
  int NextChar; // r0

  while ( 1 )
  {
    v2 = this;
    if ( *((_DWORD *)this + 23) == *((_DWORD *)this + 22) )
      break;
    while ( 1 )
    {
      NextChar = Json::Reader::getNextChar(v2);
      if ( NextChar != 92 )
        break;
      Json::Reader::getNextChar(this);
      v2 = this;
      if ( *((_DWORD *)this + 23) == *((_DWORD *)this + 22) )
        return 0;
    }
    if ( NextChar == 34 )
      return 1;
  }
  return 0;
}


// ===== _ZN4Json6Reader11readCommentEv @ 0x31c57c =====
int __fastcall Json::Reader::readComment(Json::Reader *this)
{
  int v2; // r8
  int NextChar; // r0
  int v4; // r7
  int CStyleComment; // r0
  int v7; // r4
  unsigned __int8 *v8; // r3
  unsigned __int8 *v9; // r1
  int v10; // r2
  bool v11; // zf
  int v12; // r2
  int v13; // t1
  bool v14; // zf
  unsigned __int8 *v15; // r2
  int v16; // r3
  int v17; // r3
  bool v18; // zf
  unsigned __int8 *v19; // r3
  int v20; // r0
  int v21; // t1
  bool v22; // zf

  v2 = *((_DWORD *)this + 23);
  NextChar = Json::Reader::getNextChar(this);
  v4 = NextChar;
  if ( NextChar == 42 )
  {
    CStyleComment = Json::Reader::readCStyleComment(this);
  }
  else
  {
    if ( NextChar != 47 )
      return 0;
    CStyleComment = Json::Reader::readCppStyleComment(this);
  }
  if ( !CStyleComment )
    return 0;
  v7 = *((unsigned __int8 *)this + 110);
  if ( *((_BYTE *)this + 110) )
  {
    v8 = (unsigned __int8 *)*((_DWORD *)this + 24);
    v9 = (unsigned __int8 *)(v2 - 1);
    if ( v8 )
    {
      if ( v9 <= v8 )
      {
LABEL_17:
        v15 = (unsigned __int8 *)*((_DWORD *)this + 23);
        if ( v4 == 42 && v9 < v15 )
        {
          v17 = *(unsigned __int8 *)(v2 - 1);
          v18 = v17 == 10;
          if ( v17 != 10 )
            v18 = v17 == 13;
          if ( v18 )
          {
LABEL_33:
            v16 = 0;
            goto LABEL_19;
          }
          v19 = (unsigned __int8 *)(v2 - 1);
          while ( v19 != v15 - 1 )
          {
            v21 = *++v19;
            v20 = v21;
            v22 = v21 == 10;
            if ( v21 != 10 )
              v22 = v20 == 13;
            if ( v22 )
              goto LABEL_33;
          }
        }
        v16 = 1;
LABEL_19:
        Json::Reader::addComment((int)this, v9, v15, v16);
        return v7;
      }
      v10 = *v8;
      v11 = v10 == 13;
      if ( v10 != 13 )
        v11 = v10 == 10;
      if ( !v11 )
      {
        while ( v8 != (unsigned __int8 *)(v2 - 2) )
        {
          v13 = *++v8;
          v12 = v13;
          v14 = v13 == 10;
          if ( v13 != 10 )
            v14 = v12 == 13;
          if ( v14 )
            goto LABEL_21;
        }
        goto LABEL_17;
      }
    }
LABEL_21:
    v15 = (unsigned __int8 *)*((_DWORD *)this + 23);
    v16 = 0;
    goto LABEL_19;
  }
  return 1;
}


// ===== _ZN4Json6Reader9readTokenERNS0_5TokenE @ 0x31c62c =====
int __fastcall Json::Reader::readToken(Json::Reader *this, Token *a2)
{
  Json::Reader::skipSpaces((int)this);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 23);
  switch ( Json::Reader::getNextChar(this) )
  {
    case 0:
      *(_DWORD *)a2 = 0;
      break;
    case 34:
      *(_DWORD *)a2 = 5;
      if ( !Json::Reader::readString(this) )
        goto LABEL_3;
      break;
    case 44:
      *(_DWORD *)a2 = 10;
      break;
    case 45:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
      *(_DWORD *)a2 = 6;
      Json::Reader::readNumber((int)this);
      break;
    case 47:
      *(_DWORD *)a2 = 12;
      if ( !Json::Reader::readComment(this) )
        goto LABEL_3;
      break;
    case 58:
      *(_DWORD *)a2 = 11;
      break;
    case 91:
      *(_DWORD *)a2 = 3;
      break;
    case 93:
      *(_DWORD *)a2 = 4;
      break;
    case 102:
      *(_DWORD *)a2 = 8;
      if ( !Json::Reader::match(this, "alse", 4) )
        goto LABEL_3;
      break;
    case 110:
      *(_DWORD *)a2 = 9;
      if ( !Json::Reader::match(this, "ull", 3) )
        goto LABEL_3;
      break;
    case 116:
      *(_DWORD *)a2 = 7;
      if ( !Json::Reader::match(this, "rue", 3) )
        goto LABEL_3;
      break;
    case 123:
      *(_DWORD *)a2 = 1;
      break;
    case 125:
      *(_DWORD *)a2 = 2;
      break;
    default:
LABEL_3:
      *(_DWORD *)a2 = 13;
      break;
  }
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 23);
  return 1;
}


// ===== _ZN4Json6Reader17skipCommentTokensERNS0_5TokenE @ 0x31c774 =====
int __fastcall Json::Reader::skipCommentTokens(Json::Reader *this, Token *a2)
{
  int result; // r0

  if ( !*((_BYTE *)this + 108) )
    return Json::Reader::readToken(this, a2);
  do
    result = Json::Reader::readToken(this, a2);
  while ( *(_DWORD *)a2 == 12 );
  return result;
}


// ===== _ZN4Json6Reader16recoverFromErrorENS0_9TokenTypeE @ 0x31cf00 =====
int __fastcall Json::Reader::recoverFromError(Json::Reader *this, int a2)
{
  _DWORD *v3; // r9
  unsigned int v5; // r7
  int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r1
  unsigned int v9; // r3
  _DWORD v11[4]; // [sp+4h] [bp-10h] BYREF

  v3 = (_DWORD *)((char *)this + 40);
  v5 = 25 * (((*((_DWORD *)this + 19) - *((_DWORD *)this + 15)) >> 2) - 1)
     - 858993459 * ((*((_DWORD *)this + 16) - *((_DWORD *)this + 17)) >> 2)
     - 858993459 * ((*((_DWORD *)this + 14) - *((_DWORD *)this + 12)) >> 2);
  do
  {
    if ( Json::Reader::readToken(this, (Token *)v11) )
      goto LABEL_2;
    v7 = 25 * (((*((_DWORD *)this + 19) - *((_DWORD *)this + 15)) >> 2) - 1)
       - 858993459 * ((*((_DWORD *)this + 16) - *((_DWORD *)this + 17)) >> 2)
       - 858993459 * ((*((_DWORD *)this + 14) - *((_DWORD *)this + 12)) >> 2);
    if ( v5 <= v7 )
    {
      if ( v5 < v7 )
        sub_31CBF8(v3, v5);
LABEL_2:
      v6 = v11[0];
      if ( v11[0] == a2 )
        break;
      continue;
    }
    v8 = v5 - v7;
    if ( !v8 )
      goto LABEL_2;
    sub_31CD54(v3, v8);
    v6 = v11[0];
    if ( v11[0] == a2 )
      break;
  }
  while ( v6 );
  v9 = 25 * (((*((_DWORD *)this + 19) - *((_DWORD *)this + 15)) >> 2) - 1)
     - 858993459 * ((*((_DWORD *)this + 16) - *((_DWORD *)this + 17)) >> 2)
     - 858993459 * ((*((_DWORD *)this + 14) - *((_DWORD *)this + 12)) >> 2);
  if ( v5 <= v9 )
  {
    if ( v5 >= v9 )
    {
      return 0;
    }
    else
    {
      sub_31CBF8(v3, v5);
      return 0;
    }
  }
  else
  {
    if ( v5 == v9 )
      return 0;
    sub_31CD54(v3, v5 - v9);
    return 0;
  }
}


// ===== _ZN4Json6Reader8addErrorERKSsRNS0_5TokenEPKc @ 0x31d00c =====
int __fastcall Json::Reader::addError(_DWORD *a1, int a2, int *a3, int a4)
{
  _DWORD *v6; // r4
  int v7; // r2
  int *v8; // r0
  int v10; // r4
  _DWORD *v11; // r4
  int v12; // r3
  int v13; // r3
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+4h] [bp-18h]
  int v17; // [sp+8h] [bp-14h]
  int v18; // [sp+Ch] [bp-10h]
  int *v19; // [sp+10h] [bp-Ch] BYREF
  int v20; // [sp+14h] [bp-8h]

  v16 = *a3;
  v17 = a3[1];
  v18 = a3[2];
  v19 = &dword_FAFC44;
  sub_3AB964(&v19, a2);
  v6 = (_DWORD *)a1[16];
  v7 = a1[18] - 20;
  v20 = a4;
  if ( v6 == (_DWORD *)v7 )
  {
    if ( (unsigned int)(a1[11] - ((a1[19] - a1[10]) >> 2)) <= 1 )
      std::deque<Json::Reader::ErrorInfo>::_M_reallocate_map((int)(a1 + 10), 1u, 0);
    v10 = a1[19];
    *(_DWORD *)(v10 + 4) = operator new(0x1F4u);
    v11 = (_DWORD *)a1[16];
    if ( v11 )
    {
      *v11 = v16;
      v11[1] = v17;
      v11[2] = v18;
      sub_3AB8DC(v11 + 3, &v19);
      v11[4] = v20;
    }
    v12 = a1[19];
    a1[19] = v12 + 4;
    v13 = *(_DWORD *)(v12 + 4);
    a1[18] = v13 + 500;
    a1[17] = v13;
    a1[16] = v13;
  }
  else
  {
    if ( v6 )
    {
      *v6 = v16;
      v6[1] = v17;
      v6[2] = v18;
      sub_3AB8DC(v6 + 3, &v19);
      v6[4] = v20;
      v6 = (_DWORD *)a1[16];
    }
    a1[16] = v6 + 5;
  }
  v8 = v19 - 3;
  if ( v19 - 3 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v19 - 1);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v8);
  }
  return 0;
}


// ===== _ZN4Json6Reader11expectTokenENS0_9TokenTypeERNS0_5TokenEPKc @ 0x31d100 =====
int __fastcall Json::Reader::expectToken(Json::Reader *a1, int a2, Token *a3, int a4)
{
  int v8; // r4
  void *v9; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-Ch] BYREF
  int v14; // [sp+Ch] [bp-4h] BYREF

  Json::Reader::readToken(a1, a3);
  if ( *(_DWORD *)a3 == a2 )
    return 1;
  sub_3AC20C(&v14, a4, v13);
  v8 = Json::Reader::addError(a1, (int)&v14, (int *)a3, 0);
  v9 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v9);
  }
  return v8;
}


// ===== _ZN4Json6Reader12decodeDoubleERNS0_5TokenE @ 0x31d180 =====
int __fastcall Json::Reader::decodeDouble(Json::Reader *this, Token *a2)
{
  _BYTE *v2; // r3
  _BYTE *v3; // r8
  size_t v6; // r11
  const char *v7; // r0
  int v8; // r5
  _BYTE *v9; // r4
  _BYTE *v10; // r0
  size_t v11; // r8
  int v12; // r0
  int *v13; // r5
  int *v14; // r3
  int *v15; // r0
  _DWORD *v16; // r0
  int v17; // r6
  void *v18; // r0
  void *v19; // r0
  int *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  int v23; // r0
  const char *v24; // r9
  int *v25; // r5
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // r6
  int v29; // r0
  int v31; // r0
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  int *v36; // [sp+10h] [bp-4Ch] BYREF
  int v37; // [sp+14h] [bp-48h] BYREF
  double v38; // [sp+18h] [bp-44h] BYREF
  _DWORD v39[4]; // [sp+20h] [bp-3Ch] BYREF
  _BYTE dest[44]; // [sp+30h] [bp-2Ch] BYREF

  v2 = (_BYTE *)*((_DWORD *)a2 + 2);
  v3 = (_BYTE *)*((_DWORD *)a2 + 1);
  v6 = v2 - v3;
  v38 = 0.0;
  if ( v2 - v3 > 32 )
  {
    if ( v2 == v3 )
    {
      v24 = (const char *)&dword_FAFC44;
    }
    else
    {
      if ( !v3 && v2 )
        goto LABEL_33;
      v23 = sub_3AA5C8(v2 - v3);
      v24 = (const char *)(v23 + 12);
      v25 = (int *)v23;
      memcpy((void *)(v23 + 12), v3, v6);
      if ( v25 != &dword_FAFC38 )
      {
        *v25 = v6;
        v25[2] = 0;
        v24[v6] = 0;
      }
    }
    v8 = sscanf(v24, "%lf", &v38);
    if ( v24 - 12 != (const char *)&dword_FAFC38 )
    {
      v26 = (unsigned int *)(v24 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete((void *)(v24 - 12));
    }
  }
  else
  {
    v7 = (const char *)memcpy(dest, v3, v6);
    dest[v6] = 0;
    v8 = sscanf(v7, "%lf", &v38);
  }
  if ( v8 == 1 )
  {
    v28 = Json::Reader::currentValue(this);
    Json::Value::Value((Json::Value *)v39, v38);
    v29 = v28;
    v17 = 1;
    Json::Value::operator=(v29, v39);
    Json::Value::~Value((Json::Value *)v39);
    return v17;
  }
  v9 = (_BYTE *)*((_DWORD *)a2 + 1);
  v10 = (_BYTE *)*((_DWORD *)a2 + 2);
  if ( v9 != v10 )
  {
    if ( v9 )
    {
      v11 = v10 - v9;
      v12 = sub_3AA5C8(v10 - v9);
      v13 = (int *)v12;
      v14 = (int *)(v12 + 12);
      if ( v11 == 1 )
      {
        *(_BYTE *)(v12 + 12) = *v9;
        goto LABEL_8;
      }
LABEL_30:
      v14 = (int *)memcpy(v14, v9, v11);
LABEL_8:
      if ( v13 != &dword_FAFC38 )
      {
        *v13 = v11;
        v13[2] = 0;
        *((_BYTE *)v14 + v11) = 0;
      }
      goto LABEL_10;
    }
    if ( !v10 )
    {
      v11 = *((_DWORD *)a2 + 1);
      v31 = sub_3AA5C8(v11);
      v14 = (int *)(v31 + 12);
      v13 = (int *)v31;
      goto LABEL_30;
    }
LABEL_33:
    sub_3AC634("basic_string::_S_construct null not valid");
  }
  v14 = &dword_FAFC44;
LABEL_10:
  v36 = v14;
  v15 = (int *)sub_3AAF98(&v36, 0, "'", 1);
  v37 = *v15;
  *v15 = (int)&dword_FAFC44;
  v16 = (_DWORD *)sub_3AB500(&v37, "' is not a number.", 18);
  v39[0] = *v16;
  *v16 = &dword_FAFC44;
  v17 = Json::Reader::addError(this, (int)v39, (int *)a2, 0);
  v18 = (void *)(v39[0] - 12);
  if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v39[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v18);
  }
  v19 = (void *)(v37 - 12);
  if ( (int *)(v37 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v19);
  }
  v20 = v36 - 3;
  if ( v36 - 3 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v36 - 1);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v20);
  }
  return v17;
}


// ===== _ZN4Json6Reader12decodeNumberERNS0_5TokenE @ 0x31d414 =====
int __fastcall Json::Reader::decodeNumber(Json::Reader *this, Token *a2)
{
  unsigned __int8 *v2; // r9
  unsigned __int8 *v4; // r8
  unsigned __int8 *v5; // r3
  _BOOL4 v6; // r1
  int v7; // r2
  bool v8; // zf
  unsigned __int8 *v9; // r12
  unsigned __int64 v10; // r6
  unsigned __int64 v11; // r4
  unsigned __int64 v12; // r2
  unsigned __int8 *v13; // lr
  unsigned __int64 v14; // r6
  int v15; // r5
  int v17; // t1
  int v18; // r6
  int v19; // r0
  int *v20; // r4
  int *v21; // r3
  int *v22; // r0
  _DWORD *v23; // r0
  int v24; // r4
  void *v25; // r0
  void *v26; // r0
  int *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  int v30; // r0
  __int64 v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  int *v37; // [sp+18h] [bp-1Ch] BYREF
  int v38; // [sp+1Ch] [bp-18h] BYREF
  _DWORD v39[4]; // [sp+20h] [bp-14h] BYREF

  v2 = (unsigned __int8 *)*((_DWORD *)a2 + 1);
  v4 = (unsigned __int8 *)*((_DWORD *)a2 + 2);
  if ( v2 != v4 )
  {
    v5 = (unsigned __int8 *)*((_DWORD *)a2 + 1);
    v6 = 0;
    do
    {
      if ( !v6 )
      {
        v7 = *v5;
        if ( v7 == 46 )
          goto LABEL_26;
        v8 = v7 == 43;
        if ( v7 != 43 )
          v8 = (v7 & 0xDF) == 69;
        if ( v8 )
        {
LABEL_26:
          v6 = 1;
        }
        else if ( v7 == 45 )
        {
          v6 = v5 != v2;
        }
      }
      ++v5;
    }
    while ( v5 != v4 );
    if ( v6 )
      return Json::Reader::decodeDouble(this, a2);
  }
  if ( *v2 == 45 )
  {
    v9 = v2 + 1;
    v10 = 0x8000000000000000LL;
  }
  else
  {
    v9 = v2;
    v10 = *(_QWORD *)&Json::Value::maxLargestUInt;
  }
  v11 = v10 / 0xA;
  v12 = v10 % 0xA;
  if ( v4 <= v9 )
  {
    v14 = 0;
    goto LABEL_22;
  }
  v13 = v9 + 1;
  HIDWORD(v12) = *v9 - 48;
  if ( BYTE4(v12) > 9u )
  {
LABEL_30:
    if ( v2 == v4 )
    {
      v21 = &dword_FAFC44;
    }
    else
    {
      v18 = v4 - v2;
      v19 = sub_3AA5C8(v4 - v2);
      v20 = (int *)v19;
      v21 = (int *)(v19 + 12);
      if ( v4 - v2 == 1 )
        *(_BYTE *)(v19 + 12) = *v2;
      else
        v21 = (int *)memcpy((void *)(v19 + 12), v2, v4 - v2);
      if ( v20 != &dword_FAFC38 )
      {
        *v20 = v18;
        v20[2] = 0;
        *((_BYTE *)v21 + v18) = 0;
      }
    }
    v37 = v21;
    v22 = (int *)sub_3AAF98(&v37, 0, "'", 1);
    v38 = *v22;
    *v22 = (int)&dword_FAFC44;
    v23 = (_DWORD *)sub_3AB500(&v38, "' is not a number.", 18);
    v39[0] = *v23;
    *v23 = &dword_FAFC44;
    v24 = Json::Reader::addError(this, (int)v39, (int *)a2, 0);
    v25 = (void *)(v39[0] - 12);
    if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v39[0] - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v25);
    }
    v26 = (void *)(v38 - 12);
    if ( (int *)(v38 - 12) != &dword_FAFC38 )
    {
      v34 = (unsigned int *)(v38 - 4);
      __dmb(0xFu);
      do
        v35 = __ldrex(v34);
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 <= 0 )
        operator delete(v26);
    }
    v27 = v37 - 3;
    if ( v37 - 3 != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v37 - 1);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v27);
    }
    return v24;
  }
  v14 = 0;
  while ( v14 < v11 )
  {
    v14 = 10 * v14 + SHIDWORD(v12);
    if ( v13 == v4 )
      goto LABEL_22;
    v17 = *v13++;
    HIDWORD(v12) = v17 - 48;
    if ( (unsigned __int8)(v17 - 48) > 9u )
      goto LABEL_30;
  }
  if ( v4 != v13 || (unsigned int)v12 < HIDWORD(v12) )
    return Json::Reader::decodeDouble(this, a2);
  v14 = 10 * v14 + SHIDWORD(v12);
LABEL_22:
  if ( *v2 == 45 )
  {
    v30 = Json::Reader::currentValue(this);
    LODWORD(v31) = -(int)v14;
    HIDWORD(v31) = HIDWORD(v14) - (2 * HIDWORD(v14) + ((_DWORD)v14 != 0));
    v15 = v30;
    Json::Value::Value((Json::Value *)v39, v31);
  }
  else
  {
    v15 = Json::Reader::currentValue(this);
    if ( v14 <= 0x7FFFFFFF )
      Json::Value::Value((Json::Value *)v39, v14);
    else
      Json::Value::Value((Json::Value *)v39, v14);
  }
  Json::Value::operator=(v15, v39);
  Json::Value::~Value((Json::Value *)v39);
  return 1;
}


// ===== _ZN4Json6Reader27decodeUnicodeEscapeSequenceERNS0_5TokenERPKcS4_Rj @ 0x31d6ec =====
int __fastcall Json::Reader::decodeUnicodeEscapeSequence(
        Json::Reader *this,
        Token *a2,
        const char **a3,
        const char *a4,
        unsigned int *a5)
{
  const char *v5; // r4
  int v9; // r3
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r7
  int v13; // r3
  unsigned int v14; // r3
  int v15; // r12
  int v16; // r3
  unsigned int v17; // r2
  int v18; // r3
  int v19; // r2
  int v20; // r4
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  _BYTE v26[4]; // [sp+4h] [bp-Ch] BYREF
  int v27; // [sp+Ch] [bp-4h] BYREF

  v5 = *a3;
  if ( a4 - *a3 <= 3 )
  {
    sub_3AC20C(&v27, "Bad unicode escape sequence in string: four digits expected.", v26);
    v20 = Json::Reader::addError(this, (int)&v27, (int *)a2, (int)*a3);
    v22 = (void *)(v27 - 12);
    if ( (int *)(v27 - 12) == &dword_FAFC38 )
      return v20;
    v23 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    goto LABEL_35;
  }
  *a5 = 0;
  *a3 = v5 + 1;
  v9 = *(unsigned __int8 *)v5;
  v10 = v9 - 48;
  if ( (unsigned __int8)(v9 - 48) > 9u )
  {
    if ( (unsigned __int8)(v9 - 97) <= 5u )
    {
      v11 = v9 - 87;
      *a5 = v11;
    }
    else
    {
      if ( (unsigned __int8)(v9 - 65) > 5u )
        goto LABEL_32;
      v11 = v9 - 55;
      *a5 = v11;
    }
  }
  else
  {
    v11 = v9 - 48;
    *a5 = v10;
  }
  *a3 = v5 + 2;
  v12 = *((unsigned __int8 *)v5 + 1);
  v13 = 16 * v11;
  *a5 = v13;
  if ( (unsigned __int8)(v12 - 48) <= 9u )
  {
    v14 = v13 + v12 - 48;
    *a5 = v14;
  }
  else if ( (unsigned __int8)(v12 - 97) <= 5u )
  {
    v14 = v13 + v12 - 87;
    *a5 = v14;
  }
  else
  {
    if ( (unsigned __int8)(v12 - 65) > 5u )
      goto LABEL_32;
    v14 = v13 + v12 - 55;
    *a5 = v14;
  }
  *a3 = v5 + 3;
  v15 = *((unsigned __int8 *)v5 + 2);
  v16 = 16 * v14;
  *a5 = v16;
  if ( (unsigned __int8)(v15 - 48) <= 9u )
  {
    v17 = v15 - 48 + v16;
    *a5 = v17;
    goto LABEL_17;
  }
  if ( (unsigned __int8)(v15 - 97) <= 5u )
  {
    v17 = v15 - 87 + v16;
    *a5 = v17;
    goto LABEL_17;
  }
  if ( (unsigned __int8)(v15 - 65) <= 5u )
  {
    v17 = v15 - 55 + v16;
    *a5 = v17;
LABEL_17:
    *a3 = v5 + 4;
    v18 = *((unsigned __int8 *)v5 + 3);
    v19 = 16 * v17;
    *a5 = v19;
    if ( (unsigned __int8)(v18 - 48) <= 9u )
    {
      *a5 = v19 + v18 - 48;
      return 1;
    }
    if ( (unsigned __int8)(v18 - 97) <= 5u )
    {
      *a5 = v19 + v18 - 87;
      return 1;
    }
    if ( (unsigned __int8)(v18 - 65) <= 5u )
    {
      *a5 = v19 + v18 - 55;
      return 1;
    }
  }
LABEL_32:
  sub_3AC20C(&v27, "Bad unicode escape sequence in string: hexadecimal digit expected.", v26);
  v20 = Json::Reader::addError(this, (int)&v27, (int *)a2, (int)*a3);
  v22 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) == &dword_FAFC38 )
    return v20;
  v25 = (unsigned int *)(v27 - 4);
  __dmb(0xFu);
  do
    v24 = __ldrex(v25);
  while ( __strex(v24 - 1, v25) );
LABEL_35:
  __dmb(0xFu);
  if ( v24 <= 0 )
    operator delete(v22);
  return v20;
}


// ===== _ZN4Json6Reader22decodeUnicodeCodePointERNS0_5TokenERPKcS4_Rj @ 0x31d8a8 =====
int __fastcall Json::Reader::decodeUnicodeCodePoint(
        Json::Reader *this,
        Token *a2,
        const char **a3,
        const char *a4,
        unsigned int *a5)
{
  int v9; // r4
  const char *v10; // r2
  void *v11; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  _BYTE v16[4]; // [sp+Ch] [bp-Ch] BYREF
  unsigned int v17; // [sp+14h] [bp-4h] BYREF

  v9 = Json::Reader::decodeUnicodeEscapeSequence(this, a2, a3, a4, a5);
  if ( v9 && *a5 - 55296 < 0x400 )
  {
    v10 = *a3;
    if ( a4 - *a3 <= 5 )
    {
      sub_3AC20C(&v17, "additional six characters expected to parse unicode surrogate pair.", v16);
      v9 = Json::Reader::addError(this, (int)&v17, (int *)a2, (int)*a3);
      v11 = (void *)(v17 - 12);
      if ( (int *)(v17 - 12) == &dword_FAFC38 )
        return v9;
      v13 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
    }
    else
    {
      *a3 = v10 + 1;
      if ( *v10 == 92 )
      {
        *a3 = v10 + 2;
        if ( v10[1] == 117 )
        {
          if ( !Json::Reader::decodeUnicodeEscapeSequence(this, a2, a3, a4, &v17) )
            return 0;
          *a5 = (v17 & 0x3FF) + 0x10000 + ((*a5 & 0x3FF) << 10);
          return v9;
        }
      }
      sub_3AC20C(&v17, "expecting another \\u token to begin the second half of a unicode surrogate pair", v16);
      v9 = Json::Reader::addError(this, (int)&v17, (int *)a2, (int)*a3);
      v11 = (void *)(v17 - 12);
      if ( (int *)(v17 - 12) == &dword_FAFC38 )
        return v9;
      v15 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v15);
      while ( __strex(v14 - 1, v15) );
    }
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v11);
  }
  return v9;
}


// ===== _ZN4Json6Reader12decodeStringERNS0_5TokenERSs @ 0x31d9c8 =====
int __fastcall Json::Reader::decodeString(Json::Reader *a1, Token *a2, int *a3)
{
  char *v5; // r3
  const char *v6; // r6
  int v7; // r5
  int v8; // r2
  int v9; // r1
  int v10; // r11
  int v11; // r3
  unsigned int v13; // r5
  void *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r5
  char v20; // r0
  int v21; // r3
  int v22; // r2
  int v23; // r5
  char v24; // r0
  int v25; // r3
  int v26; // r3
  int v27; // r5
  void *v28; // r0
  int v29; // r3
  int v30; // r3
  _BYTE *v31; // r3
  _BYTE *v32; // r3
  unsigned int *v33; // r3
  int v34; // r2
  int v35; // r3
  _BYTE *v36; // r3
  int v37; // r3
  int v38; // r3
  int v39; // r3
  _BYTE *v40; // r3
  unsigned int *v41; // r3
  _BYTE v43[4]; // [sp+18h] [bp-14h] BYREF
  char *v44; // [sp+1Ch] [bp-10h] BYREF
  unsigned int v45; // [sp+20h] [bp-Ch] BYREF
  _DWORD v46[2]; // [sp+24h] [bp-8h] BYREF

  sub_3AB2C0(a3, *((_DWORD *)a2 + 2) - *((_DWORD *)a2 + 1) - 2);
  v5 = (char *)(*((_DWORD *)a2 + 1) + 1);
  v6 = (const char *)(*((_DWORD *)a2 + 2) - 1);
  if ( v6 == v5 )
    return 1;
  while ( 1 )
  {
    v44 = v5 + 1;
    v7 = (unsigned __int8)*v5;
    if ( v7 == 34 )
      return 1;
    if ( v7 != 92 )
    {
      v8 = *a3;
      v9 = *(_DWORD *)(*a3 - 12);
      v10 = v9 + 1;
      if ( (unsigned int)(v9 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v8 - 4) > 0 )
      {
        sub_3AB2C0(a3, v9 + 1);
        v8 = *a3;
        v9 = *(_DWORD *)(*a3 - 12);
      }
      *(_BYTE *)(v8 + v9) = v7;
      v11 = *a3;
      if ( (int *)(*a3 - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v11 - 12) = v10;
        *(_DWORD *)(v11 - 4) = 0;
        *(_BYTE *)(v11 + v10) = 0;
      }
      goto LABEL_11;
    }
    if ( v6 == v5 + 1 )
      break;
    v44 = v5 + 2;
    switch ( v5[1] )
    {
      case '"':
        v21 = *a3;
        v22 = *(_DWORD *)(*a3 - 12);
        v23 = v22 + 1;
        if ( (unsigned int)(v22 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v21 - 4) > 0 )
        {
          sub_3AB2C0(a3, v22 + 1);
          v21 = *a3;
          v22 = *(_DWORD *)(*a3 - 12);
        }
        v24 = 34;
        goto LABEL_47;
      case '/':
        v17 = *a3;
        v18 = *(_DWORD *)(*a3 - 12);
        v19 = v18 + 1;
        if ( (unsigned int)(v18 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v17 - 4) > 0 )
        {
          sub_3AB2C0(a3, v18 + 1);
          v17 = *a3;
          v18 = *(_DWORD *)(*a3 - 12);
        }
        v20 = 47;
        goto LABEL_58;
      case '\\':
        v21 = *a3;
        v22 = *(_DWORD *)(*a3 - 12);
        v23 = v22 + 1;
        if ( (unsigned int)(v22 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v21 - 4) > 0 )
        {
          sub_3AB2C0(a3, v22 + 1);
          v21 = *a3;
          v22 = *(_DWORD *)(*a3 - 12);
        }
        v24 = 92;
        goto LABEL_47;
      case 'b':
        v17 = *a3;
        v18 = *(_DWORD *)(*a3 - 12);
        v19 = v18 + 1;
        if ( (unsigned int)(v18 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v17 - 4) > 0 )
        {
          sub_3AB2C0(a3, v18 + 1);
          v17 = *a3;
          v18 = *(_DWORD *)(*a3 - 12);
        }
        v20 = 8;
        goto LABEL_58;
      case 'f':
        v21 = *a3;
        v22 = *(_DWORD *)(*a3 - 12);
        v23 = v22 + 1;
        if ( (unsigned int)(v22 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v21 - 4) > 0 )
        {
          sub_3AB2C0(a3, v22 + 1);
          v21 = *a3;
          v22 = *(_DWORD *)(*a3 - 12);
        }
        v24 = 12;
        goto LABEL_47;
      case 'n':
        v17 = *a3;
        v18 = *(_DWORD *)(*a3 - 12);
        v19 = v18 + 1;
        if ( (unsigned int)(v18 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v17 - 4) > 0 )
        {
          sub_3AB2C0(a3, v18 + 1);
          v17 = *a3;
          v18 = *(_DWORD *)(*a3 - 12);
        }
        v20 = 10;
        goto LABEL_58;
      case 'r':
        v21 = *a3;
        v22 = *(_DWORD *)(*a3 - 12);
        v23 = v22 + 1;
        if ( (unsigned int)(v22 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v21 - 4) > 0 )
        {
          sub_3AB2C0(a3, v22 + 1);
          v21 = *a3;
          v22 = *(_DWORD *)(*a3 - 12);
        }
        v24 = 13;
LABEL_47:
        *(_BYTE *)(v21 + v22) = v24;
        v25 = *a3;
        if ( (int *)(*a3 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v25 - 12) = v23;
          *(_DWORD *)(v25 - 4) = 0;
          *(_BYTE *)(v25 + v23) = 0;
        }
        break;
      case 't':
        v17 = *a3;
        v18 = *(_DWORD *)(*a3 - 12);
        v19 = v18 + 1;
        if ( (unsigned int)(v18 + 1) > *(_DWORD *)(*a3 - 8) || *(int *)(v17 - 4) > 0 )
        {
          sub_3AB2C0(a3, v18 + 1);
          v17 = *a3;
          v18 = *(_DWORD *)(*a3 - 12);
        }
        v20 = 9;
LABEL_58:
        *(_BYTE *)(v17 + v18) = v20;
        v26 = *a3;
        if ( (int *)(*a3 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v26 - 12) = v19;
          *(_DWORD *)(v26 - 4) = 0;
          *(_BYTE *)(v26 + v19) = 0;
        }
        break;
      case 'u':
        if ( !Json::Reader::decodeUnicodeCodePoint(a1, a2, (const char **)&v44, v6, &v45) )
          return 0;
        v13 = v45;
        v46[0] = &dword_FAFC44;
        if ( v45 <= 0x7F )
        {
          ((void (__fastcall *)(_DWORD *, int, _DWORD))loc_3AB744)(v46, 1, 0);
          v32 = (_BYTE *)v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v32 = (_BYTE *)v46[0];
          }
          *v32 = v13;
        }
        else if ( v45 < 0x800 )
        {
          ((void (__fastcall *)(_DWORD *, int, _DWORD))loc_3AB744)(v46, 2, 0);
          v35 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v35 = v46[0];
          }
          *(_BYTE *)(v35 + 1) = v13 & 0x3F | 0x80;
          v36 = (_BYTE *)v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v36 = (_BYTE *)v46[0];
          }
          *v36 = (v13 >> 6) | 0xC0;
        }
        else if ( v45 < 0x10000 )
        {
          ((void (__fastcall *)(_DWORD *, int, _DWORD))loc_3AB744)(v46, 3, 0);
          v29 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v29 = v46[0];
          }
          *(_BYTE *)(v29 + 2) = v13 & 0x3F | 0x80;
          v30 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v30 = v46[0];
          }
          *(_BYTE *)(v30 + 1) = (v13 >> 6) & 0x3F | 0x80;
          v31 = (_BYTE *)v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v31 = (_BYTE *)v46[0];
          }
          *v31 = (v13 >> 12) | 0xE0;
        }
        else if ( v45 <= (unsigned int)&stru_10FFF8.r_info + 3 )
        {
          ((void (__fastcall *)(_DWORD *, int, _DWORD))loc_3AB744)(v46, 4, 0);
          v37 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v37 = v46[0];
          }
          *(_BYTE *)(v37 + 3) = v13 & 0x3F | 0x80;
          v38 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v38 = v46[0];
          }
          *(_BYTE *)(v38 + 2) = (v13 >> 6) & 0x3F | 0x80;
          v39 = v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v39 = v46[0];
          }
          *(_BYTE *)(v39 + 1) = (v13 >> 12) & 0x3F | 0x80;
          v40 = (_BYTE *)v46[0];
          if ( *(int *)(v46[0] + 0xFFFFFFFC) >= 0 )
          {
            sub_3AA8DC(v46);
            v40 = (_BYTE *)v46[0];
          }
          *v40 = (v13 >> 18) | 0xF0;
        }
        sub_3AB378(a3, v46);
        v14 = (void *)(v46[0] - 12);
        if ( (int *)(v46[0] - 12) != &dword_FAFC38 )
        {
          v15 = (unsigned int *)(v46[0] - 4);
          __dmb(0xFu);
          do
            v16 = __ldrex(v15);
          while ( __strex(v16 - 1, v15) );
          __dmb(0xFu);
          if ( v16 <= 0 )
            operator delete(v14);
        }
        break;
      default:
        sub_3AC20C(v46, "Bad escape sequence in string", v43);
        v27 = Json::Reader::addError(a1, (int)v46, (int *)a2, (int)v44);
        v28 = (void *)(v46[0] - 12);
        if ( (int *)(v46[0] - 12) == &dword_FAFC38 )
          return v27;
        v41 = (unsigned int *)(v46[0] - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v41);
        while ( __strex(v34 - 1, v41) );
        goto LABEL_76;
    }
LABEL_11:
    v5 = v44;
    if ( v6 == v44 )
      return 1;
  }
  sub_3AC20C(v46, "Empty escape sequence in string", v43);
  v27 = Json::Reader::addError(a1, (int)v46, (int *)a2, (int)v44);
  v28 = (void *)(v46[0] - 12);
  if ( (int *)(v46[0] - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v46[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
LABEL_76:
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v28);
  }
  return v27;
}


// ===== _ZN4Json6Reader12decodeStringERNS0_5TokenE @ 0x31df2c =====
int __fastcall Json::Reader::decodeString(Json::Reader *this, Token *a2)
{
  int v3; // r6
  int v4; // r7
  int *v5; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int *v9; // [sp+4h] [bp-18h] BYREF
  _BYTE v10[16]; // [sp+8h] [bp-14h] BYREF

  v9 = &dword_FAFC44;
  v3 = Json::Reader::decodeString(this, a2, (int *)&v9);
  if ( v3 )
  {
    v4 = Json::Reader::currentValue(this);
    Json::Value::Value(v10, &v9);
    Json::Value::operator=(v4, v10);
    Json::Value::~Value((Json::Value *)v10);
  }
  v5 = v9 - 3;
  if ( v9 - 3 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v9 - 1);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  return v3;
}


// ===== _ZN4Json6Reader18addErrorAndRecoverERKSsRNS0_5TokenENS0_9TokenTypeE @ 0x31dfac =====
int __fastcall Json::Reader::addErrorAndRecover(Json::Reader *a1, int a2, int *a3, int a4)
{
  Json::Reader::addError(a1, a2, a3, 0);
  return Json::Reader::recoverFromError(a1, a4);
}


// ===== _ZN4Json6Reader10readObjectERNS0_5TokenE @ 0x31e0a0 =====
int __fastcall Json::Reader::readObject(int **this, Token *a2)
{
  int v3; // r11
  int v4; // r3
  int Token; // r0
  int v6; // r0
  int v7; // r0
  int *v8; // r3
  int v9; // r11
  int Value; // r1
  char *v11; // r0
  char *v12; // r3
  Json::Reader *v13; // r0
  int v14; // r11
  int v15; // r3
  int v16; // r0
  int *v17; // r3
  int *v18; // r0
  void *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  void *v23; // r0
  unsigned int *v24; // r3
  int v25; // r2
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  int *v29; // r2
  int *v30; // r3
  int v31; // r0
  int v32; // r2
  int v33; // r0
  int v34; // r3
  int *v35; // r3
  int v36; // r3
  int *v37; // r3
  int v38; // r0
  unsigned int *v39; // r3
  int v40; // r2
  int v41; // [sp+4h] [bp-40h]
  char v42[4]; // [sp+8h] [bp-3Ch] BYREF
  char v43[4]; // [sp+Ch] [bp-38h] BYREF
  int *v44; // [sp+10h] [bp-34h] BYREF
  int v45; // [sp+14h] [bp-30h] BYREF
  int v46[3]; // [sp+18h] [bp-2Ch] BYREF
  int v47[3]; // [sp+24h] [bp-20h] BYREF
  int v48[5]; // [sp+30h] [bp-14h] BYREF

  v44 = &dword_FAFC44;
  v3 = Json::Reader::currentValue((Json::Reader *)this);
  Json::Value::Value(v48, 7);
  Json::Value::operator=(v3, v48);
  Json::Value::~Value((Json::Value *)v48);
  while ( 1 )
  {
LABEL_2:
    if ( !Json::Reader::readToken((Json::Reader *)this, (Token *)v46) )
      goto LABEL_30;
    v4 = v46[0];
    if ( v46[0] == 12 )
    {
      while ( 1 )
      {
        Token = Json::Reader::readToken((Json::Reader *)this, (Token *)v46);
        v4 = v46[0];
        if ( v46[0] != 12 )
          break;
        if ( !Token )
          goto LABEL_30;
      }
      if ( !Token )
        goto LABEL_30;
    }
    if ( v4 == 2 )
      break;
    if ( v4 != 5 )
      goto LABEL_30;
    ((void (__fastcall *)(int **, char *, _DWORD))loc_3AADD4)(&v44, byte_3DA938, 0);
    if ( !Json::Reader::decodeString((Json::Reader *)this, (Token *)v46, (int *)&v44) )
    {
      v38 = Json::Reader::recoverFromError((Json::Reader *)this, 2);
      v17 = v44;
      v14 = v38;
      goto LABEL_27;
    }
    if ( !Json::Reader::readToken((Json::Reader *)this, (Token *)v47) || v47[0] != 11 )
    {
      sub_3AC20C(v48, "Missing ':' after object member name", v43);
      v14 = Json::Reader::addErrorAndRecover((Json::Reader *)this, (int)v48, v47, 2);
      v23 = (void *)(v48[0] - 12);
      if ( (int *)(v48[0] - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(v48[0] - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete(v23);
      }
      goto LABEL_26;
    }
    v6 = Json::Reader::currentValue((Json::Reader *)this);
    v7 = Json::Value::operator[](v6, &v44);
    v8 = *(this + 6);
    v9 = v7;
    if ( v8 == *(this + 8) - 1 )
    {
      v34 = (int)*(this + 9);
      if ( (unsigned int)*(this + 1) - ((v34 - (int)*this) >> 2) <= 1 )
      {
        std::deque<Json::Value *>::_M_reallocate_map((int)this, 1u, 0);
        v34 = (int)*(this + 9);
      }
      *(_DWORD *)(v34 + 4) = operator new(0x200u);
      v35 = *(this + 6);
      if ( v35 )
        *v35 = v9;
      v36 = (int)*(this + 9);
      *(this + 9) = (int *)(v36 + 4);
      v37 = *(int **)(v36 + 4);
      *(this + 8) = v37 + 128;
      *(this + 7) = v37;
      *(this + 6) = v37;
    }
    else
    {
      if ( v8 )
      {
        *v8 = v7;
        v8 = *(this + 6);
      }
      *(this + 6) = v8 + 1;
    }
    Value = Json::Reader::readValue((Json::Reader *)this);
    v11 = (char *)*(this + 6);
    if ( v11 == (char *)*(this + 7) )
    {
      v41 = Value;
      operator delete(v11);
      v29 = *(this + 9) - 1;
      *(this + 9) = v29;
      v30 = (int *)*v29;
      v31 = *v29 + 512;
      v32 = *v29 + 508;
      *(this + 8) = (int *)v31;
      v13 = (Json::Reader *)this;
      *(this + 7) = v30;
      *(this + 6) = (int *)v32;
      if ( !v41 )
      {
LABEL_46:
        v33 = Json::Reader::recoverFromError(v13, 2);
        v17 = v44;
        v14 = v33;
        goto LABEL_27;
      }
    }
    else
    {
      v12 = v11 - 4;
      v13 = (Json::Reader *)this;
      *(this + 6) = (int *)v12;
      if ( !Value )
        goto LABEL_46;
    }
    v14 = Json::Reader::readToken(v13, (Token *)v48);
    if ( !v14 )
      goto LABEL_40;
    v15 = v48[0];
    if ( (v48[0] & 0xFFFFFFF7) != 2 )
    {
      if ( v48[0] != 12 )
      {
LABEL_40:
        sub_3AC20C(&v45, "Missing ',' or '}' in object declaration", v42);
        v14 = Json::Reader::addErrorAndRecover((Json::Reader *)this, (int)&v45, v48, 2);
        v26 = (void *)(v45 - 12);
        if ( (int *)(v45 - 12) != &dword_FAFC38 )
        {
          v27 = (unsigned int *)(v45 - 4);
          __dmb(0xFu);
          do
            v28 = __ldrex(v27);
          while ( __strex(v28 - 1, v27) );
          __dmb(0xFu);
          if ( v28 <= 0 )
            operator delete(v26);
        }
LABEL_26:
        v17 = v44;
        goto LABEL_27;
      }
      while ( 1 )
      {
        v16 = Json::Reader::readToken((Json::Reader *)this, (Token *)v48);
        v15 = v48[0];
        if ( v48[0] != 12 )
          break;
        if ( !v16 )
          goto LABEL_2;
      }
    }
    if ( v15 == 2 )
      goto LABEL_26;
  }
  v17 = v44;
  if ( *(v44 - 3) )
  {
LABEL_30:
    sub_3AC20C(v48, "Missing '}' or object member name", &v45);
    v14 = Json::Reader::addErrorAndRecover((Json::Reader *)this, (int)v48, v46, 2);
    v20 = (void *)(v48[0] - 12);
    if ( (int *)(v48[0] - 12) != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v48[0] - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v20);
    }
    goto LABEL_26;
  }
  v14 = 1;
LABEL_27:
  v18 = v17 - 3;
  if ( v17 - 3 != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v17 - 1);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v18);
  }
  return v14;
}


// ===== _ZN4Json6Reader9readValueEv @ 0x31e380 =====
int __fastcall Json::Reader::readValue(Json::Reader *this)
{
  int v2; // r0
  int v3; // r6
  int Object; // r5
  int result; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-28h] BYREF
  int v10[3]; // [sp+Ch] [bp-20h] BYREF
  _DWORD v11[5]; // [sp+18h] [bp-14h] BYREF

  Json::Reader::skipCommentTokens(this, (Token *)v10);
  if ( *((_BYTE *)this + 110) && *(_DWORD *)(*((_DWORD *)this + 26) - 12) )
  {
    v2 = Json::Reader::currentValue(this);
    Json::Value::setComment(v2, (char *)this + 104, 0);
    ((void (__fastcall *)(char *, char *, _DWORD))loc_3AADD4)((char *)this + 104, byte_3DA938, 0);
  }
  switch ( v10[0] )
  {
    case 1:
      Object = Json::Reader::readObject((int **)this, (Token *)v10);
      if ( !*((_BYTE *)this + 110) )
        goto LABEL_8;
      goto LABEL_10;
    case 3:
      Object = Json::Reader::readArray(this, (Token *)v10);
      goto LABEL_7;
    case 5:
      Object = Json::Reader::decodeString(this, (Token *)v10);
      goto LABEL_7;
    case 6:
      Object = Json::Reader::decodeNumber(this, (Token *)v10);
      goto LABEL_7;
    case 7:
      v3 = Json::Reader::currentValue(this);
      Json::Value::Value((Json::Value *)v11, 1);
      goto LABEL_6;
    case 8:
      v3 = Json::Reader::currentValue(this);
      Json::Value::Value((Json::Value *)v11, 0);
      goto LABEL_6;
    case 9:
      v3 = Json::Reader::currentValue(this);
      Json::Value::Value(v11, 0);
LABEL_6:
      Json::Value::operator=(v3, v11);
      Json::Value::~Value((Json::Value *)v11);
      Object = 1;
LABEL_7:
      if ( !*((_BYTE *)this + 110) )
        goto LABEL_8;
LABEL_10:
      *((_DWORD *)this + 24) = *((_DWORD *)this + 23);
      *((_DWORD *)this + 25) = Json::Reader::currentValue(this);
      result = Object;
      break;
    default:
      sub_3AC20C(v11, "Syntax error: value, object or array expected.", v9);
      Object = Json::Reader::addError(this, (int)v11, v10, 0);
      v6 = (void *)(v11[0] - 12);
      if ( (int *)(v11[0] - 12) != &dword_FAFC38 )
      {
        v7 = (unsigned int *)(v11[0] - 4);
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 <= 0 )
          operator delete(v6);
      }
LABEL_8:
      result = Object;
      break;
  }
  return result;
}


// ===== _ZN4Json6Reader9readArrayERNS0_5TokenE @ 0x31e4d0 =====
int __fastcall Json::Reader::readArray(int **this, Token *a2)
{
  int v3; // r6
  int v4; // r8
  int v5; // r6
  int v6; // r0
  int v7; // r0
  int *v8; // r3
  int v9; // r8
  int Value; // r1
  char *v11; // r0
  char *v12; // r3
  Json::Reader *v13; // r0
  int Token; // r0
  bool v15; // zf
  char v16; // r1
  int v17; // r4
  void *v18; // r0
  int *v19; // r2
  int *v20; // r3
  int v21; // r0
  int v22; // r2
  int v23; // r9
  int *v24; // r3
  int v25; // r3
  int *v26; // r3
  unsigned int *v28; // r2
  int v29; // r1
  int v30; // [sp+4h] [bp-28h]
  char v31[4]; // [sp+Ch] [bp-20h] BYREF
  int v32; // [sp+14h] [bp-18h] BYREF
  int v33[5]; // [sp+18h] [bp-14h] BYREF

  v3 = Json::Reader::currentValue((Json::Reader *)this);
  Json::Value::Value(v33, 6);
  Json::Value::operator=(v3, v33);
  Json::Value::~Value((Json::Value *)v33);
  Json::Reader::skipSpaces((int)this);
  if ( *(_BYTE *)*(this + 23) == 93 )
  {
    Json::Reader::readToken((Json::Reader *)this, (Token *)v33);
    return 1;
  }
  v4 = 0;
  while ( 2 )
  {
    v5 = v4 + 1;
    v6 = Json::Reader::currentValue((Json::Reader *)this);
    v7 = Json::Value::operator[](v6, v4);
    v8 = *(this + 6);
    v9 = v7;
    if ( v8 == *(this + 8) - 1 )
    {
      if ( (unsigned int)*(this + 1) - (*(this + 9) - *this) <= 1 )
        std::deque<Json::Value *>::_M_reallocate_map((int)this, 1u, 0);
      v23 = (int)*(this + 9);
      *(_DWORD *)(v23 + 4) = operator new(0x200u);
      v24 = *(this + 6);
      if ( v24 )
        *v24 = v9;
      v25 = (int)*(this + 9);
      *(this + 9) = (int *)(v25 + 4);
      v26 = *(int **)(v25 + 4);
      *(this + 8) = v26 + 128;
      *(this + 7) = v26;
      *(this + 6) = v26;
    }
    else
    {
      if ( v8 )
      {
        *v8 = v7;
        v8 = *(this + 6);
      }
      *(this + 6) = v8 + 1;
    }
    Value = Json::Reader::readValue((Json::Reader *)this);
    v11 = (char *)*(this + 6);
    if ( v11 != (char *)*(this + 7) )
    {
      v12 = v11 - 4;
      v13 = (Json::Reader *)this;
      *(this + 6) = (int *)v12;
      if ( Value )
        goto LABEL_13;
      return Json::Reader::recoverFromError(v13, 4);
    }
    v30 = Value;
    operator delete(v11);
    v19 = *(this + 9) - 1;
    *(this + 9) = v19;
    v20 = (int *)*v19;
    v21 = *v19 + 512;
    v22 = *v19 + 508;
    *(this + 8) = (int *)v21;
    v13 = (Json::Reader *)this;
    *(this + 7) = v20;
    *(this + 6) = (int *)v22;
    if ( !v30 )
      return Json::Reader::recoverFromError(v13, 4);
LABEL_13:
    while ( 1 )
    {
      Token = Json::Reader::readToken(v13, (Token *)v33);
      if ( v33[0] != 12 )
        break;
      if ( !Token )
        goto LABEL_22;
      v13 = (Json::Reader *)this;
    }
    v15 = v33[0] == 4;
    if ( v33[0] != 4 )
      v15 = v33[0] == 10;
    v16 = !v15;
    if ( (unsigned __int8)Token ^ 1 | (unsigned __int8)v16 )
    {
LABEL_22:
      sub_3AC20C(&v32, "Missing ',' or ']' in array declaration", v31);
      v17 = Json::Reader::addErrorAndRecover((Json::Reader *)this, (int)&v32, v33, 4);
      v18 = (void *)(v32 - 12);
      if ( (int *)(v32 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v32 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v18);
      }
      return v17;
    }
    if ( v33[0] != 4 )
    {
      v4 = v5;
      continue;
    }
    return 1;
  }
}


// ===== _ZN4Json6Reader5parseEPKcS2_RNS_5ValueEb @ 0x31e680 =====
int __fastcall Json::Reader::parse(Json::Reader *this, const char *a2, const char *a3, Json::Value *a4, bool a5)
{
  int v7; // r0
  const char *v11; // r7
  int v12; // r2
  const char *v13; // r3
  _DWORD *v14; // r0
  _DWORD *v15; // r1
  _DWORD *v16; // r3
  int Value; // r11
  int isObject; // r6
  int v20; // r3
  int v21; // r3
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // r11
  _DWORD *v26; // r3
  int v27; // r3
  int v28; // r3
  _BYTE v29[4]; // [sp+4h] [bp-20h] BYREF
  int v30; // [sp+Ch] [bp-18h] BYREF
  int v31; // [sp+10h] [bp-14h] BYREF
  const char *v32; // [sp+14h] [bp-10h]
  const char *v33; // [sp+18h] [bp-Ch]
  int v34; // [sp+1Ch] [bp-8h]

  v7 = *((unsigned __int8 *)this + 108);
  *((_DWORD *)this + 21) = a2;
  *((_DWORD *)this + 23) = a2;
  if ( !v7 )
    a5 = 0;
  *((_DWORD *)this + 22) = a3;
  *((_BYTE *)this + 110) = a5;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  ((void (__fastcall *)(char *, char *, _DWORD))loc_3AADD4)((char *)this + 104, byte_3DA938, 0);
  v11 = (const char *)*((_DWORD *)this + 13);
  v12 = *((_DWORD *)this + 15);
  v31 = *((_DWORD *)this + 12);
  v13 = (const char *)*((_DWORD *)this + 14);
  v32 = v11;
  v33 = v13;
  v34 = v12;
  std::deque<Json::Reader::ErrorInfo>::_M_erase_at_end((_DWORD *)this + 10, &v31);
  v14 = (_DWORD *)*((_DWORD *)this + 6);
  v15 = (_DWORD *)*((_DWORD *)this + 2);
  while ( 1 )
  {
    v16 = v14 - 1;
    if ( v14 == v15 )
      break;
    if ( *((_DWORD **)this + 7) == v14 )
    {
      operator delete(v14);
      v20 = *((_DWORD *)this + 9);
      v15 = (_DWORD *)*((_DWORD *)this + 2);
      *((_DWORD *)this + 9) = v20 - 4;
      v21 = *(_DWORD *)(v20 - 4);
      *((_DWORD *)this + 7) = v21;
      v14 = (_DWORD *)(v21 + 508);
      *((_DWORD *)this + 6) = v21 + 508;
      *((_DWORD *)this + 8) = v21 + 512;
    }
    else
    {
      --v14;
      *((_DWORD *)this + 6) = v16;
    }
  }
  if ( v14 == (_DWORD *)(*((_DWORD *)this + 8) - 4) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 1) - ((*((_DWORD *)this + 9) - *(_DWORD *)this) >> 2)) <= 1 )
      std::deque<Json::Value *>::_M_reallocate_map((int)this, 1u, 0);
    v25 = *((_DWORD *)this + 9);
    *(_DWORD *)(v25 + 4) = operator new(0x200u);
    v26 = (_DWORD *)*((_DWORD *)this + 6);
    if ( v26 )
      *v26 = a4;
    v27 = *((_DWORD *)this + 9);
    *((_DWORD *)this + 9) = v27 + 4;
    v28 = *(_DWORD *)(v27 + 4);
    *((_DWORD *)this + 8) = v28 + 512;
    *((_DWORD *)this + 7) = v28;
    *((_DWORD *)this + 6) = v28;
  }
  else
  {
    if ( v14 )
    {
      *v14 = a4;
      v14 = (_DWORD *)*((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v14 + 1;
  }
  Value = Json::Reader::readValue(this);
  Json::Reader::skipCommentTokens(this, (Token *)&v31);
  if ( *((_BYTE *)this + 110) && *(_DWORD *)(*((_DWORD *)this + 26) - 12) )
  {
    Json::Value::setComment(a4, (char *)this + 104, 2);
    if ( !*((_BYTE *)this + 109) )
      return Value;
  }
  else if ( !*((_BYTE *)this + 109) )
  {
    return Value;
  }
  if ( Json::Value::isArray(a4) )
    return Value;
  isObject = Json::Value::isObject(a4);
  if ( isObject )
    return Value;
  v32 = a2;
  v31 = 13;
  v33 = a3;
  sub_3AC20C(&v30, "A valid JSON document must be either an array or an object value.", v29);
  Json::Reader::addError(this, (int)&v30, &v31, 0);
  v22 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v22);
  }
  return isObject;
}


// ===== _ZN4Json6Reader5parseERKSsRNS_5ValueEb @ 0x31e86c =====
int __fastcall Json::Reader::parse(const char **a1, int a2, Json::Value *a3, bool a4)
{
  sub_3AB964(a1 + 20, a2);
  return Json::Reader::parse((Json::Reader *)a1, a1[20], &a1[20][*((_DWORD *)a1[20] - 3)], a3, a4);
}


// ===== _ZN4Json6Reader5parseERSiRNS_5ValueEb @ 0x31e894 =====
int __fastcall Json::Reader::parse(const char **a1, int a2, Json::Value *a3, bool a4)
{
  int v7; // r4
  int *v8; // r0
  unsigned int *v10; // r2
  int v11; // r1
  int *v12; // [sp+4h] [bp-4h] BYREF

  v12 = &dword_FAFC44;
  sub_369FF0(a2, &v12, 255);
  v7 = Json::Reader::parse(a1, (int)&v12, a3, a4);
  v8 = v12 - 3;
  if ( v12 - 3 != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v12 - 1);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  return v7;
}


// ===== _ZN4JsonrsERSiRNS_5ValueE @ 0x31e910 =====
int __fastcall Json::operator>>(int a1, Json::Value *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void **v7; // r4
  unsigned int v8; // r5
  void *v9; // t1
  void *v10; // r0
  void **v11; // r4
  unsigned int v12; // r5
  void *v13; // t1
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r1
  int v19[4]; // [sp+8h] [bp-90h] BYREF
  int v20[4]; // [sp+18h] [bp-80h] BYREF
  void *v21[5]; // [sp+28h] [bp-70h] BYREF
  unsigned int v22; // [sp+3Ch] [bp-5Ch]
  int v23; // [sp+4Ch] [bp-4Ch]
  void *v24[5]; // [sp+50h] [bp-48h] BYREF
  unsigned int v25; // [sp+64h] [bp-34h]
  int v26; // [sp+68h] [bp-30h]
  int v27; // [sp+6Ch] [bp-2Ch]
  int v28; // [sp+70h] [bp-28h]
  int v29; // [sp+74h] [bp-24h]
  int v30; // [sp+78h] [bp-20h]
  int v31; // [sp+90h] [bp-8h]

  Json::Reader::Reader((Json::Reader *)v21);
  Json::Reader::parse((const char **)v21, a1, a2, 1);
  v4 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v5);
  }
  v19[3] = v25;
  v20[0] = v26;
  v20[1] = v27;
  v19[1] = (int)v24[3];
  v19[2] = (int)v24[4];
  v20[2] = v28;
  v20[3] = v29;
  v19[0] = (int)v24[2];
  std::deque<Json::Reader::ErrorInfo>::_M_destroy_data_aux((int)v24, v19, v20);
  v6 = v24[0];
  if ( v24[0] )
  {
    v7 = (void **)v25;
    v8 = v29 + 4;
    if ( v25 < v29 + 4 )
    {
      do
      {
        v9 = *v7++;
        operator delete(v9);
      }
      while ( v8 > (unsigned int)v7 );
      v6 = v24[0];
    }
    operator delete(v6);
  }
  v10 = v21[0];
  if ( v21[0] )
  {
    v11 = (void **)v22;
    v12 = v23 + 4;
    if ( v22 < v23 + 4 )
    {
      do
      {
        v13 = *v11++;
        operator delete(v13);
      }
      while ( v12 > (unsigned int)v11 );
      v10 = v21[0];
    }
    operator delete(v10);
  }
  return a1;
}


// ===== _ZN4Json17ValueIteratorBaseC2Ev @ 0x31ea18 =====
// Alternative name is '_ZN4Json17ValueIteratorBaseC1Ev'
int __fastcall Json::ValueIteratorBase::ValueIteratorBase(int this)
{
  *(_DWORD *)this = 0;
  *(_BYTE *)(this + 4) = 1;
  return this;
}


// ===== _ZN4Json17ValueIteratorBaseC2ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE @ 0x31ea24 =====
// Alternative name is '_ZN4Json17ValueIteratorBaseC1ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE'
int __fastcall Json::ValueIteratorBase::ValueIteratorBase(int result, int *a2)
{
  int v2; // r2

  v2 = *a2;
  *(_BYTE *)(result + 4) = 0;
  *(_DWORD *)result = v2;
  return result;
}


// ===== _ZN4Json17ValueIteratorBase9incrementEv @ 0x31ea38 =====
int __fastcall Json::ValueIteratorBase::increment(Json::ValueIteratorBase *this)
{
  int result; // r0

  result = sub_37F2F8(*(_DWORD *)this);
  *(_DWORD *)this = result;
  return result;
}


// ===== _ZN4Json17ValueIteratorBase9decrementEv @ 0x31ea48 =====
int __fastcall Json::ValueIteratorBase::decrement(Json::ValueIteratorBase *this)
{
  int result; // r0

  result = sub_37F3D0(*(_DWORD *)this);
  *(_DWORD *)this = result;
  return result;
}


// ===== _ZN4Json17ValueIteratorBase4copyERKS0_ @ 0x31ea94 =====
_DWORD *__fastcall Json::ValueIteratorBase::copy(_DWORD *this, const Json::ValueIteratorBase *a2)
{
  *this = *(_DWORD *)a2;
  return this;
}


// ===== _ZN4Json18ValueConstIteratorC2Ev @ 0x31ea9c =====
// Alternative name is '_ZN4Json18ValueConstIteratorC1Ev'
Json::ValueConstIterator *__fastcall Json::ValueConstIterator::ValueConstIterator(Json::ValueConstIterator *this)
{
  Json::ValueIteratorBase::ValueIteratorBase((int)this);
  return this;
}


// ===== _ZN4Json18ValueConstIteratorC2ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE @ 0x31eaa8 =====
// Alternative name is '_ZN4Json18ValueConstIteratorC1ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE'
int __fastcall Json::ValueConstIterator::ValueConstIterator(int a1, int *a2)
{
  Json::ValueIteratorBase::ValueIteratorBase(a1, a2);
  return a1;
}


// ===== _ZN4Json18ValueConstIteratoraSERKNS_17ValueIteratorBaseE @ 0x31eab4 =====
_DWORD *__fastcall Json::ValueConstIterator::operator=(_DWORD *a1, const Json::ValueIteratorBase *a2)
{
  Json::ValueIteratorBase::copy(a1, a2);
  return a1;
}


// ===== _ZN4Json13ValueIteratorC2Ev @ 0x31eac0 =====
// Alternative name is '_ZN4Json13ValueIteratorC1Ev'
Json::ValueIterator *__fastcall Json::ValueIterator::ValueIterator(Json::ValueIterator *this)
{
  Json::ValueIteratorBase::ValueIteratorBase((int)this);
  return this;
}


// ===== _ZN4Json13ValueIteratorC2ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE @ 0x31eacc =====
// Alternative name is '_ZN4Json13ValueIteratorC1ERKSt17_Rb_tree_iteratorISt4pairIKNS_5Value8CZStringES3_EE'
int __fastcall Json::ValueIterator::ValueIterator(int a1, int *a2)
{
  Json::ValueIteratorBase::ValueIteratorBase(a1, a2);
  return a1;
}


// ===== _ZN4Json13ValueIteratorC2ERKNS_18ValueConstIteratorE @ 0x31ead8 =====
// Alternative name is '_ZN4Json13ValueIteratorC1ERKNS_18ValueConstIteratorE'
int __fastcall Json::ValueIterator::ValueIterator(int this, const Json::ValueConstIterator *a2)
{
  char v2; // [sp+4h] [bp-4h]

  v2 = *((_DWORD *)a2 + 1);
  *(_DWORD *)this = *(_DWORD *)a2;
  *(_BYTE *)(this + 4) = v2;
  return this;
}


// ===== _ZN4Json13ValueIteratorC2ERKS0_ @ 0x31eaf4 =====
// Alternative name is '_ZN4Json13ValueIteratorC1ERKS0_'
int __fastcall Json::ValueIterator::ValueIterator(int this, const Json::ValueIterator *a2)
{
  char v2; // [sp+4h] [bp-4h]

  v2 = *((_DWORD *)a2 + 1);
  *(_DWORD *)this = *(_DWORD *)a2;
  *(_BYTE *)(this + 4) = v2;
  return this;
}


// ===== _ZN4Json13ValueIteratoraSERKS0_ @ 0x31eb10 =====
_DWORD *__fastcall Json::ValueIterator::operator=(_DWORD *a1, const Json::ValueIteratorBase *a2)
{
  Json::ValueIteratorBase::copy(a1, a2);
  return a1;
}


// ===== _ZN4Json5Value11CommentInfoC2Ev @ 0x31eb1c =====
// Alternative name is '_ZN4Json5Value11CommentInfoC1Ev'
_DWORD *__fastcall Json::Value::CommentInfo::CommentInfo(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN4Json5Value11CommentInfoD2Ev @ 0x31eb24 =====
// Alternative name is '_ZN4Json5Value11CommentInfoD1Ev'
void __fastcall Json::Value::CommentInfo::~CommentInfo(void **this)
{
  void *v1; // r0

  v1 = *this;
  if ( v1 )
    free(v1);
}


// ===== _ZN4Json5Value11CommentInfo10setCommentEPKc @ 0x31eb34 =====
void *__fastcall Json::Value::CommentInfo::setComment(void **this, const char *s)
{
  void *v3; // r0
  size_t v5; // r4
  void *v6; // r0
  void *result; // r0

  v3 = *this;
  if ( v3 )
    free(v3);
  v5 = strlen(s);
  v6 = malloc(v5 + 1);
  result = memcpy(v6, s, v5);
  *this = result;
  *((_BYTE *)result + v5) = 0;
  return result;
}


// ===== _ZN4Json5Value8CZStringC2Ej @ 0x31eb60 =====
// Alternative name is '_ZN4Json5Value8CZStringC1Ej'
_DWORD *__fastcall Json::Value::CZString::CZString(_DWORD *this, unsigned int a2)
{
  *(this + 1) = a2;
  *this = 0;
  return this;
}


// ===== _ZN4Json5Value8CZStringC2EPKcNS1_17DuplicationPolicyE @ 0x31eb68 =====
// Alternative name is '_ZN4Json5Value8CZStringC1EPKcNS1_17DuplicationPolicyE'
_DWORD *__fastcall Json::Value::CZString::CZString(_DWORD *a1, char *s, int a3)
{
  size_t v6; // r6
  void *v7; // r0
  char *src; // [sp+4h] [bp-4h]

  if ( a3 == 1 )
  {
    src = s;
    v6 = strlen(s);
    v7 = malloc(v6 + 1);
    s = (char *)memcpy(v7, src, v6);
    s[v6] = 0;
  }
  *a1 = s;
  a1[1] = a3;
  return a1;
}


// ===== _ZN4Json5Value8CZStringC2ERKS1_ @ 0x31eba0 =====
// Alternative name is '_ZN4Json5Value8CZStringC1ERKS1_'
Json::Value::CZString *__fastcall Json::Value::CZString::CZString(
        Json::Value::CZString *this,
        const Json::Value::CZString *a2)
{
  int v3; // r3
  const char *v5; // r6
  const char *v6; // r1
  size_t v7; // r7
  void *v8; // r0
  const char *v9; // r0

  v3 = *((_DWORD *)a2 + 1);
  if ( v3 )
  {
    v5 = *(const char **)a2;
    v6 = v5;
    if ( v5 )
    {
      v7 = strlen(v5);
      v8 = malloc(v7 + 1);
      v9 = (const char *)memcpy(v8, v5, v7);
      v9[v7] = 0;
      v6 = v9;
      v3 = *((_DWORD *)a2 + 1);
    }
  }
  else
  {
    v6 = *(const char **)a2;
  }
  *(_DWORD *)this = v6;
  if ( *(_DWORD *)a2 )
    v3 = v3 != 0;
  *((_DWORD *)this + 1) = v3;
  return this;
}


// ===== _ZN4Json5Value8CZStringD2Ev @ 0x31ebe4 =====
// Alternative name is '_ZN4Json5Value8CZStringD1Ev'
void __fastcall Json::Value::CZString::~CZString(Json::Value::CZString *this)
{
  void *v2; // r0

  v2 = *(void **)this;
  if ( v2 )
  {
    if ( *((_DWORD *)this + 1) == 1 )
      free(v2);
  }
}


// ===== _ZN4Json5Value8CZString4swapERS1_ @ 0x31ec00 =====
int *__fastcall Json::Value::CZString::swap(int *this, Json::Value::CZString *a2)
{
  int v2; // r5
  int v3; // r4
  int v4; // r2

  v2 = *this;
  v3 = *((_DWORD *)a2 + 1);
  v4 = *(this + 1);
  *this = *(_DWORD *)a2;
  *(_DWORD *)a2 = v2;
  *(this + 1) = v3;
  *((_DWORD *)a2 + 1) = v4;
  return this;
}


// ===== _ZN4Json5Value8CZStringaSERKS1_ @ 0x31ec18 =====
int *__fastcall Json::Value::CZString::operator=(int *a1, const Json::Value::CZString *a2)
{
  _BYTE v4[12]; // [sp+0h] [bp-Ch] BYREF

  Json::Value::CZString::CZString((Json::Value::CZString *)v4, a2);
  Json::Value::CZString::swap(a1, (Json::Value::CZString *)v4);
  Json::Value::CZString::~CZString((Json::Value::CZString *)v4);
  return a1;
}


// ===== _ZN4Json5ValueC1ENS_9ValueTypeE @ 0x31ecd8 =====
// Alternative name is '_ZN4Json5ValueC2ENS_9ValueTypeE'
_DWORD *__fastcall Json::Value::Value(_DWORD *result, int a2)
{
  char v2; // r2
  _DWORD *v3; // r4
  _DWORD *v4; // r0

  v2 = *((_BYTE *)result + 9);
  v3 = result;
  *((_BYTE *)result + 8) = a2;
  result[3] = 0;
  *((_BYTE *)result + 9) = v2 & 0xFE;
  switch ( a2 )
  {
    case 1:
    case 2:
      *(_QWORD *)result = 0;
      break;
    case 3:
      *(_QWORD *)result = 0;
      break;
    case 4:
      *result = 0;
      break;
    case 5:
      *(_BYTE *)result = 0;
      break;
    case 6:
    case 7:
      v4 = (_DWORD *)operator new(0x18u);
      v4[1] = 0;
      v4[3] = v4 + 1;
      v4[4] = v4 + 1;
      v4[2] = 0;
      v4[5] = 0;
      *v3 = v4;
      result = v3;
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN4Json5ValueC1Ej @ 0x31ed40 =====
// Alternative name is '_ZN4Json5ValueC2Ej'
int __fastcall Json::Value::Value(int this, unsigned int a2)
{
  *(_BYTE *)(this + 8) = 2;
  *(_DWORD *)this = a2;
  *(_DWORD *)(this + 12) = 0;
  *(_DWORD *)(this + 4) = 0;
  return this;
}


// ===== _ZN4Json5ValueC1Ei @ 0x31ed54 =====
// Alternative name is '_ZN4Json5ValueC2Ei'
int __fastcall Json::Value::Value(int this, int a2)
{
  *(_BYTE *)(this + 8) = 1;
  *(_DWORD *)(this + 12) = 0;
  *(_QWORD *)this = a2;
  return this;
}


// ===== _ZN4Json5ValueC1Ex @ 0x31ed6c =====
// Alternative name is '_ZN4Json5ValueC2Ex'
int __fastcall Json::Value::Value(int this, __int64 a2)
{
  *(_QWORD *)this = a2;
  *(_BYTE *)(this + 8) = 1;
  *(_DWORD *)(this + 12) = 0;
  return this;
}


// ===== _ZN4Json5ValueC1Ey @ 0x31ed80 =====
// Alternative name is '_ZN4Json5ValueC2Ey'
int __fastcall Json::Value::Value(int this, unsigned __int64 a2)
{
  *(_QWORD *)this = a2;
  *(_BYTE *)(this + 8) = 2;
  *(_DWORD *)(this + 12) = 0;
  return this;
}


// ===== _ZN4Json5ValueC1Ed @ 0x31ed94 =====
// Alternative name is '_ZN4Json5ValueC2Ed'
int __fastcall Json::Value::Value(int this, double a2)
{
  *(double *)this = a2;
  *(_BYTE *)(this + 8) = 3;
  *(_DWORD *)(this + 12) = 0;
  return this;
}


// ===== _ZN4Json5ValueC1EPKc @ 0x31eda8 =====
// Alternative name is '_ZN4Json5ValueC2EPKc'
Json::Value *__fastcall Json::Value::Value(Json::Value *this, const char *s)
{
  char v2; // r3
  size_t v5; // r5
  void *v6; // r0
  _BYTE *v7; // r0

  v2 = *((_BYTE *)this + 9);
  *((_BYTE *)this + 8) = 4;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 9) = v2 | 1;
  v5 = strlen(s);
  v6 = malloc(v5 + 1);
  v7 = memcpy(v6, s, v5);
  v7[v5] = 0;
  *(_DWORD *)this = v7;
  return this;
}


// ===== _ZN4Json5ValueC2EPKcS2_ @ 0x31eddc =====
// Alternative name is '_ZN4Json5ValueC1EPKcS2_'
Json::Value *__fastcall Json::Value::Value(Json::Value *this, const char *s, const char *a3)
{
  size_t v3; // r5
  char v4; // r3
  void *v7; // r0
  _BYTE *v8; // r3

  v3 = a3 - s;
  v4 = *((_BYTE *)this + 9);
  *((_BYTE *)this + 8) = 4;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 9) = v4 | 1;
  if ( a3 - s == -1 )
    v3 = strlen(s);
  v7 = malloc(v3 + 1);
  v8 = memcpy(v7, s, v3);
  *(_DWORD *)this = v8;
  v8[v3] = 0;
  return this;
}


// ===== _ZN4Json5ValueC1ERKSs @ 0x31ee1c =====
// Alternative name is '_ZN4Json5ValueC2ERKSs'
int __fastcall Json::Value::Value(int a1, const char **a2)
{
  char v3; // r2
  const char *v4; // r6
  size_t v5; // r5
  void *v6; // r0
  _BYTE *v7; // r3

  v3 = *(_BYTE *)(a1 + 9);
  *(_BYTE *)(a1 + 8) = 4;
  *(_BYTE *)(a1 + 9) = v3 | 1;
  v4 = *a2;
  *(_DWORD *)(a1 + 12) = 0;
  v5 = *((_DWORD *)v4 - 3);
  if ( v5 == -1 )
    v5 = strlen(v4);
  v6 = malloc(v5 + 1);
  v7 = memcpy(v6, v4, v5);
  *(_DWORD *)a1 = v7;
  v7[v5] = 0;
  return a1;
}


// ===== _ZN4Json5ValueC2ERKNS_12StaticStringE @ 0x31ee5c =====
// Alternative name is '_ZN4Json5ValueC1ERKNS_12StaticStringE'
int __fastcall Json::Value::Value(int result, int *a2)
{
  int v2; // r2

  *(_BYTE *)(result + 9) &= ~1u;
  v2 = *a2;
  *(_BYTE *)(result + 8) = 4;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)result = v2;
  return result;
}


// ===== _ZN4Json5ValueC1Eb @ 0x31eed8 =====
// Alternative name is '_ZN4Json5ValueC2Eb'
int __fastcall Json::Value::Value(int this, bool a2)
{
  *(_BYTE *)this = a2;
  *(_BYTE *)(this + 8) = 5;
  *(_DWORD *)(this + 12) = 0;
  return this;
}


// ===== _ZN4Json5Value4swapERS0_ @ 0x31eee4 =====
__int64 *__fastcall Json::Value::swap(__int64 *this, Json::Value *a2)
{
  char v2; // r4
  __int64 v3; // r2
  __int64 v4; // r4

  v2 = *((_BYTE *)this + 8);
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  v3 = *(_QWORD *)a2;
  *((_BYTE *)a2 + 8) = v2;
  v4 = *this;
  *this = v3;
  HIDWORD(v3) = *((unsigned __int8 *)a2 + 9);
  *(_QWORD *)a2 = v4;
  LODWORD(v4) = (int)(HIDWORD(v3) << 31) >> 31;
  HIDWORD(v3) = *((unsigned __int8 *)this + 9);
  *((_BYTE *)this + 9) = BYTE4(v3) & 0xFE | v4 & 1;
  *((_BYTE *)a2 + 9) = *((_BYTE *)a2 + 9) & 0xFE | ((int)(HIDWORD(v3) << 31) >> 31) & 1;
  return this;
}


// ===== _ZN4Json5Value10setCommentEPKcNS_16CommentPlacementE @ 0x31f7a4 =====
void *__fastcall Json::Value::setComment(int a1, char *s, int a3)
{
  int v4; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r9
  _DWORD *v9; // r8
  _DWORD *v10; // r7
  _DWORD *v11; // r0

  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 )
    return Json::Value::CommentInfo::setComment((void **)(v4 + 4 * a3), s);
  v7 = (_DWORD *)operator new[](0x14u);
  v8 = v7 + 2;
  v9 = v7 + 5;
  *v7 = 4;
  v7[1] = 3;
  v10 = v7 + 2;
  do
  {
    v11 = v10++;
    Json::Value::CommentInfo::CommentInfo(v11);
  }
  while ( v10 != v9 );
  *(_DWORD *)(a1 + 12) = v8;
  return Json::Value::CommentInfo::setComment((void **)&v8[a3], s);
}


// ===== _ZN4Json5Value10setCommentERKSsNS_16CommentPlacementE @ 0x31f7f8 =====
void *__fastcall Json::Value::setComment(int a1, char **a2, int a3)
{
  return Json::Value::setComment(a1, *a2, a3);
}


// ===== _ZN4Json5Value5beginEv @ 0x31f9a0 =====
Json::Value *__fastcall Json::Value::begin(Json::Value *this, unsigned __int8 *a2)
{
  int v4; // [sp+4h] [bp-4h] BYREF

  if ( (unsigned int)a2[8] - 6 <= 1 && *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)(*(_DWORD *)a2 + 12);
    Json::ValueIterator::ValueIterator((int)this, &v4);
    return this;
  }
  else
  {
    Json::ValueIterator::ValueIterator(this);
    return this;
  }
}


// ===== _ZN4Json5Value3endEv @ 0x31f9d0 =====
Json::Value *__fastcall Json::Value::end(Json::Value *this, int a2)
{
  int v4; // [sp+4h] [bp-4h] BYREF

  if ( (unsigned int)*(unsigned __int8 *)(a2 + 8) - 6 <= 1 && *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)a2 + 4;
    Json::ValueIterator::ValueIterator((int)this, &v4);
    return this;
  }
  else
  {
    Json::ValueIterator::ValueIterator(this);
    return this;
  }
}


// ===== _ZN4Json12PathArgumentC2Ev @ 0x31fa00 =====
// Alternative name is '_ZN4Json12PathArgumentC1Ev'
_DWORD *__fastcall Json::PathArgument::PathArgument(_DWORD *this)
{
  *(this + 2) = 0;
  *this = &dword_FAFC44;
  return this;
}


// ===== _ZN4Json12PathArgumentC2Ej @ 0x31fa20 =====
// Alternative name is '_ZN4Json12PathArgumentC1Ej'
_DWORD *__fastcall Json::PathArgument::PathArgument(_DWORD *this, unsigned int a2)
{
  *(this + 2) = 1;
  *(this + 1) = a2;
  *this = &dword_FAFC44;
  return this;
}


// ===== _ZN4Json12PathArgumentC2EPKc @ 0x31fa40 =====
// Alternative name is '_ZN4Json12PathArgumentC1EPKc'
Json::PathArgument *__fastcall Json::PathArgument::PathArgument(Json::PathArgument *this, const char *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, a2, v4);
  *((_DWORD *)this + 2) = 2;
  return this;
}


// ===== _ZN4Json12PathArgumentC2ERKSs @ 0x31fa58 =====
// Alternative name is '_ZN4Json12PathArgumentC1ERKSs'
int __fastcall Json::PathArgument::PathArgument(int a1, _DWORD *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(a1, *a2, v4);
  *(_DWORD *)(a1 + 8) = 2;
  return a1;
}


// ===== _ZN4Json4Path11invalidPathERKSsi @ 0x31fa70 =====
void Json::Path::invalidPath()
{
  ;
}


// ===== _ZN4Json5ValueD1Ev @ 0x31fd78 =====
// Alternative name is '_ZN4Json5ValueD2Ev'
void __fastcall Json::Value::~Value(Json::Value *this)
{
  unsigned int v1; // r3
  _DWORD **v3; // r4
  void **v4; // r0
  void **v5; // r4
  void **v6; // r4
  void *v8; // r0

  v1 = *((unsigned __int8 *)this + 8);
  if ( v1 == 4 )
  {
    if ( (*((_BYTE *)this + 9) & 1) != 0 )
    {
      v8 = *(void **)this;
      if ( v8 )
        free(v8);
    }
  }
  else if ( v1 >= 4 && v1 - 6 <= 1 )
  {
    v3 = *(_DWORD ***)this;
    if ( *(_DWORD *)this )
    {
      std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_erase(
        *(_DWORD *)this,
        v3[2]);
      operator delete(v3);
    }
  }
  v4 = (void **)*((_DWORD *)this + 3);
  if ( v4 )
  {
    v5 = &v4[(_DWORD)*(v4 - 1)];
    if ( v4 != v5 )
    {
      v6 = v5 - 1;
      do
      {
        Json::Value::CommentInfo::~CommentInfo(v6);
        v4 = (void **)*((_DWORD *)this + 3);
      }
      while ( v4 != v6-- );
    }
    operator delete[](v4 - 2);
  }
}


// ===== _ZN4Json5Value5clearEv @ 0x31fddc =====
void __fastcall Json::Value::clear(Json::Value *this)
{
  int v1; // r4

  if ( (unsigned int)*((unsigned __int8 *)this + 8) - 6 <= 1 )
  {
    v1 = *(_DWORD *)this;
    std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_erase(
      v1,
      *(_DWORD **)(v1 + 8));
    *(_DWORD *)(v1 + 12) = v1 + 4;
    *(_DWORD *)(v1 + 16) = v1 + 4;
    *(_DWORD *)(v1 + 8) = 0;
    *(_DWORD *)(v1 + 20) = 0;
  }
}


// ===== _ZN4Json4Path12addPathInArgERKSsRKSt6vectorIPKNS_12PathArgumentESaIS6_EERN9__gnu_cxx17__normal_iteratorIPKS6_S8_EENS4_4KindE @ 0x31ff64 =====
void __fastcall Json::Path::addPathInArg(int a1, int a2, int a3, int **a4, int a5)
{
  int *v5; // r3
  int v7; // r4
  int v8; // r6
  int v9; // r3
  int v10; // r2

  v5 = *a4;
  if ( *(int **)(a3 + 4) != v5 )
  {
    v7 = *v5;
    if ( *(_DWORD *)(*v5 + 8) == a5 )
    {
      v8 = *(_DWORD *)(a1 + 4);
      if ( v8 == *(_DWORD *)(a1 + 8) )
      {
        std::vector<Json::PathArgument>::_M_emplace_back_aux<Json::PathArgument const&>((char **)a1, *v5);
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 4);
        if ( v8 )
        {
          sub_3AB8DC(*(_DWORD *)(a1 + 4), v7);
          v10 = *(_DWORD *)(v7 + 8);
          v9 = *(_DWORD *)(a1 + 4);
          *(_DWORD *)(v8 + 4) = *(_DWORD *)(v7 + 4);
          *(_DWORD *)(v8 + 8) = v10;
        }
        *(_DWORD *)(a1 + 4) = v9 + 12;
      }
    }
  }
}


// ===== _ZN4Json5ValueC1ERKS0_ @ 0x320064 =====
// Alternative name is '_ZN4Json5ValueC2ERKS0_'
Json::Value *__fastcall Json::Value::Value(Json::Value *this, const char **a2)
{
  unsigned int v2; // r3
  int v5; // r3
  const char *v6; // r4
  size_t v7; // r7
  void *v8; // r0
  _BYTE *v9; // r0
  char v10; // r2
  _DWORD *v11; // r0
  _DWORD *v12; // r8
  _DWORD *v13; // r7
  _DWORD *v14; // r4
  _DWORD *v15; // r0
  int v16; // r4
  const char *v17; // r1
  const char *v19; // r0
  const char *v20; // r8
  int *v21; // r1
  _DWORD *v22; // r0
  _DWORD *v23; // r2
  int v24; // r3

  v2 = *((unsigned __int8 *)a2 + 8);
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 8) = v2;
  if ( v2 <= 7 )
  {
    v5 = 1 << v2;
    if ( (v5 & 0x2F) != 0 )
    {
      *(_QWORD *)this = *(_QWORD *)a2;
    }
    else
    {
      if ( (v5 & 0xC0) != 0 )
      {
        v19 = (const char *)operator new(0x18u);
        v20 = *a2;
        *((_DWORD *)v19 + 1) = 0;
        *((_DWORD *)v19 + 3) = v19 + 4;
        v6 = v19;
        *((_DWORD *)v19 + 4) = v19 + 4;
        *((_DWORD *)v19 + 2) = 0;
        *((_DWORD *)v19 + 5) = 0;
        v21 = (int *)*((_DWORD *)v20 + 2);
        if ( v21 )
        {
          v22 = std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_copy(
                  (int)v19,
                  v21,
                  (int)(v19 + 4));
          v23 = v22;
          *((_DWORD *)v6 + 2) = v22;
          while ( v23[2] )
            v23 = (_DWORD *)v23[2];
          *((_DWORD *)v6 + 3) = v23;
          while ( v22[3] )
            v22 = (_DWORD *)v22[3];
          v24 = *((_DWORD *)v20 + 5);
          *((_DWORD *)v6 + 4) = v22;
          *((_DWORD *)v6 + 5) = v24;
        }
      }
      else
      {
        if ( (v5 & 0x10) == 0 )
          goto LABEL_7;
        v6 = *a2;
        if ( *a2 )
        {
          v7 = strlen(*a2);
          v8 = malloc(v7 + 1);
          v9 = memcpy(v8, v6, v7);
          v10 = *((_BYTE *)this + 9);
          v9[v7] = 0;
          *(_DWORD *)this = v9;
          *((_BYTE *)this + 9) = v10 | 1;
          goto LABEL_7;
        }
      }
      *(_DWORD *)this = v6;
    }
  }
LABEL_7:
  if ( a2[3] )
  {
    v11 = (_DWORD *)operator new[](0x14u);
    v12 = v11 + 2;
    v13 = v11 + 5;
    *v11 = 4;
    v11[1] = 3;
    v14 = v11 + 2;
    do
    {
      v15 = v14++;
      Json::Value::CommentInfo::CommentInfo(v15);
    }
    while ( v14 != v13 );
    v16 = 0;
    *((_DWORD *)this + 3) = v12;
    do
    {
      v17 = *(const char **)&a2[3][v16];
      if ( v17 )
        Json::Value::CommentInfo::setComment((void **)(*((_DWORD *)this + 3) + v16), v17);
      v16 += 4;
    }
    while ( v16 != 12 );
  }
  return this;
}


// ===== _ZN4Json5ValueaSERKS0_ @ 0x320154 =====
__int64 *__fastcall Json::Value::operator=(__int64 *a1, const char **a2)
{
  _BYTE v4[20]; // [sp+0h] [bp-14h] BYREF

  Json::Value::Value((Json::Value *)v4, a2);
  Json::Value::swap(a1, (Json::Value *)v4);
  Json::Value::~Value((Json::Value *)v4);
  return a1;
}


// ===== _ZN4Json5Value12removeMemberEPKc @ 0x3201e4 =====
Json::Value *__fastcall Json::Value::removeMember(Json::Value *this, const char *a2, char *a3)
{
  int v5; // r7
  int v6; // r4
  int v7; // r6
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r6
  int v11; // r0
  Json::Value::CZString *v12; // r8
  void *v13; // r7
  _DWORD v15[2]; // [sp+0h] [bp-18h] BYREF
  const char *v16[4]; // [sp+8h] [bp-10h] BYREF

  if ( a2[8] )
  {
    Json::Value::CZString::CZString(v15, a3, 0);
    v5 = *(_DWORD *)a2 + 4;
    v6 = *(_DWORD *)(*(_DWORD *)a2 + 8);
    if ( v6 )
    {
      v7 = *(_DWORD *)a2 + 4;
      do
      {
        while ( !Json::Value::CZString::operator<(v6 + 16, (int)v15) )
        {
          v7 = v6;
          v6 = *(_DWORD *)(v6 + 8);
          if ( !v6 )
            goto LABEL_6;
        }
        v6 = *(_DWORD *)(v6 + 12);
      }
      while ( v6 );
LABEL_6:
      if ( v5 == v7 )
      {
        v9 = *(_DWORD *)a2 + 4;
      }
      else
      {
        v8 = Json::Value::CZString::operator<((int)v15, v7 + 16);
        v9 = *(_DWORD *)a2 + 4;
        if ( !v8 )
          v5 = v7;
      }
    }
    else
    {
      v9 = *(_DWORD *)a2 + 4;
    }
    if ( v5 == v9 )
    {
      Json::Value::Value(this, (const char **)&Json::Value::null);
    }
    else
    {
      Json::Value::Value((Json::Value *)v16, (const char **)(v5 + 24));
      v10 = *(_DWORD *)a2;
      v11 = sub_37F544(v5, *(_DWORD *)a2 + 4);
      v12 = (Json::Value::CZString *)(v11 + 16);
      v13 = (void *)v11;
      Json::Value::~Value((Json::Value *)(v11 + 24));
      Json::Value::CZString::~CZString(v12);
      operator delete(v13);
      --*(_DWORD *)(v10 + 20);
      Json::Value::Value(this, v16);
      Json::Value::~Value((Json::Value *)v16);
    }
    Json::Value::CZString::~CZString((Json::Value::CZString *)v15);
    return this;
  }
  else
  {
    Json::Value::Value(this, (const char **)&Json::Value::null);
    return this;
  }
}


// ===== _ZN4Json5Value12removeMemberERKSs @ 0x3202d8 =====
Json::Value *__fastcall Json::Value::removeMember(Json::Value *a1, const char *a2, char **a3)
{
  Json::Value::removeMember(a1, a2, *a3);
  return a1;
}


// ===== _ZN4Json5ValueixEj @ 0x320524 =====
int __fastcall Json::Value::operator[](__int64 *a1, unsigned int a2)
{
  _DWORD *v4; // r6
  _DWORD *v5; // r4
  int v6; // r6
  _DWORD v8[2]; // [sp+0h] [bp-24h] BYREF
  const char *v9[2]; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v10[20]; // [sp+10h] [bp-14h] BYREF

  if ( !*((_BYTE *)a1 + 8) )
  {
    Json::Value::Value(v9, 6);
    Json::Value::operator=(a1, v9);
    Json::Value::~Value((Json::Value *)v9);
  }
  Json::Value::CZString::CZString(v8, a2);
  v4 = (_DWORD *)(*(_DWORD *)a1 + 4);
  v5 = *(_DWORD **)(*(_DWORD *)a1 + 8);
  if ( !v5 )
    goto LABEL_8;
  do
  {
    while ( !Json::Value::CZString::operator<((int)(v5 + 4), (int)v8) )
    {
      v4 = v5;
      v5 = (_DWORD *)v5[2];
      if ( !v5 )
        goto LABEL_6;
    }
    v5 = (_DWORD *)v5[3];
  }
  while ( v5 );
LABEL_6:
  if ( v4 != (_DWORD *)(*(_DWORD *)a1 + 4) && Json::Value::CZString::operator==((int)(v4 + 4), (int)v8) )
  {
    v6 = (int)(v4 + 6);
  }
  else
  {
LABEL_8:
    Json::Value::CZString::CZString((Json::Value::CZString *)v9, (const Json::Value::CZString *)v8);
    Json::Value::Value((Json::Value *)v10, (const char **)&Json::Value::null);
    v6 = std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_insert_unique_<std::pair<Json::Value::CZString const,Json::Value>&>(
           *(_DWORD **)a1,
           v4,
           v9)
       + 24;
    Json::Value::~Value((Json::Value *)v10);
    Json::Value::CZString::~CZString((Json::Value::CZString *)v9);
  }
  Json::Value::CZString::~CZString((Json::Value::CZString *)v8);
  return v6;
}


// ===== _ZN4Json5ValueixEi @ 0x3205e4 =====
// attributes: thunk
int __fastcall Json::Value::operator[](__int64 *a1, unsigned int a2)
{
  return _ZN4Json5ValueixEj(a1, a2);
}


// ===== _ZN4Json5Value6appendERKS0_ @ 0x3205e8 =====
__int64 *__fastcall Json::Value::append(Json::Value *this, const char **a2)
{
  unsigned int v4; // r0
  __int64 *v5; // r0

  v4 = Json::Value::size(this);
  v5 = (__int64 *)Json::Value::operator[]((__int64 *)this, v4);
  return Json::Value::operator=(v5, a2);
}


// ===== _ZN4Json5Value16resolveReferenceEPKcb @ 0x320604 =====
int __fastcall Json::Value::resolveReference(Json::Value *this, char *s, int a3)
{
  int v6; // r2
  _DWORD *v7; // r6
  _DWORD *v8; // r4
  int v9; // r6
  _DWORD v11[2]; // [sp+0h] [bp-24h] BYREF
  const char *v12[2]; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v13[20]; // [sp+10h] [bp-14h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    Json::Value::Value(v12, 7);
    Json::Value::operator=((__int64 *)this, v12);
    Json::Value::~Value((Json::Value *)v12);
  }
  if ( a3 )
    v6 = 0;
  else
    v6 = 2;
  Json::Value::CZString::CZString(v11, s, v6);
  v7 = (_DWORD *)(*(_DWORD *)this + 4);
  v8 = *(_DWORD **)(*(_DWORD *)this + 8);
  if ( !v8 )
    goto LABEL_11;
  do
  {
    while ( !Json::Value::CZString::operator<((int)(v8 + 4), (int)v11) )
    {
      v7 = v8;
      v8 = (_DWORD *)v8[2];
      if ( !v8 )
        goto LABEL_9;
    }
    v8 = (_DWORD *)v8[3];
  }
  while ( v8 );
LABEL_9:
  if ( v7 != (_DWORD *)(*(_DWORD *)this + 4) && Json::Value::CZString::operator==((int)(v7 + 4), (int)v11) )
  {
    v9 = (int)(v7 + 6);
  }
  else
  {
LABEL_11:
    Json::Value::CZString::CZString((Json::Value::CZString *)v12, (const Json::Value::CZString *)v11);
    Json::Value::Value((Json::Value *)v13, (const char **)&Json::Value::null);
    v9 = std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_insert_unique_<std::pair<Json::Value::CZString const,Json::Value>&>(
           *(_DWORD **)this,
           v7,
           v12)
       + 24;
    Json::Value::~Value((Json::Value *)v13);
    Json::Value::CZString::~CZString((Json::Value::CZString *)v12);
  }
  Json::Value::CZString::~CZString((Json::Value::CZString *)v11);
  return v9;
}


// ===== _ZN4Json5ValueixEPKc @ 0x3206d0 =====
int __fastcall Json::Value::operator[](Json::Value *a1, char *a2)
{
  return Json::Value::resolveReference(a1, a2, 0);
}


// ===== _ZN4Json5ValueixERKSs @ 0x3206d8 =====
int __fastcall Json::Value::operator[](Json::Value *a1, char **a2)
{
  return Json::Value::operator[](a1, *a2);
}


// ===== _ZN4Json5ValueixERKNS_12StaticStringE @ 0x320734 =====
int __fastcall Json::Value::operator[](Json::Value *a1, char **a2)
{
  return Json::Value::resolveReference(a1, *a2, 1);
}


// ===== _ZN4Json5Value6resizeEj @ 0x3207c0 =====
void __fastcall Json::Value::resize(Json::Value *this, unsigned int a2)
{
  unsigned int v3; // r0
  int v4; // r11
  const char *v5; // r10
  const char *v6; // r4
  int v7; // r9
  int v8; // r0
  Json::Value::CZString *v9; // r8
  void *v10; // r10
  unsigned int v12; // [sp+8h] [bp-24h]
  _DWORD v13[2]; // [sp+10h] [bp-1Ch] BYREF
  const char *v14; // [sp+18h] [bp-14h] BYREF
  const char *v15; // [sp+1Ch] [bp-10h]

  if ( *((_BYTE *)this + 8) )
  {
    v3 = Json::Value::size(this);
    v12 = v3;
    if ( a2 )
      goto LABEL_3;
LABEL_13:
    Json::Value::clear(this);
    return;
  }
  Json::Value::Value(&v14, 6);
  Json::Value::operator=((__int64 *)this, &v14);
  Json::Value::~Value((Json::Value *)&v14);
  v3 = Json::Value::size(this);
  v12 = v3;
  if ( !a2 )
    goto LABEL_13;
LABEL_3:
  if ( v3 < a2 )
  {
    Json::Value::operator[]((__int64 *)this, a2 - 1);
  }
  else if ( v3 > a2 )
  {
    do
    {
      v4 = *(_DWORD *)this;
      Json::Value::CZString::CZString(v13, a2);
      std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::equal_range(
        &v14,
        v4,
        (int)v13);
      v5 = v14;
      v6 = v15;
      if ( v14 == *(const char **)(v4 + 12) && v15 == (const char *)(v4 + 4) )
      {
        std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString const,Json::Value>>>::_M_erase(
          v4,
          *(_DWORD **)(v4 + 8));
        *(_DWORD *)(v4 + 12) = v6;
        *(_DWORD *)(v4 + 8) = 0;
        *(_DWORD *)(v4 + 16) = v6;
        *(_DWORD *)(v4 + 20) = 0;
      }
      else if ( v14 != v15 )
      {
        do
        {
          v7 = sub_37F364(v5);
          v8 = sub_37F544(v5, v4 + 4);
          v9 = (Json::Value::CZString *)(v8 + 16);
          v10 = (void *)v8;
          Json::Value::~Value((Json::Value *)(v8 + 24));
          Json::Value::CZString::~CZString(v9);
          operator delete(v10);
          v5 = (const char *)v7;
          --*(_DWORD *)(v4 + 20);
        }
        while ( v6 != (const char *)v7 );
      }
      ++a2;
      Json::Value::CZString::~CZString((Json::Value::CZString *)v13);
    }
    while ( v12 > a2 );
  }
}


// ===== _ZN4Json4Path8makePathERKSsRKSt6vectorIPKNS_12PathArgumentESaIS6_EE @ 0x320ba4 =====
void __fastcall Json::Path::makePath(int a1, unsigned __int8 **a2, int **a3)
{
  unsigned __int8 *v3; // r9
  unsigned __int8 *v4; // r6
  int v7; // r5
  int v8; // r3
  int v9; // r1
  unsigned __int8 *v10; // r4
  int v11; // r0
  int *v12; // r3
  int *v13; // r12
  int **v14; // r3
  int *v15; // r4
  int *v16; // r2
  int *v17; // r0
  int *v18; // r0
  int *v19; // r0
  int v20; // r3
  unsigned __int8 *v21; // r4
  unsigned __int8 *v22; // r6
  unsigned int v23; // r1
  int v24; // t1
  int **v25; // r3
  int *v26; // r6
  int *v27; // r0
  int *v28; // r1
  int *v29; // r0
  int *v30; // r0
  unsigned int *v31; // r1
  int v32; // r3
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r4
  int v36; // r3
  int *v37; // [sp+Ch] [bp-40h]
  int *v39; // [sp+34h] [bp-18h] BYREF
  int *v40; // [sp+38h] [bp-14h] BYREF
  int *v41; // [sp+3Ch] [bp-10h] BYREF
  int *v42; // [sp+40h] [bp-Ch]
  int *v43; // [sp+44h] [bp-8h]

  v4 = *a2;
  v7 = (int)&(*a2)[*((_DWORD *)*a2 - 3)];
  v39 = *a3;
  if ( (unsigned __int8 *)v7 != v4 )
  {
    while ( 1 )
    {
      v8 = *v4;
      if ( v8 != 91 )
      {
        if ( v8 == 37 )
        {
          ++v4;
          Json::Path::addPathInArg(a1, (int)a2, (int)a3, &v39, 2);
        }
        else
        {
          if ( v8 == 46 )
            ++v4;
          else
            v3 = v4;
          if ( v8 != 46 )
          {
            while ( 1 )
            {
              v9 = *v3;
              v10 = v3++;
              if ( strchr("[.", v9) )
                break;
              v10 = v3;
              if ( (unsigned __int8 *)v7 == v3 )
                goto LABEL_10;
            }
            if ( v4 == v10 )
            {
              v13 = &dword_FAFC44;
              goto LABEL_14;
            }
LABEL_10:
            v3 = (unsigned __int8 *)(v10 - v4);
            v11 = sub_3AA5C8(v10 - v4);
            v12 = (int *)v11;
            v13 = (int *)(v11 + 12);
            if ( v10 - v4 == 1 )
            {
              *(_BYTE *)(v11 + 12) = *v4;
            }
            else
            {
              v37 = (int *)v11;
              v30 = (int *)memcpy((void *)(v11 + 12), v4, v10 - v4);
              v12 = v37;
              v13 = v30;
            }
            v4 = v10;
            if ( v12 != &dword_FAFC38 )
            {
              *v12 = (int)v3;
              v12[2] = 0;
              v3[(_DWORD)v13] = 0;
            }
LABEL_14:
            v40 = v13;
            Json::PathArgument::PathArgument((int)&v41, &v40);
            v14 = *(int ***)(a1 + 4);
            if ( v14 == *(int ***)(a1 + 8) )
            {
              std::vector<Json::PathArgument>::_M_emplace_back_aux<Json::PathArgument>((char **)a1, &v41);
              v15 = v41;
            }
            else
            {
              v15 = v41;
              if ( v14 )
              {
                v16 = v42;
                v17 = v43;
                *v14 = v41;
                v15 = &dword_FAFC44;
                v41 = &dword_FAFC44;
                v14[1] = v16;
                v14[2] = v17;
              }
              *(_DWORD *)(a1 + 4) = v14 + 3;
            }
            v18 = v15 - 3;
            if ( v15 - 3 != &dword_FAFC38 )
            {
              v35 = (unsigned int *)(v15 - 1);
              __dmb(0xFu);
              do
                v36 = __ldrex(v35);
              while ( __strex(v36 - 1, v35) );
              __dmb(0xFu);
              if ( v36 <= 0 )
                operator delete(v18);
            }
            v19 = v40 - 3;
            if ( v40 - 3 != &dword_FAFC38 )
            {
              v33 = (unsigned int *)(v40 - 1);
              __dmb(0xFu);
              do
                v34 = __ldrex(v33);
              while ( __strex(v34 - 1, v33) );
              __dmb(0xFu);
              if ( v34 <= 0 )
                operator delete(v19);
            }
          }
        }
        goto LABEL_20;
      }
      v20 = v4[1];
      v21 = v4 + 1;
      if ( v20 == 37 )
      {
        Json::Path::addPathInArg(a1, (int)a2, (int)a3, &v39, 1);
      }
      else
      {
        if ( (unsigned __int8 *)v7 == v21 || (unsigned __int8)(v20 - 48) > 9u )
        {
          v23 = 0;
        }
        else
        {
          v22 = v4 + 2;
          v23 = 0;
          do
          {
            v21 = v22;
            v23 = v20 + 10 * v23 - 48;
            if ( v22 == (unsigned __int8 *)v7 )
              break;
            v24 = *v22++;
            v20 = v24;
          }
          while ( (unsigned __int8)(v24 - 48) <= 9u );
        }
        Json::PathArgument::PathArgument(&v41, v23);
        v25 = *(int ***)(a1 + 4);
        if ( v25 == *(int ***)(a1 + 8) )
        {
          std::vector<Json::PathArgument>::_M_emplace_back_aux<Json::PathArgument>((char **)a1, &v41);
          v28 = v41;
        }
        else
        {
          if ( v25 )
          {
            v26 = v42;
            *v25 = v41;
            v27 = v43;
            v28 = &dword_FAFC44;
            v41 = &dword_FAFC44;
            v25[1] = v26;
            v25[2] = v27;
          }
          else
          {
            v28 = v41;
          }
          *(_DWORD *)(a1 + 4) = v25 + 3;
        }
        v29 = v28 - 3;
        if ( v28 - 3 != &dword_FAFC38 )
        {
          v31 = (unsigned int *)(v28 - 1);
          __dmb(0xFu);
          do
            v32 = __ldrex(v31);
          while ( __strex(v32 - 1, v31) );
          __dmb(0xFu);
          if ( v32 <= 0 )
            operator delete(v29);
        }
      }
      if ( v21 == (unsigned __int8 *)v7 )
        break;
      v4 = v21 + 1;
      if ( *v21 != 93 )
        goto LABEL_36;
LABEL_20:
      if ( (unsigned __int8 *)v7 == v4 )
        return;
    }
    v4 = (unsigned __int8 *)v7;
LABEL_36:
    Json::Path::invalidPath();
    goto LABEL_20;
  }
}


// ===== _ZN4Json4PathC2ERKSsRKNS_12PathArgumentES5_S5_S5_S5_ @ 0x320e34 =====
// Alternative name is '_ZN4Json4PathC1ERKSsRKNS_12PathArgumentES5_S5_S5_S5_'
_DWORD *__fastcall Json::Path::Path(_DWORD *a1, unsigned __int8 **a2, int a3, int a4, int a5, int a6, int a7)
{
  int *v10; // r2
  int *v11; // r3
  int *v12; // r2
  int *v13; // r4
  int *v14; // r4
  int v16; // [sp+0h] [bp-14h] BYREF
  void *v17; // [sp+4h] [bp-10h] BYREF
  int *v18; // [sp+8h] [bp-Ch]
  int *v19; // [sp+Ch] [bp-8h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v16 = a3;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  std::vector<Json::PathArgument const*>::_M_emplace_back_aux<Json::PathArgument const*>(&v17, &v16);
  v10 = v18;
  v11 = v19;
  v16 = a4;
  if ( v18 == v19 )
  {
    std::vector<Json::PathArgument const*>::_M_emplace_back_aux<Json::PathArgument const*>(&v17, &v16);
    v12 = v18;
    v11 = v19;
  }
  else
  {
    if ( v18 )
    {
      *v18 = a4;
      v10 = v18;
      v11 = v19;
    }
    v12 = v10 + 1;
    v18 = v12;
  }
  v16 = a5;
  if ( v12 == v11 )
  {
    std::vector<Json::PathArgument const*>::_M_emplace_back_aux<Json::PathArgument const*>(&v17, &v16);
    v13 = v18;
    v11 = v19;
  }
  else
  {
    if ( v12 )
    {
      *v12 = a5;
      v12 = v18;
      v11 = v19;
    }
    v13 = v12 + 1;
    v18 = v12 + 1;
  }
  v16 = a6;
  if ( v13 == v11 )
  {
    std::vector<Json::PathArgument const*>::_M_emplace_back_aux<Json::PathArgument const*>(&v17, &v16);
    v14 = v18;
    v11 = v19;
  }
  else
  {
    if ( v13 )
    {
      *v13 = a6;
      v13 = v18;
      v11 = v19;
    }
    v14 = v13 + 1;
    v18 = v14;
  }
  v16 = a7;
  if ( v14 == v11 )
  {
    std::vector<Json::PathArgument const*>::_M_emplace_back_aux<Json::PathArgument const*>(&v17, &v16);
  }
  else
  {
    if ( v14 )
    {
      *v14 = a7;
      v14 = v18;
    }
    v18 = v14 + 1;
  }
  Json::Path::makePath((int)a1, a2, (int **)&v17);
  if ( v17 )
    operator delete(v17);
  return a1;
}


// ===== _ZN4Json6WriterD2Ev @ 0x320f08 =====
// Alternative name is '_ZN4Json6WriterD1Ev'
void __fastcall Json::Writer::~Writer(Json::Writer *this)
{
  *(_DWORD *)this = &off_47ED58;
}


// ===== _ZN4Json6WriterD0Ev @ 0x320f20 =====
void __fastcall Json::Writer::~Writer(Json::Writer *this)
{
  Json::Writer::~Writer(this);
  operator delete(this);
}


// ===== _ZN4Json10FastWriterD2Ev @ 0x320f34 =====
// Alternative name is '_ZN4Json10FastWriterD1Ev'
void __fastcall Json::FastWriter::~FastWriter(Json::FastWriter *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 1);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_47ED70;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Json::Writer::~Writer(this);
}


// ===== _ZN4Json10FastWriterD0Ev @ 0x320f90 =====
void __fastcall Json::FastWriter::~FastWriter(Json::FastWriter *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 1);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_47ED70;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Json::Writer::~Writer(this);
  operator delete(this);
}


// ===== _ZN4Json12StyledWriterD2Ev @ 0x320ff4 =====
// Alternative name is '_ZN4Json12StyledWriterD1Ev'
void __fastcall Json::StyledWriter::~StyledWriter(Json::StyledWriter *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  int *v6; // r4
  int *v7; // r6
  int v8; // r2
  int v9; // t1
  void *v10; // r0
  void *v11; // r0
  unsigned int *v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r2
  int v17; // r3

  v1 = *((_DWORD *)this + 5);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_47ED88;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 4);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v5);
  }
  v6 = (int *)*((_DWORD *)this + 1);
  v7 = (int *)*((_DWORD *)this + 2);
  if ( v6 == v7 )
  {
    v11 = (void *)*((_DWORD *)this + 1);
  }
  else
  {
    do
    {
      v9 = *v6++;
      v8 = v9;
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
          operator delete(v10);
      }
    }
    while ( v7 != v6 );
    v11 = (void *)*((_DWORD *)this + 1);
  }
  if ( v11 )
    operator delete(v11);
  Json::Writer::~Writer(this);
}


// ===== _ZN4Json12StyledWriterD0Ev @ 0x3210d4 =====
void __fastcall Json::StyledWriter::~StyledWriter(Json::StyledWriter *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  int *v6; // r4
  int *v7; // r6
  int v8; // r2
  int v9; // t1
  void *v10; // r0
  void *v11; // r0
  unsigned int *v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r2
  int v17; // r3

  v1 = *((_DWORD *)this + 5);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_47ED88;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 4);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v5);
  }
  v6 = (int *)*((_DWORD *)this + 1);
  v7 = (int *)*((_DWORD *)this + 2);
  if ( v6 == v7 )
  {
    v11 = (void *)*((_DWORD *)this + 1);
  }
  else
  {
    do
    {
      v9 = *v6++;
      v8 = v9;
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
          operator delete(v10);
      }
    }
    while ( v7 != v6 );
    v11 = (void *)*((_DWORD *)this + 1);
  }
  if ( v11 )
    operator delete(v11);
  Json::Writer::~Writer(this);
  operator delete(this);
}


// ===== _ZN4Json13valueToStringEx @ 0x3211b8 =====
Json *__fastcall Json::valueToString(Json *this, __int64 a2)
{
  int v3; // r9
  bool v5; // cf
  unsigned __int64 v6; // r4
  char *v7; // r10
  char *v8; // r6
  char *v9; // r11
  _BYTE v11[28]; // [sp+4h] [bp-28h] BYREF
  char v12; // [sp+20h] [bp-Ch] BYREF

  v3 = HIDWORD(a2) >> 31;
  if ( a2 < 0 )
  {
    v5 = (_DWORD)a2 == 0;
    LODWORD(a2) = -(int)a2;
    HIDWORD(a2) -= 2 * HIDWORD(a2) + !v5;
  }
  v6 = a2;
  v12 = 0;
  v7 = &v12;
  do
  {
    v8 = v7 - 1;
    v9 = v7;
    v7 = v8;
    *v8 = v6 % 0xA + 48;
    v6 /= 0xAu;
  }
  while ( v6 );
  if ( v3 )
  {
    v8 = v9 - 2;
    *(v9 - 2) = 45;
  }
  sub_3AC20C(this, v8, v11);
  return this;
}


// ===== _ZN4Json13valueToStringEy @ 0x32124c =====
Json *__fastcall Json::valueToString(Json *this, unsigned __int64 a2)
{
  _BYTE *v5; // r6
  _BYTE *v6; // r7
  _BYTE v8[27]; // [sp+4h] [bp-28h] BYREF
  _BYTE v9[5]; // [sp+1Fh] [bp-Dh] BYREF

  v5 = v9;
  v9[1] = 0;
  do
  {
    v6 = v5;
    *v5-- = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  sub_3AC20C(this, v6, v8);
  return this;
}


// ===== _ZN4Json13valueToStringEi @ 0x3212c8 =====
Json *__fastcall Json::valueToString(Json *this, int a2)
{
  Json::valueToString(this, a2);
  return this;
}


// ===== _ZN4Json13valueToStringEj @ 0x3212d8 =====
Json *__fastcall Json::valueToString(Json *this, unsigned int a2)
{
  Json::valueToString(this, a2);
  return this;
}


// ===== _ZN4Json13valueToStringEd @ 0x3212e8 =====
Json *__fastcall Json::valueToString(Json *this, double a2)
{
  size_t v4; // r0
  char *v5; // r3
  char *v6; // r2
  int v7; // r4
  char *v8; // r2
  unsigned int v9; // r1
  unsigned int v10; // t1
  bool v11; // cf
  int v13; // [sp+0h] [bp-2Ch] BYREF
  char s; // [sp+4h] [bp-28h] BYREF
  char v15; // [sp+5h] [bp-27h] BYREF

  sprintf(&s, "%#.16g", a2);
  v4 = strlen(&s);
  v5 = &s + v4 - 1;
  if ( *v5 != 48 )
    goto LABEL_14;
  if ( v5 > &s )
  {
    v6 = &s + v4 - 1;
    while ( 1 )
    {
      --v5;
      if ( v6 == &v15 )
        break;
      v7 = (unsigned __int8)*(v6 - 1);
      v6 = v5;
      if ( v7 != 48 )
        goto LABEL_8;
    }
  }
  if ( v5 >= &s )
  {
LABEL_8:
    v8 = v5;
    while ( 1 )
    {
      v10 = (unsigned __int8)*v8--;
      v9 = v10;
      v11 = v10 >= 0x2E;
      if ( v10 == 46 )
        break;
      if ( !v11 || v9 - 48 > 9 || &s > v8 )
        goto LABEL_14;
    }
    v5[2] = 0;
    sub_3AC20C(this, &s, &v13);
  }
  else
  {
LABEL_14:
    sub_3AC20C(this, &s, &v13);
  }
  return this;
}


// ===== _ZN4Json13valueToStringEb @ 0x321388 =====
Json *__fastcall Json::valueToString(Json *this, int a2)
{
  const char *v3; // r1
  _BYTE v5[4]; // [sp+4h] [bp-4h] BYREF

  if ( a2 )
    v3 = "true";
  else
    v3 = "false";
  sub_3AC20C(this, v3, v5);
  return this;
}


// ===== _ZN4Json19valueToQuotedStringEPKc @ 0x3213b0 =====
Json *__fastcall Json::valueToQuotedString(Json *this, const char *a2)
{
  char *v4; // r0
  const char *v5; // r2
  size_t v6; // r0
  unsigned int v7; // r4
  const char *v8; // r7
  bool v9; // cc
  int v10; // r0
  int (**v11)(); // r2
  char *v12; // r8
  int v13; // r1
  int v14; // r1
  void *v15; // r0
  int *v16; // r0
  unsigned int v17; // t1
  char v19; // r3
  int v20; // t1
  size_t v21; // r0
  int (***v22)(); // r0
  _DWORD *v23; // r0
  int (**v24)(); // r0
  void *v25; // r0
  unsigned int *v26; // r2
  int v27; // r1
  unsigned int v28; // t1
  int *v29; // r3
  int v30; // r2
  int v31; // r5
  int *v32; // r3
  int v33; // r3
  char v34; // r0
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  int v41; // [sp+4h] [bp-100h]
  _BYTE v42[4]; // [sp+40h] [bp-C4h] BYREF
  int *v43; // [sp+44h] [bp-C0h] BYREF
  int v44; // [sp+48h] [bp-BCh] BYREF
  int (**v45)(); // [sp+4Ch] [bp-B8h] BYREF
  _DWORD v46[7]; // [sp+50h] [bp-B4h] BYREF
  _BYTE v47[4]; // [sp+6Ch] [bp-98h] BYREF
  int v48; // [sp+70h] [bp-94h]
  int *v49; // [sp+74h] [bp-90h]
  _DWORD v50[29]; // [sp+78h] [bp-8Ch] BYREF
  char v51; // [sp+ECh] [bp-18h]
  char v52; // [sp+EDh] [bp-17h]
  int v53; // [sp+F0h] [bp-14h]
  int v54; // [sp+F4h] [bp-10h]
  int v55; // [sp+F8h] [bp-Ch]
  int v56; // [sp+FCh] [bp-8h]
  _BYTE v57[4]; // [sp+100h] [bp-4h] BYREF

  v4 = strpbrk(a2, asc_3EC088);
  v5 = a2 - 1;
  if ( v4 )
  {
LABEL_2:
    v6 = strlen(a2);
    v43 = &dword_FAFC44;
    sub_3AB2C0(&v43, 2 * v6 + 3);
    sub_3AB500(&v43, "\"", 1);
    v7 = *(unsigned __int8 *)a2;
    if ( *a2 )
    {
      v8 = a2 + 1;
      while ( 1 )
      {
        v9 = v7 > 0xC;
        if ( v7 == 12 )
          break;
LABEL_5:
        if ( v9 )
        {
          switch ( v7 )
          {
            case 0x22u:
              sub_3AB500(&v43, "\\\"", 2);
              goto LABEL_28;
            case 0x5Cu:
              sub_3AB500(&v43, "\\\\", 2);
              goto LABEL_28;
            case 0xDu:
              sub_3AB500(&v43, "\\r", 2);
              goto LABEL_28;
          }
        }
        else
        {
          switch ( v7 )
          {
            case 9u:
              sub_3AB500(&v43, "\\t", 2);
              goto LABEL_28;
            case 0xAu:
              sub_3AB500(&v43, "\\n", 2);
              goto LABEL_28;
            case 8u:
              sub_3AB500(&v43, "\\b", 2);
              goto LABEL_28;
          }
        }
        if ( (unsigned __int8)(v7 - 1) > 0x1Eu )
        {
          v29 = v43;
          v30 = *(v43 - 3);
          v31 = v30 + 1;
          if ( v30 + 1 > (unsigned int)*(v43 - 2) || *(v43 - 1) > 0 )
          {
            sub_3AB2C0(&v43, v30 + 1);
            v29 = v43;
            v30 = *(v43 - 3);
          }
          *((_BYTE *)v29 + v30) = v7;
          v32 = v43;
          if ( v43 - 3 != &dword_FAFC38 )
          {
            *(v43 - 3) = v31;
            *(v32 - 1) = 0;
            *((_BYTE *)v32 + v31) = 0;
          }
          goto LABEL_28;
        }
        sub_39B3B8(v50);
        v51 = 0;
        v50[28] = 0;
        v52 = 0;
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v45 = off_480694;
        v50[0] = off_4806A8;
        sub_37E8AC(v50, 0);
        v45 = off_4806CC;
        v50[0] = off_4806E0;
        memset(&v46[1], 0, 24);
        v46[0] = off_47F718;
        sub_39CE7C(v47);
        v48 = 16;
        v49 = &dword_FAFC44;
        v46[0] = off_4805F0;
        sub_37E8AC(v50, v46);
        v10 = sub_380824(&v45, &unk_3EC0AC, 2);
        v11 = v45;
        v12 = (char *)&v46[-1] + *(_DWORD *)((char *)v45 + 0xFFFFFFF4);
        v13 = (unsigned __int8)v12[117];
        *((_DWORD *)v12 + 3) = *((_DWORD *)v12 + 3) & 0xFFFFBFB5 | 0x4008;
        if ( !v13 )
        {
          v33 = *((_DWORD *)v12 + 31);
          if ( !v33 )
            sub_3AC59C(v10);
          if ( *(_BYTE *)(v33 + 28) )
          {
            v34 = *(_BYTE *)(v33 + 61);
          }
          else
          {
            v41 = *((_DWORD *)v12 + 31);
            sub_369238(v41);
            v34 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v41 + 24))(v41, 32);
            v11 = v45;
          }
          v12[116] = v34;
          v12[117] = 1;
        }
        v12[116] = 48;
        v14 = *((unsigned __int8 *)v8 - 1);
        *(_DWORD *)&v57[*(_DWORD *)((char *)v11 + 0xFFFFFFF4) - 172] = 4;
        sub_380FB0(&v45, v14);
        sub_39E324(&v44, v46);
        sub_3AB378(&v43, &v44);
        v15 = (void *)(v44 - 12);
        if ( (int *)(v44 - 12) != &dword_FAFC38 )
        {
          v37 = (unsigned int *)(v44 - 4);
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 <= 0 )
            operator delete(v15);
        }
        v16 = v49 - 3;
        v46[0] = off_4805F0;
        v45 = off_4806CC;
        v50[0] = off_4806E0;
        if ( v49 - 3 != &dword_FAFC38 )
        {
          v39 = (unsigned int *)(v49 - 1);
          __dmb(0xFu);
          do
            v40 = __ldrex(v39);
          while ( __strex(v40 - 1, v39) );
          __dmb(0xFu);
          if ( v40 <= 0 )
            operator delete(v16);
        }
        v46[0] = off_47F718;
        sub_37DD28(v47);
        v45 = off_480694;
        v50[0] = off_47FDD0;
        sub_39B6CC(v50);
        v17 = *(unsigned __int8 *)v8++;
        v7 = v17;
        if ( !v17 )
          goto LABEL_14;
      }
      while ( 1 )
      {
        sub_3AB500(&v43, "\\f", 2);
LABEL_28:
        v28 = *(unsigned __int8 *)v8++;
        v7 = v28;
        if ( !v28 )
          break;
        v9 = v7 > 0xC;
        if ( v7 != 12 )
          goto LABEL_5;
      }
    }
LABEL_14:
    sub_3AB500(&v43, "\"", 1);
    *(_DWORD *)this = v43;
  }
  else
  {
    while ( 1 )
    {
      v20 = *(unsigned __int8 *)++v5;
      v19 = v20;
      if ( !v20 )
        break;
      if ( (unsigned __int8)(v19 - 1) <= 0x1Eu )
        goto LABEL_2;
    }
    sub_3AC20C(&v44, "\"", v42);
    v21 = strlen(a2);
    v22 = (int (***)())sub_3AB500(&v44, a2, v21);
    v45 = *v22;
    *v22 = (int (**)())&dword_FAFC44;
    v23 = (_DWORD *)sub_3AB500(&v45, "\"", 1);
    *(_DWORD *)this = *v23;
    *v23 = &dword_FAFC44;
    v24 = v45 - 3;
    if ( v45 - 3 != (int (**)())&dword_FAFC38 )
    {
      v35 = (unsigned int *)(v45 - 1);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v24);
    }
    v25 = (void *)(v44 - 12);
    if ( (int *)(v44 - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v44 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  return this;
}


// ===== _ZN4Json10FastWriterC1Ev @ 0x32183c =====
// Alternative name is '_ZN4Json10FastWriterC2Ev'
int __fastcall Json::FastWriter::FastWriter(int this)
{
  *(_DWORD *)this = &off_47ED70;
  *(_BYTE *)(this + 8) = 0;
  *(_DWORD *)(this + 4) = &dword_FAFC44;
  return this;
}


// ===== _ZN4Json10FastWriter23enableYAMLCompatibilityEv @ 0x321868 =====
int __fastcall Json::FastWriter::enableYAMLCompatibility(int this)
{
  *(_BYTE *)(this + 8) = 1;
  return this;
}


// ===== _ZN4Json10FastWriter10writeValueERKNS_5ValueE @ 0x321870 =====
void __fastcall Json::FastWriter::writeValue(Json::FastWriter *this, const Json::Value *a2)
{
  unsigned __int8 *v4; // r0
  char *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  const char **v8; // r4
  char **v9; // r8
  void *v10; // r0
  int v11; // r2
  const char *v12; // r1
  const Json::Value *v13; // r0
  __int64 v14; // r0
  unsigned int *v15; // r3
  double v16; // r0
  unsigned int *v17; // r3
  double v18; // r0
  unsigned int *v19; // r3
  const char *v20; // r0
  unsigned int *v21; // r3
  signed int v22; // r4
  int v23; // r8
  const Json::Value *v24; // r0
  int *v25; // r4
  int *v26; // r5
  void *v27; // r0
  int v28; // r3
  int v29; // t1
  void *v30; // r0
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  int v35; // [sp+18h] [bp-14h] BYREF
  void *v36; // [sp+1Ch] [bp-10h] BYREF
  int *v37; // [sp+20h] [bp-Ch]

  switch ( Json::Value::type(a2) )
  {
    case 0:
      sub_3AB500((char *)this + 4, "null", 4);
      break;
    case 1:
      *(double *)&v14 = Json::Value::asLargestInt(a2);
      Json::valueToString((Json *)&v36, v14);
      sub_3AB378((char *)this + 4, &v36);
      v5 = (char *)v36 - 12;
      if ( (char *)v36 - 12 != (char *)&dword_FAFC38 )
      {
        v15 = (unsigned int *)((char *)v36 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v15);
        while ( __strex(v7 - 1, v15) );
        goto LABEL_5;
      }
      break;
    case 2:
      v16 = Json::Value::asLargestUInt(a2);
      Json::valueToString((Json *)&v36, *(unsigned __int64 *)&v16);
      sub_3AB378((char *)this + 4, &v36);
      v5 = (char *)v36 - 12;
      if ( (char *)v36 - 12 != (char *)&dword_FAFC38 )
      {
        v17 = (unsigned int *)((char *)v36 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v17);
        while ( __strex(v7 - 1, v17) );
        goto LABEL_5;
      }
      break;
    case 3:
      v18 = Json::Value::asDouble(a2);
      Json::valueToString((Json *)&v36, v18);
      sub_3AB378((char *)this + 4, &v36);
      v5 = (char *)v36 - 12;
      if ( (char *)v36 - 12 != (char *)&dword_FAFC38 )
      {
        v19 = (unsigned int *)((char *)v36 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v19);
        while ( __strex(v7 - 1, v19) );
        goto LABEL_5;
      }
      break;
    case 4:
      v20 = (const char *)Json::Value::asCString(a2);
      Json::valueToQuotedString((Json *)&v36, v20);
      sub_3AB378((char *)this + 4, &v36);
      v5 = (char *)v36 - 12;
      if ( (char *)v36 - 12 != (char *)&dword_FAFC38 )
      {
        v21 = (unsigned int *)((char *)v36 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v21);
        while ( __strex(v7 - 1, v21) );
        goto LABEL_5;
      }
      break;
    case 5:
      v4 = Json::Value::asBool(a2);
      Json::valueToString((Json *)&v36, (int)v4);
      sub_3AB378((char *)this + 4, &v36);
      v5 = (char *)v36 - 12;
      if ( (char *)v36 - 12 != (char *)&dword_FAFC38 )
      {
        v6 = (unsigned int *)((char *)v36 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
LABEL_5:
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v5);
      }
      break;
    case 6:
      sub_3AB500((char *)this + 4, "[", 1);
      v22 = 0;
      v23 = Json::Value::size(a2);
      if ( v23 > 0 )
      {
        while ( 1 )
        {
          v24 = (const Json::Value *)Json::Value::operator[](a2, v22++);
          Json::FastWriter::writeValue(this, v24);
          if ( v23 == v22 )
            break;
          if ( v22 > 0 )
            sub_3AB500((char *)this + 4, ",");
        }
      }
      sub_3AB500((char *)this + 4, "]", 1);
      break;
    case 7:
      Json::Value::getMemberNames(&v36, (unsigned __int8 *)a2);
      sub_3AB500((char *)this + 4, "{", 1);
      v8 = (const char **)v36;
      if ( v36 != v37 )
      {
        while ( 1 )
        {
          Json::valueToQuotedString((Json *)&v35, *v8);
          v9 = (char **)v8;
          sub_3AB378((char *)this + 4, &v35);
          ++v8;
          v10 = (void *)(v35 - 12);
          if ( (int *)(v35 - 12) != &dword_FAFC38 )
          {
            v31 = (unsigned int *)(v35 - 4);
            __dmb(0xFu);
            do
              v32 = __ldrex(v31);
            while ( __strex(v32 - 1, v31) );
            __dmb(0xFu);
            if ( v32 <= 0 )
              operator delete(v10);
          }
          v11 = 2;
          v12 = ": ";
          if ( !*((_BYTE *)this + 8) )
          {
            v12 = ":";
            v11 = 1;
          }
          sub_3AB500((char *)this + 4, v12, v11);
          v13 = (const Json::Value *)Json::Value::operator[](a2, v9);
          Json::FastWriter::writeValue(this, v13);
          if ( v8 == (const char **)v37 )
            break;
          if ( v36 != v8 )
            sub_3AB500((char *)this + 4, ",", 1);
        }
      }
      sub_3AB500((char *)this + 4, "}", 1);
      v25 = (int *)v36;
      v26 = v37;
      if ( v36 == v37 )
      {
        v27 = v36;
      }
      else
      {
        do
        {
          v29 = *v25++;
          v28 = v29;
          v30 = (void *)(v29 - 12);
          if ( (int *)(v29 - 12) != &dword_FAFC38 )
          {
            v33 = (unsigned int *)(v28 - 4);
            __dmb(0xFu);
            do
              v34 = __ldrex(v33);
            while ( __strex(v34 - 1, v33) );
            __dmb(0xFu);
            if ( v34 <= 0 )
              operator delete(v30);
          }
        }
        while ( v26 != v25 );
        v27 = v36;
      }
      if ( v27 )
        operator delete(v27);
      break;
    default:
      return;
  }
}


// ===== _ZN4Json10FastWriter5writeERKNS_5ValueE @ 0x321bc0 =====
Json::FastWriter *__fastcall Json::FastWriter::write(
        Json::FastWriter *this,
        const Json::Value *a2,
        const Json::Value *a3)
{
  char *v3; // r4

  v3 = (char *)a2 + 4;
  ((void (__fastcall *)(char *, char *, _DWORD))loc_3AADD4)((char *)a2 + 4, byte_3DA938, 0);
  Json::FastWriter::writeValue(a2, a3);
  sub_3AB500(v3, "\n", 1);
  sub_3AB8DC(this, v3);
  return this;
}


// ===== _ZN4Json12StyledWriterC1Ev @ 0x321c00 =====
// Alternative name is '_ZN4Json12StyledWriterC2Ev'
_DWORD *__fastcall Json::StyledWriter::StyledWriter(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *this = &off_47ED88;
  *(this + 3) = 0;
  *(this + 6) = 74;
  *(this + 7) = 3;
  *(this + 4) = &dword_FAFC44;
  *(this + 5) = &dword_FAFC44;
  return this;
}


// ===== _ZN4Json12StyledWriter11writeIndentEv @ 0x321c38 =====
int __fastcall Json::StyledWriter::writeIndent(int this)
{
  int v1; // r4
  int v2; // r3
  int v3; // r5
  int v4; // r2
  int v5; // r7
  int v6; // r2
  int v7; // r2
  int v8; // r7
  int v9; // r3

  v1 = this;
  v2 = *(_DWORD *)(this + 16);
  v3 = this + 16;
  v4 = *(_DWORD *)(v2 - 12);
  if ( !v4 )
    return sub_3BE9AC(v3, v1 + 20);
  v5 = v4 - 1;
  v3 = this + 16;
  if ( *(int *)(v2 - 4) >= 0 )
  {
    this = sub_3AA8DC(this + 16);
    v2 = *(_DWORD *)(v1 + 16);
  }
  v6 = *(unsigned __int8 *)(v2 + v5);
  if ( v6 != 32 )
  {
    if ( v6 != 10 )
    {
      v7 = *(_DWORD *)(v2 - 12);
      v8 = v7 + 1;
      if ( (unsigned int)(v7 + 1) > *(_DWORD *)(v2 - 8) || *(int *)(v2 - 4) > 0 )
      {
        sub_3AB2C0(v3, v7 + 1);
        v2 = *(_DWORD *)(v1 + 16);
        v7 = *(_DWORD *)(v2 - 12);
      }
      *(_BYTE *)(v2 + v7) = 10;
      v9 = *(_DWORD *)(v1 + 16);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        *(_DWORD *)(v9 - 12) = v8;
        *(_DWORD *)(v9 - 4) = 0;
        *(_BYTE *)(v9 + v8) = 0;
      }
    }
    return sub_3BE9AC(v3, v1 + 20);
  }
  return this;
}


// ===== _ZN4Json12StyledWriter15writeWithIndentERKSs @ 0x321cc8 =====
int __fastcall Json::StyledWriter::writeWithIndent(int a1, int a2)
{
  Json::StyledWriter::writeIndent(a1);
  return sub_3BE9AC(a1 + 16, a2);
}


// ===== _ZN4Json12StyledWriter6indentEv @ 0x321ce0 =====
void __fastcall Json::StyledWriter::indent(Json::StyledWriter *this)
{
  void *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3
  _BYTE v5[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v6[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AA6F4(v6, *((_DWORD *)this + 7), 32, v5);
  sub_3AB378((char *)this + 20, v6);
  v2 = (void *)(v6[0] - 12);
  if ( (int *)(v6[0] - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v6[0] - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN4Json12StyledWriter8unindentEv @ 0x321d44 =====
int __fastcall Json::StyledWriter::unindent(Json::StyledWriter *this)
{
  return sub_3BE9BC((char *)this + 20, *(_DWORD *)(*((_DWORD *)this + 5) - 12) - *((_DWORD *)this + 7), 0);
}


// ===== _ZN4Json12StyledWriter18hasCommentForValueERKNS_5ValueE @ 0x321d58 =====
int __fastcall Json::StyledWriter::hasCommentForValue(Json::StyledWriter *this, const Json::Value *a2)
{
  if ( Json::Value::hasComment((int)a2, 0) || Json::Value::hasComment((int)a2, 1) )
    return 1;
  else
    return Json::Value::hasComment((int)a2, 2);
}


// ===== _ZN4Json12StyledWriter12normalizeEOLERKSs @ 0x321d84 =====
int *__fastcall Json::StyledWriter::normalizeEOL(int *a1, unsigned __int8 **a2)
{
  unsigned __int8 *v4; // r3
  int v5; // r6
  unsigned __int8 *v6; // r5
  int v7; // r3
  int v8; // r0
  int v9; // r10
  int v10; // r3
  int v11; // r10
  int v12; // r3
  int v13; // r1
  int v14; // r11
  int v15; // r3

  *a1 = (int)&dword_FAFC44;
  sub_3AB2C0(a1, *((_DWORD *)*a2 - 3));
  v4 = *a2;
  v5 = (int)&(*a2)[*((_DWORD *)*a2 - 3)];
  if ( (unsigned __int8 *)v5 != *a2 )
  {
    while ( 1 )
    {
      v11 = *v4;
      v6 = v4 + 1;
      if ( v11 == 13 )
      {
        if ( v4[1] == 10 )
          v6 = v4 + 2;
        v7 = *a1;
        v8 = *(_DWORD *)(*a1 - 12);
        v9 = v8 + 1;
        if ( (unsigned int)(v8 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v7 - 4) > 0 )
        {
          sub_3AB2C0(a1, v9);
          v7 = *a1;
          v8 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v7 + v8) = 10;
        v10 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v10 - 4) = 0;
          *(_DWORD *)(v10 - 12) = v9;
          *(_BYTE *)(v10 + v9) = 0;
        }
        if ( v6 == (unsigned __int8 *)v5 )
          return a1;
      }
      else
      {
        v12 = *a1;
        v13 = *(_DWORD *)(*a1 - 12);
        v14 = v13 + 1;
        if ( (unsigned int)(v13 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v12 - 4) > 0 )
        {
          sub_3AB2C0(a1, v13 + 1);
          v12 = *a1;
          v13 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v12 + v13) = v11;
        v15 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v15 - 4) = 0;
          *(_DWORD *)(v15 - 12) = v14;
          *(_BYTE *)(v15 + v14) = 0;
        }
        if ( v6 == (unsigned __int8 *)v5 )
          return a1;
      }
      v4 = v6;
    }
  }
  return a1;
}


// ===== _ZN4Json12StyledWriter23writeCommentBeforeValueERKNS_5ValueE @ 0x321e6c =====
int __fastcall Json::StyledWriter::writeCommentBeforeValue(Json::StyledWriter *this, const Json::Value *a2)
{
  int result; // r0
  char *v5; // r6
  void *v6; // r0
  unsigned __int8 *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+8h] [bp-Ch] BYREF
  unsigned __int8 *v13[2]; // [sp+Ch] [bp-8h] BYREF

  result = Json::Value::hasComment((int)a2, 0);
  if ( result )
  {
    v5 = (char *)this + 16;
    Json::Value::getComment((int)v13, (int)a2, 0);
    Json::StyledWriter::normalizeEOL(&v12, v13);
    sub_3AB378(v5, &v12);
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
    v7 = v13[0] - 12;
    if ( (int *)v13[0] - 3 != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v7);
    }
    return sub_3AB500(v5, "\n", 1);
  }
  return result;
}


// ===== _ZN4Json12StyledWriter32writeCommentAfterValueOnSameLineERKNS_5ValueE @ 0x321f24 =====
int __fastcall Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::StyledWriter *this, const Json::Value *a2)
{
  int result; // r0
  char *v5; // r8
  void *v6; // r0
  unsigned __int8 *v7; // r0
  int *v8; // r0
  void *v9; // r0
  unsigned __int8 *v10; // r0
  unsigned __int8 *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned __int8 *v22; // [sp+4h] [bp-Ch] BYREF
  unsigned __int8 *v23; // [sp+8h] [bp-8h] BYREF
  int v24; // [sp+Ch] [bp-4h] BYREF

  if ( Json::Value::hasComment((int)a2, 1) )
  {
    Json::Value::getComment((int)&v22, (int)a2, 1);
    Json::StyledWriter::normalizeEOL((int *)&v23, &v22);
    v8 = (int *)sub_3AAF98(&v23, 0, " ", 1);
    v24 = *v8;
    *v8 = (int)&dword_FAFC44;
    sub_3AB378((char *)this + 16, &v24);
    v9 = (void *)(v24 - 12);
    if ( (int *)(v24 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v24 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v9);
    }
    v10 = v23 - 12;
    if ( v23 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v20 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v10);
    }
    v11 = v22 - 12;
    if ( v22 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v12 = (unsigned int *)(v22 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
  }
  result = Json::Value::hasComment((int)a2, 2);
  if ( result )
  {
    v5 = (char *)this + 16;
    sub_3AB500(v5, "\n", 1);
    Json::Value::getComment((int)&v23, (int)a2, 2);
    Json::StyledWriter::normalizeEOL(&v24, &v23);
    sub_3AB378(v5, &v24);
    v6 = (void *)(v24 - 12);
    if ( (int *)(v24 - 12) != &dword_FAFC38 )
    {
      v14 = (unsigned int *)(v24 - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v6);
    }
    v7 = v23 - 12;
    if ( v23 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v16 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v7);
    }
    return sub_3AB500(v5, "\n", 1);
  }
  return result;
}


// ===== _ZN4Json18StyledStreamWriterC2ESs @ 0x3220d4 =====
// Alternative name is '_ZN4Json18StyledStreamWriterC1ESs'
_DWORD *__fastcall Json::StyledStreamWriter::StyledStreamWriter(_DWORD *a1, int a2)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[5] = 74;
  a1[4] = &dword_FAFC44;
  sub_3AB8DC(a1 + 6, a2);
  return a1;
}


// ===== _ZN4Json18StyledStreamWriter11writeIndentEv @ 0x322104 =====
int __fastcall Json::StyledStreamWriter::writeIndent(Json::StyledStreamWriter *this)
{
  int v2; // r0
  char v4; // [sp+7h] [bp-1h] BYREF

  v4 = 10;
  v2 = sub_380824(*((_DWORD *)this + 3), &v4, 1);
  return sub_380824(v2, *((_DWORD *)this + 4), *(_DWORD *)(*((_DWORD *)this + 4) - 12));
}


// ===== _ZN4Json18StyledStreamWriter15writeWithIndentERKSs @ 0x322128 =====
int __fastcall Json::StyledStreamWriter::writeWithIndent(Json::StyledStreamWriter *a1, _DWORD *a2)
{
  Json::StyledStreamWriter::writeIndent(a1);
  return sub_3BE9CC(*((_DWORD *)a1 + 3), *a2, *(_DWORD *)(*a2 - 12));
}


// ===== _ZN4Json18StyledStreamWriter6indentEv @ 0x322144 =====
int __fastcall Json::StyledStreamWriter::indent(Json::StyledStreamWriter *this)
{
  return sub_3BE9AC((char *)this + 16, (char *)this + 24);
}


// ===== _ZN4Json18StyledStreamWriter8unindentEv @ 0x322150 =====
int __fastcall Json::StyledStreamWriter::unindent(Json::StyledStreamWriter *this)
{
  return sub_3BE9BC(
           (char *)this + 16,
           *(_DWORD *)(*((_DWORD *)this + 4) - 12) - *(_DWORD *)(*((_DWORD *)this + 6) - 12),
           0);
}


// ===== _ZN4Json18StyledStreamWriter18hasCommentForValueERKNS_5ValueE @ 0x322168 =====
int __fastcall Json::StyledStreamWriter::hasCommentForValue(Json::StyledStreamWriter *this, const Json::Value *a2)
{
  if ( Json::Value::hasComment((int)a2, 0) || Json::Value::hasComment((int)a2, 1) )
    return 1;
  else
    return Json::Value::hasComment((int)a2, 2);
}


// ===== _ZN4Json18StyledStreamWriter12normalizeEOLERKSs @ 0x322194 =====
int *__fastcall Json::StyledStreamWriter::normalizeEOL(int *a1, unsigned __int8 **a2)
{
  unsigned __int8 *v4; // r3
  int v5; // r6
  unsigned __int8 *v6; // r5
  int v7; // r3
  int v8; // r0
  int v9; // r10
  int v10; // r3
  int v11; // r10
  int v12; // r3
  int v13; // r1
  int v14; // r11
  int v15; // r3

  *a1 = (int)&dword_FAFC44;
  sub_3AB2C0(a1, *((_DWORD *)*a2 - 3));
  v4 = *a2;
  v5 = (int)&(*a2)[*((_DWORD *)*a2 - 3)];
  if ( (unsigned __int8 *)v5 != *a2 )
  {
    while ( 1 )
    {
      v11 = *v4;
      v6 = v4 + 1;
      if ( v11 == 13 )
      {
        if ( v4[1] == 10 )
          v6 = v4 + 2;
        v7 = *a1;
        v8 = *(_DWORD *)(*a1 - 12);
        v9 = v8 + 1;
        if ( (unsigned int)(v8 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v7 - 4) > 0 )
        {
          sub_3AB2C0(a1, v9);
          v7 = *a1;
          v8 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v7 + v8) = 10;
        v10 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v10 - 4) = 0;
          *(_DWORD *)(v10 - 12) = v9;
          *(_BYTE *)(v10 + v9) = 0;
        }
        if ( v6 == (unsigned __int8 *)v5 )
          return a1;
      }
      else
      {
        v12 = *a1;
        v13 = *(_DWORD *)(*a1 - 12);
        v14 = v13 + 1;
        if ( (unsigned int)(v13 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v12 - 4) > 0 )
        {
          sub_3AB2C0(a1, v13 + 1);
          v12 = *a1;
          v13 = *(_DWORD *)(*a1 - 12);
        }
        *(_BYTE *)(v12 + v13) = v11;
        v15 = *a1;
        if ( (int *)(*a1 - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v15 - 4) = 0;
          *(_DWORD *)(v15 - 12) = v14;
          *(_BYTE *)(v15 + v14) = 0;
        }
        if ( v6 == (unsigned __int8 *)v5 )
          return a1;
      }
      v4 = v6;
    }
  }
  return a1;
}


// ===== _ZN4Json18StyledStreamWriter23writeCommentBeforeValueERKNS_5ValueE @ 0x32227c =====
int __fastcall Json::StyledStreamWriter::writeCommentBeforeValue(Json::StyledStreamWriter *this, const Json::Value *a2)
{
  int result; // r0
  int v5; // r8
  void *v6; // r0
  unsigned __int8 *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+8h] [bp-8h] BYREF
  unsigned __int8 *v13; // [sp+Ch] [bp-4h] BYREF

  result = Json::Value::hasComment((int)a2, 0);
  if ( result )
  {
    v5 = *((_DWORD *)this + 3);
    Json::Value::getComment((int)&v13, (int)a2, 0);
    Json::StyledStreamWriter::normalizeEOL(&v12, &v13);
    sub_380824(v5, v12, *(_DWORD *)(v12 - 12));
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
    v7 = v13 - 12;
    if ( v13 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v7);
    }
    return sub_380824(*((_DWORD *)this + 3), "\n", 1);
  }
  return result;
}


// ===== _ZN4Json18StyledStreamWriter32writeCommentAfterValueOnSameLineERKNS_5ValueE @ 0x322340 =====
int __fastcall Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(
        Json::StyledStreamWriter *this,
        const Json::Value *a2)
{
  int result; // r0
  int v5; // r6
  void *v6; // r0
  unsigned __int8 *v7; // r0
  int v8; // r9
  int *v9; // r3
  int v10; // r0
  int v11; // r9
  int v12; // r2
  int v13; // r1
  void *v14; // r0
  void *v15; // r0
  unsigned __int8 *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r9
  int v24; // r3
  unsigned int *v25; // r3
  int v26; // r2
  unsigned __int8 *v27; // [sp+8h] [bp-Ch] BYREF
  int v28[2]; // [sp+Ch] [bp-8h] BYREF

  if ( Json::Value::hasComment((int)a2, 1) )
  {
    v8 = *((_DWORD *)this + 3);
    Json::Value::getComment((int)&v27, (int)a2, 1);
    Json::StyledStreamWriter::normalizeEOL(v28, &v27);
    v9 = (int *)sub_3AAF98(v28, 0, " ", 1);
    v10 = v8;
    v11 = *v9;
    v12 = *(_DWORD *)(*v9 - 12);
    v13 = *v9;
    *v9 = (int)&dword_FAFC44;
    sub_380824(v10, v13, v12);
    v14 = (void *)(v11 - 12);
    if ( (int *)(v11 - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v11 - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v14);
    }
    v15 = (void *)(v28[0] - 12);
    if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v28[0] - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v15);
    }
    v16 = v27 - 12;
    if ( v27 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v17 = (unsigned int *)(v27 - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v16);
    }
  }
  result = Json::Value::hasComment((int)a2, 2);
  if ( result )
  {
    sub_380824(*((_DWORD *)this + 3), "\n", 1);
    v5 = *((_DWORD *)this + 3);
    Json::Value::getComment((int)&v27, (int)a2, 2);
    Json::StyledStreamWriter::normalizeEOL(v28, &v27);
    sub_380824(v5, v28[0], *(_DWORD *)(v28[0] - 12));
    v6 = (void *)(v28[0] - 12);
    if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v28[0] - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v6);
    }
    v7 = v27 - 12;
    if ( v27 - 12 != (unsigned __int8 *)&dword_FAFC38 )
    {
      v21 = (unsigned int *)(v27 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v7);
    }
    return sub_380824(*((_DWORD *)this + 3), "\n", 1);
  }
  return result;
}


// ===== _ZN4Json18StyledStreamWriter9pushValueERKSs @ 0x3224fc =====
void __fastcall Json::StyledStreamWriter::pushValue(int a1, _DWORD *a2)
{
  int v3; // r3

  if ( *(_BYTE *)(a1 + 28) )
  {
    v3 = *(_DWORD *)(a1 + 4);
    if ( v3 == *(_DWORD *)(a1 + 8) )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, (int)a2);
    }
    else
    {
      if ( v3 )
      {
        sub_3AB8DC(*(_DWORD *)(a1 + 4), a2);
        v3 = *(_DWORD *)(a1 + 4);
      }
      *(_DWORD *)(a1 + 4) = v3 + 4;
    }
  }
  else
  {
    sub_3BE9CC(*(_DWORD *)(a1 + 12), *a2, *(_DWORD *)(*a2 - 12));
  }
}


// ===== _ZN4Json18StyledStreamWriter10writeValueERKNS_5ValueE @ 0x322534 =====
void __fastcall Json::StyledStreamWriter::writeValue(Json::StyledStreamWriter *this, const Json::Value *a2)
{
  __int64 v4; // r0
  char *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  void *v8; // r0
  char **v9; // r5
  const Json::Value *v10; // r0
  const Json::Value *v11; // r6
  void *v12; // r0
  void *v13; // r0
  char **v14; // r4
  char **v15; // r5
  int v16; // r3
  int v17; // t1
  void *v18; // r0
  void *v19; // r0
  unsigned int *v20; // r3
  double v21; // r0
  unsigned int *v22; // r3
  double v23; // r0
  unsigned int *v24; // r3
  const char *v25; // r0
  unsigned int *v26; // r3
  unsigned __int8 *v27; // r0
  unsigned int *v28; // r3
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  char v38[4]; // [sp+10h] [bp-1Ch] BYREF
  char v39[4]; // [sp+14h] [bp-18h] BYREF
  int v40; // [sp+18h] [bp-14h] BYREF
  void *v41; // [sp+1Ch] [bp-10h] BYREF
  char **v42; // [sp+20h] [bp-Ch]

  switch ( Json::Value::type(a2) )
  {
    case 0:
      sub_3AC20C(&v41, "null", v39);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v20 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v20);
        while ( __strex(v7 - 1, v20) );
        goto LABEL_5;
      }
      return;
    case 1:
      *(double *)&v4 = Json::Value::asLargestInt(a2);
      Json::valueToString((Json *)&v41, v4);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v6 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        goto LABEL_5;
      }
      return;
    case 2:
      v21 = Json::Value::asLargestUInt(a2);
      Json::valueToString((Json *)&v41, *(unsigned __int64 *)&v21);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v22 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v22);
        while ( __strex(v7 - 1, v22) );
        goto LABEL_5;
      }
      return;
    case 3:
      v23 = Json::Value::asDouble(a2);
      Json::valueToString((Json *)&v41, v23);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v24 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v24);
        while ( __strex(v7 - 1, v24) );
        goto LABEL_5;
      }
      return;
    case 4:
      v25 = (const char *)Json::Value::asCString(a2);
      Json::valueToQuotedString((Json *)&v41, v25);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v26 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v26);
        while ( __strex(v7 - 1, v26) );
        goto LABEL_5;
      }
      return;
    case 5:
      v27 = Json::Value::asBool(a2);
      Json::valueToString((Json *)&v41, (int)v27);
      Json::StyledStreamWriter::pushValue((int)this, &v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v28 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v28);
        while ( __strex(v7 - 1, v28) );
LABEL_5:
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v5);
      }
      return;
    case 6:
      Json::StyledStreamWriter::writeArrayValue(this, a2);
      return;
    case 7:
      Json::Value::getMemberNames(&v41, (unsigned __int8 *)a2);
      if ( v41 == v42 )
      {
        sub_3AC20C(&v40, "{}", v38);
        Json::StyledStreamWriter::pushValue((int)this, &v40);
        v13 = (void *)(v40 - 12);
        if ( (int *)(v40 - 12) == &dword_FAFC38 )
          goto LABEL_15;
        v29 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        goto LABEL_45;
      }
      sub_3AC20C(&v40, "{", v38);
      Json::StyledStreamWriter::writeWithIndent(this, &v40);
      v8 = (void *)(v40 - 12);
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v8);
      }
      Json::StyledStreamWriter::indent(this);
      v9 = (char **)v41;
      while ( 1 )
      {
        v10 = (const Json::Value *)Json::Value::operator[](a2, v9++);
        v11 = v10;
        Json::StyledStreamWriter::writeCommentBeforeValue(this, v10);
        Json::valueToQuotedString((Json *)&v40, *(v9 - 1));
        Json::StyledStreamWriter::writeWithIndent(this, &v40);
        v12 = (void *)(v40 - 12);
        if ( (int *)(v40 - 12) != &dword_FAFC38 )
        {
          v33 = (unsigned int *)(v40 - 4);
          __dmb(0xFu);
          do
            v34 = __ldrex(v33);
          while ( __strex(v34 - 1, v33) );
          __dmb(0xFu);
          if ( v34 <= 0 )
            operator delete(v12);
        }
        sub_380824(*((_DWORD *)this + 3), " : ", 3);
        Json::StyledStreamWriter::writeValue(this, v11);
        if ( v42 == v9 )
          break;
        sub_380824(*((_DWORD *)this + 3), ",", 1);
        Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(this, v11);
      }
      Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(this, v11);
      Json::StyledStreamWriter::unindent(this);
      sub_3AC20C(&v40, "}", v38);
      Json::StyledStreamWriter::writeWithIndent(this, &v40);
      v13 = (void *)(v40 - 12);
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v35 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v35);
        while ( __strex(v30 - 1, v35) );
LABEL_45:
        __dmb(0xFu);
        if ( v30 <= 0 )
          operator delete(v13);
      }
LABEL_15:
      v14 = (char **)v41;
      v15 = v42;
      if ( v41 == v42 )
      {
        v19 = v41;
      }
      else
      {
        do
        {
          v17 = (int)*v14++;
          v16 = v17;
          v18 = (void *)(v17 - 12);
          if ( (int *)(v17 - 12) != &dword_FAFC38 )
          {
            v31 = (unsigned int *)(v16 - 4);
            __dmb(0xFu);
            do
              v32 = __ldrex(v31);
            while ( __strex(v32 - 1, v31) );
            __dmb(0xFu);
            if ( v32 <= 0 )
              operator delete(v18);
          }
        }
        while ( v15 != v14 );
        v19 = v41;
      }
      if ( v19 )
        operator delete(v19);
      return;
    default:
      return;
  }
}


// ===== _ZN4Json18StyledStreamWriter5writeERSoRKNS_5ValueE @ 0x32290c =====
int __fastcall Json::StyledStreamWriter::write(int a1, int a2, const Json::Value *a3)
{
  int result; // r0

  *(_DWORD *)(a1 + 12) = a2;
  *(_BYTE *)(a1 + 28) = 0;
  ((void (__fastcall *)(int, char *, _DWORD))loc_3AADD4)(a1 + 16, byte_3DA938, 0);
  Json::StyledStreamWriter::writeCommentBeforeValue((Json::StyledStreamWriter *)a1, a3);
  Json::StyledStreamWriter::writeValue((Json::StyledStreamWriter *)a1, a3);
  Json::StyledStreamWriter::writeCommentAfterValueOnSameLine((Json::StyledStreamWriter *)a1, a3);
  result = sub_380824(*(_DWORD *)(a1 + 12), "\n", 1);
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}


// ===== _ZN4JsonlsERSoRKNS_5ValueE @ 0x322954 =====
int __fastcall Json::operator<<(int a1, const Json::Value *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  int *v7; // r4
  int *v8; // r6
  int v9; // r2
  int v10; // t1
  void *v11; // r0
  void *v12; // r0
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  char v22[4]; // [sp+4h] [bp-8h] BYREF
  int v23; // [sp+Ch] [bp+0h] BYREF
  void *v24; // [sp+10h] [bp+4h] BYREF
  int *v25; // [sp+14h] [bp+8h]
  int v26; // [sp+20h] [bp+14h]
  int v27; // [sp+28h] [bp+1Ch]

  sub_3AC20C(&v23, "\t", v22);
  Json::StyledStreamWriter::StyledStreamWriter(&v24, (int)&v23);
  v4 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v4);
  }
  Json::StyledStreamWriter::write((int)&v24, a1, a2);
  v5 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v6);
  }
  v7 = (int *)v24;
  v8 = v25;
  if ( v24 == v25 )
  {
    v12 = v24;
  }
  else
  {
    do
    {
      v10 = *v7++;
      v9 = v10;
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v11);
      }
    }
    while ( v8 != v7 );
    v12 = v24;
  }
  if ( v12 )
    operator delete(v12);
  return a1;
}


// ===== _ZN4Json18StyledStreamWriter14isMultineArrayERKNS_5ValueE @ 0x322a74 =====
bool __fastcall Json::StyledStreamWriter::isMultineArray(Json::StyledStreamWriter *this, const Json::Value *a2)
{
  int v4; // r0
  int v5; // r11
  int *v6; // r9
  signed int v7; // r5
  _BOOL4 v8; // r8
  int *v9; // r4
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  int v13; // r10
  unsigned int v14; // r4
  char v15; // r3
  int v16; // r3
  Json::Value *v17; // r8
  int v19; // r10
  signed int i; // r4
  const Json::Value *v21; // r0
  int v22; // r3
  int v23; // r4
  unsigned int *v24; // r2
  int v25; // r3

  v4 = Json::Value::size(a2);
  v5 = *(_DWORD *)this;
  v6 = (int *)*((_DWORD *)this + 1);
  v7 = v4;
  v8 = 3 * v4 >= *((_DWORD *)this + 5);
  if ( *(int **)this != v6 )
  {
    v9 = *(int **)this;
    do
    {
      v11 = *v9++;
      v10 = v11;
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete(v12);
      }
    }
    while ( v6 != v9 );
  }
  *((_DWORD *)this + 1) = v5;
  v13 = v7 > 0 && !v8;
  if ( v13 )
  {
    v14 = 0;
    do
    {
      v17 = (Json::Value *)Json::Value::operator[](a2, v14);
      if ( Json::Value::isArray(v17) || Json::Value::isObject(v17) )
      {
        v8 = Json::Value::size(v17) != 0;
        v15 = !v8;
      }
      else
      {
        v8 = 0;
        v15 = v13;
      }
      if ( v7 > (int)++v14 )
        v16 = v15 & 1;
      else
        v16 = 0;
    }
    while ( v16 );
  }
  if ( v8 )
    return v8;
  std::vector<std::string>::reserve((char **)this, v7);
  *((_BYTE *)this + 28) = 1;
  v19 = 2 * (v7 + 1);
  if ( v7 > 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v21 = (const Json::Value *)Json::Value::operator[](a2, i);
      Json::StyledStreamWriter::writeValue(this, v21);
      v22 = *(_DWORD *)(*(_DWORD *)this + 4 * i);
      v19 += *(_DWORD *)(v22 - 12);
    }
  }
  v23 = *((_DWORD *)this + 5);
  *((_BYTE *)this + 28) = 0;
  return v23 <= v19;
}


// ===== _ZN4Json18StyledStreamWriter15writeArrayValueERKNS_5ValueE @ 0x322bc0 =====
void __fastcall Json::StyledStreamWriter::writeArrayValue(Json::StyledStreamWriter *this, const Json::Value *a2)
{
  int v4; // r7
  int isMultineArray; // r5
  void *v6; // r0
  unsigned int v7; // r5
  const Json::Value *v8; // r6
  _DWORD *v9; // r1
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  unsigned int v15; // r5
  const Json::Value *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  _BYTE v19[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v20[2]; // [sp+14h] [bp-8h] BYREF

  v4 = Json::Value::size(a2);
  if ( !v4 )
  {
    sub_3AC20C(v20, "[]", v19);
    Json::StyledStreamWriter::pushValue((int)this, v20);
    v10 = (void *)(v20[0] - 12);
    if ( (int *)(v20[0] - 12) == &dword_FAFC38 )
      return;
    v14 = (unsigned int *)(v20[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v14);
    while ( __strex(v12 - 1, v14) );
    goto LABEL_11;
  }
  isMultineArray = Json::StyledStreamWriter::isMultineArray(this, a2);
  if ( isMultineArray )
  {
    sub_3AC20C(v20, "[", v19);
    Json::StyledStreamWriter::writeWithIndent(this, v20);
    v6 = (void *)(v20[0] - 12);
    if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v20[0] - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v6);
    }
    Json::StyledStreamWriter::indent(this);
    v7 = 0;
    if ( *(_DWORD *)this == *((_DWORD *)this + 1) )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = (const Json::Value *)Json::Value::operator[](a2, v15++);
        v8 = v16;
        Json::StyledStreamWriter::writeCommentBeforeValue(this, v16);
        Json::StyledStreamWriter::writeIndent(this);
        Json::StyledStreamWriter::writeValue(this, v8);
        if ( v15 == v4 )
          break;
        sub_380824(*((_DWORD *)this + 3), ",", 1);
        Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(this, v8);
      }
    }
    else
    {
      while ( 1 )
      {
        v8 = (const Json::Value *)Json::Value::operator[](a2, v7);
        Json::StyledStreamWriter::writeCommentBeforeValue(this, v8);
        v9 = (_DWORD *)(*(_DWORD *)this + 4 * v7++);
        Json::StyledStreamWriter::writeWithIndent(this, v9);
        if ( v7 == v4 )
          break;
        sub_380824(*((_DWORD *)this + 3), ",", 1);
        Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(this, v8);
      }
    }
    Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(this, v8);
    Json::StyledStreamWriter::unindent(this);
    sub_3AC20C(v20, "]", v19);
    Json::StyledStreamWriter::writeWithIndent(this, v20);
    v10 = (void *)(v20[0] - 12);
    if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v20[0] - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
LABEL_11:
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v10);
    }
  }
  else
  {
    sub_380824(*((_DWORD *)this + 3), "[ ", 2);
    while ( 1 )
    {
      v13 = *(_DWORD *)(*(_DWORD *)this + 4 * isMultineArray++);
      sub_380824(*((_DWORD *)this + 3), v13, *(_DWORD *)(v13 - 12));
      if ( isMultineArray == v4 )
        break;
      if ( isMultineArray )
        sub_380824(*((_DWORD *)this + 3), ", ", 2);
    }
    sub_380824(*((_DWORD *)this + 3), " ]", 2);
  }
}


// ===== _ZN4Json12StyledWriter9pushValueERKSs @ 0x322dd0 =====
void __fastcall Json::StyledWriter::pushValue(int a1, int a2)
{
  int v3; // r0

  if ( *(_BYTE *)(a1 + 32) )
  {
    v3 = *(_DWORD *)(a1 + 8);
    if ( v3 == *(_DWORD *)(a1 + 12) )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)(a1 + 4), a2);
    }
    else
    {
      if ( v3 )
      {
        sub_3AB8DC(v3, a2);
        v3 = *(_DWORD *)(a1 + 8);
      }
      *(_DWORD *)(a1 + 8) = v3 + 4;
    }
  }
  else
  {
    sub_3BE9AC(a1 + 16, a2);
  }
}


// ===== _ZN4Json12StyledWriter10writeValueERKNS_5ValueE @ 0x322e04 =====
void __fastcall Json::StyledWriter::writeValue(Json::StyledWriter *this, const Json::Value *a2)
{
  __int64 v4; // r0
  char *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  void *v8; // r0
  char **v9; // r5
  const Json::Value *v10; // r0
  const Json::Value *v11; // r6
  void *v12; // r0
  void *v13; // r0
  char **v14; // r4
  char **v15; // r5
  int v16; // r3
  int v17; // t1
  void *v18; // r0
  void *v19; // r0
  unsigned int *v20; // r3
  double v21; // r0
  unsigned int *v22; // r3
  double v23; // r0
  unsigned int *v24; // r3
  const char *v25; // r0
  unsigned int *v26; // r3
  unsigned __int8 *v27; // r0
  unsigned int *v28; // r3
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  char v38[4]; // [sp+10h] [bp-1Ch] BYREF
  char v39[4]; // [sp+14h] [bp-18h] BYREF
  int v40; // [sp+18h] [bp-14h] BYREF
  void *v41; // [sp+1Ch] [bp-10h] BYREF
  char **v42; // [sp+20h] [bp-Ch]

  switch ( Json::Value::type(a2) )
  {
    case 0:
      sub_3AC20C(&v41, "null", v39);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v20 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v20);
        while ( __strex(v7 - 1, v20) );
        goto LABEL_5;
      }
      return;
    case 1:
      *(double *)&v4 = Json::Value::asLargestInt(a2);
      Json::valueToString((Json *)&v41, v4);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v6 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        goto LABEL_5;
      }
      return;
    case 2:
      v21 = Json::Value::asLargestUInt(a2);
      Json::valueToString((Json *)&v41, *(unsigned __int64 *)&v21);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v22 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v22);
        while ( __strex(v7 - 1, v22) );
        goto LABEL_5;
      }
      return;
    case 3:
      v23 = Json::Value::asDouble(a2);
      Json::valueToString((Json *)&v41, v23);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v24 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v24);
        while ( __strex(v7 - 1, v24) );
        goto LABEL_5;
      }
      return;
    case 4:
      v25 = (const char *)Json::Value::asCString(a2);
      Json::valueToQuotedString((Json *)&v41, v25);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v26 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v26);
        while ( __strex(v7 - 1, v26) );
        goto LABEL_5;
      }
      return;
    case 5:
      v27 = Json::Value::asBool(a2);
      Json::valueToString((Json *)&v41, (int)v27);
      Json::StyledWriter::pushValue((int)this, (int)&v41);
      v5 = (char *)v41 - 12;
      if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
      {
        v28 = (unsigned int *)((char *)v41 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v28);
        while ( __strex(v7 - 1, v28) );
LABEL_5:
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v5);
      }
      return;
    case 6:
      Json::StyledWriter::writeArrayValue(this, a2);
      return;
    case 7:
      Json::Value::getMemberNames(&v41, (unsigned __int8 *)a2);
      if ( v41 == v42 )
      {
        sub_3AC20C(&v40, "{}", v38);
        Json::StyledWriter::pushValue((int)this, (int)&v40);
        v13 = (void *)(v40 - 12);
        if ( (int *)(v40 - 12) == &dword_FAFC38 )
          goto LABEL_15;
        v29 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        goto LABEL_45;
      }
      sub_3AC20C(&v40, "{", v38);
      Json::StyledWriter::writeWithIndent((int)this, (int)&v40);
      v8 = (void *)(v40 - 12);
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v8);
      }
      Json::StyledWriter::indent(this);
      v9 = (char **)v41;
      while ( 1 )
      {
        v10 = (const Json::Value *)Json::Value::operator[](a2, v9++);
        v11 = v10;
        Json::StyledWriter::writeCommentBeforeValue(this, v10);
        Json::valueToQuotedString((Json *)&v40, *(v9 - 1));
        Json::StyledWriter::writeWithIndent((int)this, (int)&v40);
        v12 = (void *)(v40 - 12);
        if ( (int *)(v40 - 12) != &dword_FAFC38 )
        {
          v33 = (unsigned int *)(v40 - 4);
          __dmb(0xFu);
          do
            v34 = __ldrex(v33);
          while ( __strex(v34 - 1, v33) );
          __dmb(0xFu);
          if ( v34 <= 0 )
            operator delete(v12);
        }
        sub_3AB500((char *)this + 16, " : ", 3);
        Json::StyledWriter::writeValue(this, v11);
        if ( v42 == v9 )
          break;
        sub_3AB500((char *)this + 16, ",", 1);
        Json::StyledWriter::writeCommentAfterValueOnSameLine(this, v11);
      }
      Json::StyledWriter::writeCommentAfterValueOnSameLine(this, v11);
      Json::StyledWriter::unindent(this);
      sub_3AC20C(&v40, "}", v38);
      Json::StyledWriter::writeWithIndent((int)this, (int)&v40);
      v13 = (void *)(v40 - 12);
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v35 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v35);
        while ( __strex(v30 - 1, v35) );
LABEL_45:
        __dmb(0xFu);
        if ( v30 <= 0 )
          operator delete(v13);
      }
LABEL_15:
      v14 = (char **)v41;
      v15 = v42;
      if ( v41 == v42 )
      {
        v19 = v41;
      }
      else
      {
        do
        {
          v17 = (int)*v14++;
          v16 = v17;
          v18 = (void *)(v17 - 12);
          if ( (int *)(v17 - 12) != &dword_FAFC38 )
          {
            v31 = (unsigned int *)(v16 - 4);
            __dmb(0xFu);
            do
              v32 = __ldrex(v31);
            while ( __strex(v32 - 1, v31) );
            __dmb(0xFu);
            if ( v32 <= 0 )
              operator delete(v18);
          }
        }
        while ( v15 != v14 );
        v19 = v41;
      }
      if ( v19 )
        operator delete(v19);
      return;
    default:
      return;
  }
}


// ===== _ZN4Json12StyledWriter5writeERKNS_5ValueE @ 0x3231e0 =====
Json::StyledWriter *__fastcall Json::StyledWriter::write(
        Json::StyledWriter *this,
        const Json::Value *a2,
        const Json::Value *a3)
{
  char *v3; // r6

  v3 = (char *)a2 + 16;
  ((void (__fastcall *)(char *, char *, _DWORD))loc_3AADD4)((char *)a2 + 16, byte_3DA938, 0);
  *((_BYTE *)a2 + 32) = 0;
  ((void (__fastcall *)(char *, char *))loc_3AADD4)((char *)a2 + 20, byte_3DA938);
  Json::StyledWriter::writeCommentBeforeValue(a2, a3);
  Json::StyledWriter::writeValue(a2, a3);
  Json::StyledWriter::writeCommentAfterValueOnSameLine(a2, a3);
  sub_3AB500(v3, "\n", 1);
  sub_3AB8DC(this, v3);
  return this;
}


// ===== _ZN4Json12StyledWriter14isMultineArrayERKNS_5ValueE @ 0x323248 =====
bool __fastcall Json::StyledWriter::isMultineArray(Json::StyledWriter *this, const Json::Value *a2)
{
  int v4; // r0
  int *v5; // r11
  int *v6; // r9
  signed int v7; // r5
  _BOOL4 v8; // r8
  int *v9; // r4
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  int v13; // r10
  unsigned int v14; // r4
  char v15; // r3
  int v16; // r3
  Json::Value *v17; // r8
  int v19; // r10
  signed int i; // r4
  const Json::Value *v21; // r0
  int v22; // r3
  int v23; // r4
  unsigned int *v24; // r2
  int v25; // r3

  v4 = Json::Value::size(a2);
  v5 = (int *)*((_DWORD *)this + 1);
  v6 = (int *)*((_DWORD *)this + 2);
  v7 = v4;
  v8 = 3 * v4 >= *((_DWORD *)this + 6);
  if ( v5 != v6 )
  {
    v9 = (int *)*((_DWORD *)this + 1);
    do
    {
      v11 = *v9++;
      v10 = v11;
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete(v12);
      }
    }
    while ( v6 != v9 );
  }
  *((_DWORD *)this + 2) = v5;
  v13 = v7 > 0 && !v8;
  if ( v13 )
  {
    v14 = 0;
    do
    {
      v17 = (Json::Value *)Json::Value::operator[](a2, v14);
      if ( Json::Value::isArray(v17) || Json::Value::isObject(v17) )
      {
        v8 = Json::Value::size(v17) != 0;
        v15 = !v8;
      }
      else
      {
        v8 = 0;
        v15 = v13;
      }
      if ( v7 > (int)++v14 )
        v16 = v15 & 1;
      else
        v16 = 0;
    }
    while ( v16 );
  }
  if ( v8 )
    return v8;
  std::vector<std::string>::reserve((char **)this + 1, v7);
  *((_BYTE *)this + 32) = 1;
  v19 = 2 * (v7 + 1);
  if ( v7 > 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v21 = (const Json::Value *)Json::Value::operator[](a2, i);
      Json::StyledWriter::writeValue(this, v21);
      v22 = *(_DWORD *)(*((_DWORD *)this + 1) + 4 * i);
      v19 += *(_DWORD *)(v22 - 12);
    }
  }
  v23 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 32) = 0;
  return v23 <= v19;
}


// ===== _ZN4Json12StyledWriter15writeArrayValueERKNS_5ValueE @ 0x323398 =====
void __fastcall Json::StyledWriter::writeArrayValue(Json::StyledWriter *this, const Json::Value *a2)
{
  int v4; // r7
  void *v5; // r0
  unsigned int v6; // r5
  const Json::Value *v7; // r6
  int v8; // r1
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // r5
  int v13; // r1
  char *v14; // r0
  unsigned int *v15; // r3
  unsigned int v16; // r5
  const Json::Value *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v21[2]; // [sp+14h] [bp-8h] BYREF

  v4 = Json::Value::size(a2);
  if ( !v4 )
  {
    sub_3AC20C(v21, "[]", v20);
    Json::StyledWriter::pushValue((int)this, (int)v21);
    v9 = (void *)(v21[0] - 12);
    if ( (int *)(v21[0] - 12) == &dword_FAFC38 )
      return;
    v15 = (unsigned int *)(v21[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v15);
    while ( __strex(v11 - 1, v15) );
    goto LABEL_11;
  }
  if ( Json::StyledWriter::isMultineArray(this, a2) )
  {
    sub_3AC20C(v21, "[", v20);
    Json::StyledWriter::writeWithIndent((int)this, (int)v21);
    v5 = (void *)(v21[0] - 12);
    if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v21[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v5);
    }
    Json::StyledWriter::indent(this);
    if ( *((_DWORD *)this + 1) == *((_DWORD *)this + 2) )
    {
      v16 = 0;
      while ( 1 )
      {
        v17 = (const Json::Value *)Json::Value::operator[](a2, v16++);
        v7 = v17;
        Json::StyledWriter::writeCommentBeforeValue(this, v17);
        Json::StyledWriter::writeIndent((int)this);
        Json::StyledWriter::writeValue(this, v7);
        if ( v16 == v4 )
          break;
        sub_3AB500((char *)this + 16, ",", 1);
        Json::StyledWriter::writeCommentAfterValueOnSameLine(this, v7);
      }
    }
    else
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = (const Json::Value *)Json::Value::operator[](a2, v6);
        Json::StyledWriter::writeCommentBeforeValue(this, v7);
        v8 = *((_DWORD *)this + 1) + 4 * v6++;
        Json::StyledWriter::writeWithIndent((int)this, v8);
        if ( v6 == v4 )
          break;
        sub_3AB500((char *)this + 16, ",", 1);
        Json::StyledWriter::writeCommentAfterValueOnSameLine(this, v7);
      }
    }
    Json::StyledWriter::writeCommentAfterValueOnSameLine(this, v7);
    Json::StyledWriter::unindent(this);
    sub_3AC20C(v21, "]", v20);
    Json::StyledWriter::writeWithIndent((int)this, (int)v21);
    v9 = (void *)(v21[0] - 12);
    if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v21[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
LABEL_11:
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
  }
  else
  {
    v12 = 0;
    sub_3AB500((char *)this + 16, "[ ", 2);
    while ( 1 )
    {
      v13 = *((_DWORD *)this + 1) + 4 * v12++;
      sub_3AB378((char *)this + 16, v13);
      v14 = (char *)this + 16;
      if ( v12 == v4 )
        break;
      if ( v12 )
        sub_3AB500(v14, ", ");
    }
    sub_3AB500(v14, " ]", 2);
  }
}


// ===== DATA _ZN4Json5Value14maxLargestUIntE @ 0x420010 =====
// hex: ffffffffffffffffffffffffffffff7f0000000000000080ffffffffffffffff
// ===== DATA _ZN4Json5Value13maxLargestIntE @ 0x420018 =====
// hex: ffffffffffffff7f0000000000000080ffffffffffffffffffffffffffffff7f
// ===== DATA _ZN4Json5Value13minLargestIntE @ 0x420020 =====
// hex: 0000000000000080ffffffffffffffffffffffffffffff7f0000000000000080
// ===== DATA _ZN4Json5Value9maxUInt64E @ 0x420028 =====
// hex: ffffffffffffffffffffffffffffff7f0000000000000080ffffffffffffff7f
// ===== DATA _ZN4Json5Value8maxInt64E @ 0x420030 =====
// hex: ffffffffffffff7f0000000000000080ffffffffffffff7f0000008000000000
// ===== DATA _ZN4Json5Value8minInt64E @ 0x420038 =====
// hex: 0000000000000080ffffffffffffff7f0000008000000000637c777bf26b6fc5
// ===== DATA _ZN4Json5Value7maxUIntE @ 0x420040 =====
// hex: ffffffffffffff7f0000008000000000637c777bf26b6fc53001672bfed7ab76
// ===== DATA _ZN4Json5Value6maxIntE @ 0x420044 =====
// hex: ffffff7f0000008000000000637c777bf26b6fc53001672bfed7ab76ca82c97d
// ===== DATA _ZN4Json5Value6minIntE @ 0x420048 =====
// hex: 0000008000000000637c777bf26b6fc53001672bfed7ab76ca82c97dfa5947f0
// ===== DATA _ZN4Json5Value4nullE_ptr @ 0x481960 =====
// hex: d85bfa00089f4200e08d4200e87d4200a8814200c8814200e881420008824200
// ===== DATA _ZN4Json5Value14maxLargestUIntE_ptr @ 0x483748 =====
// hex: 10004200440042002000420080ed470079fd310050ed4700f4a2f500eca2f500
// ===== DATA _ZN4Json5Value6maxIntE_ptr @ 0x48374c =====
// hex: 440042002000420080ed470079fd310050ed4700f4a2f500eca2f500f0a2f500
// ===== DATA _ZN4Json5Value13minLargestIntE_ptr @ 0x483750 =====
// hex: 2000420080ed470079fd310050ed4700f4a2f500eca2f500f0a2f500285cfa00
// ===== DATA _ZN4Json5ValueD1Ev_ptr @ 0x483758 =====
// hex: 79fd310050ed4700f4a2f500eca2f500f0a2f500285cfa0000a3f500fca2f500
// ===== DATA _ZN4Json5Value4nullE @ 0xfa5bd8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
