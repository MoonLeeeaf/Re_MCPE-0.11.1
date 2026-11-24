// ===== _ZN5Token12_parseRandomEv @ 0x2f3090 =====
int __fastcall Token::_parseRandom(Token *this)
{
  _BYTE *v1; // r3
  int v3; // r5
  int v5; // r6
  int v6; // r8
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // r5
  int v14; // r1
  unsigned int v15; // r1
  int v16; // r7
  int TimeMs; // r0
  int *v18; // r1
  int v19; // r3
  unsigned int v20; // r5
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  int v27; // [sp+4h] [bp-24h] BYREF
  int v28; // [sp+8h] [bp-20h] BYREF
  int v29; // [sp+Ch] [bp-1Ch]
  int v30; // [sp+10h] [bp-18h]
  int v31; // [sp+18h] [bp-10h] BYREF
  int v32; // [sp+1Ch] [bp-Ch]
  int v33; // [sp+20h] [bp-8h]

  v1 = *(_BYTE **)this;
  if ( *(int *)(*(_DWORD *)this - 4) >= 0 )
  {
    sub_3AA8DC(this);
    v1 = *(_BYTE **)this;
  }
  if ( *v1 != 91 )
    return 0;
  v5 = *((_DWORD *)v1 - 3) - 1;
  if ( *((int *)v1 - 1) >= 0 )
  {
    sub_3AA8DC(this);
    v1 = *(_BYTE **)this;
  }
  if ( v1[v5] != 93 )
    return 0;
  v6 = sub_3A9F10(this, 58, 0);
  if ( v6 == -1 )
    return 0;
  if ( !*(_DWORD *)(*(_DWORD *)this - 12) )
    goto LABEL_34;
  sub_3ABC84(&v31, this, 1);
  Token::Token(&v28, &v31);
  v7 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v7);
  }
  if ( (unsigned int)(v6 + 1) > *(_DWORD *)(*(_DWORD *)this - 12) )
LABEL_34:
    sub_3AC884("basic_string::substr");
  sub_3ABC84(&v27, this, v6 + 1);
  Token::Token(&v31, &v27);
  v8 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v8);
  }
  if ( v30 == 1 && v33 == 1 && (v13 = v29, v14 = v32, v29 < v32) )
  {
    if ( (dword_FA3904 & 1) == 0 )
    {
      if ( _cxa_guard_acquire(&dword_FA3904) )
      {
        TimeMs = getTimeMs();
        v18 = &dword_FA3908;
        v19 = 1;
        byte_FA42D0 = 0;
        dword_FA42D4 = 0;
        v20 = TimeMs;
        dword_FA3908 = TimeMs;
        dword_FA390C = TimeMs;
        do
        {
          ++v18;
          v20 = v19 + 1812433253 * (v20 ^ (v20 >> 30));
          ++v19;
          v18[1] = v20;
        }
        while ( v19 != 624 );
        dword_FA42CC = 624;
        _cxa_guard_release(&dword_FA3904);
      }
      v14 = v32;
      v13 = v29;
    }
    if ( v14 == v13 )
      v15 = v14 - v13;
    else
      v15 = Random::genrand_int32((Random *)&dword_FA3908) % (v14 - v13);
    v16 = v15 + v13;
    v3 = 1;
    *((_DWORD *)this + 1) = v16;
  }
  else
  {
    v3 = 0;
  }
  v9 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v28 - 12);
  if ( (int *)(v28 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v28 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v10);
  }
  return v3;
}


// ===== _ZN5TokenC1ERKSs @ 0x2f32cc =====
// Alternative name is '_ZN5TokenC2ERKSs'
int __fastcall Token::Token(int a1, const char **a2)
{
  sub_3AB8DC(a1, a2);
  if ( sscanf(*a2, "%d", a1 + 4) || (*(_DWORD *)(a1 + 8) = 0, Token::_parseRandom((Token *)a1)) )
    *(_DWORD *)(a1 + 8) = 1;
  *(_BYTE *)(a1 + 12) = *(_DWORD *)(*(_DWORD *)a1 - 12) == 0;
  return a1;
}


// ===== _ZN5Token8tokenizeERKSs @ 0x30e204 =====
int __fastcall Token::tokenize(int a1, int *a2)
{
  int v3; // r2
  int v4; // r6
  int v6; // r3
  int *v7; // r1
  int v8; // r4
  int *v9; // r0
  int v11; // r5
  const char *v12; // r3
  int v13; // r0
  const char *v14; // r3
  bool v15; // zf
  bool v16; // zf
  int v17; // r3
  int *v18; // r2
  int v19; // r6
  int v20; // r5
  char v21; // r0
  int *v22; // r0
  unsigned int *v23; // r2
  int v24; // r3
  int v25; // r3
  int *v26; // r2
  int v27; // r6
  int v28; // r5
  char v29; // r0
  const char *v30; // r3
  int v31; // r0
  const char *v32; // r3
  bool v33; // zf
  const char *v34; // r3
  int v35; // r0
  int v36; // r2
  const char *v37; // r3
  unsigned int *v38; // r2
  unsigned int *v39; // r1
  int v40; // r3
  int v41; // [sp+4h] [bp-28h]
  int v42; // [sp+4h] [bp-28h]
  int v43; // [sp+4h] [bp-28h]
  char *v44; // [sp+14h] [bp-18h] BYREF
  int *v45; // [sp+18h] [bp-14h] BYREF
  int v46; // [sp+1Ch] [bp-10h]
  int v47; // [sp+20h] [bp-Ch]
  char v48; // [sp+24h] [bp-8h]

  v3 = *a2;
  v4 = 0;
  v6 = *(_DWORD *)(*a2 - 12);
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  v7 = &dword_FAFC44;
  v44 = (char *)&dword_FAFC44;
  if ( v6 > 0 )
  {
    v8 = 1;
    while ( 1 )
    {
      while ( v6 > v8 )
      {
        v11 = *(unsigned __int8 *)(v3 + v8);
        if ( v4 )
        {
          if ( v4 == 1 )
          {
            if ( v11 == 9 || (v11 & 0xDF) == 0 )
              goto LABEL_41;
            v34 = v44;
            v35 = *((_DWORD *)v44 - 3);
            v36 = v35 + 1;
            if ( (unsigned int)(v35 + 1) > *((_DWORD *)v44 - 2) || *((int *)v44 - 1) > 0 )
            {
              v43 = v35 + 1;
              sub_3AB2C0(&v44, v36);
              v34 = v44;
              v36 = v43;
              v35 = *((_DWORD *)v44 - 3);
            }
            v34[v35] = v11;
            v37 = v44;
            if ( v44 - 12 != (char *)&dword_FAFC38 )
            {
              *((_DWORD *)v44 - 3) = v36;
              *((_DWORD *)v37 - 1) = 0;
              v37[v36] = 0;
              v3 = *a2;
              v6 = *(_DWORD *)(*a2 - 12);
              goto LABEL_5;
            }
LABEL_47:
            v3 = *a2;
            ++v8;
            v6 = *(_DWORD *)(*a2 - 12);
            if ( v6 < v8 )
              goto LABEL_6;
          }
          else
          {
            v16 = v11 == 34;
            if ( v11 != 34 )
              v16 = v11 == 0;
            if ( v16 )
              goto LABEL_31;
            v30 = v44;
            v31 = *((_DWORD *)v44 - 3);
            v3 = v31 + 1;
            if ( (unsigned int)(v31 + 1) > *((_DWORD *)v44 - 2) || *((int *)v44 - 1) > 0 )
            {
              v42 = v31 + 1;
              sub_3AB2C0(&v44, v3);
              v30 = v44;
              v3 = v42;
              v31 = *((_DWORD *)v44 - 3);
            }
            v30[v31] = v11;
            ++v8;
            v32 = v44;
            v33 = v44 - 12 == (char *)&dword_FAFC38;
            if ( v44 - 12 == (char *)&dword_FAFC38 )
            {
              v3 = *a2;
            }
            else
            {
              *((_DWORD *)v44 - 3) = v3;
              v31 = 0;
            }
            if ( v33 )
              v4 = 2;
            else
              *((_DWORD *)v32 - 1) = v31;
            if ( !v33 )
            {
              v32[v3] = v31;
              v4 = 2;
              v3 = *a2;
            }
            v6 = *(_DWORD *)(v3 - 12);
            if ( v6 < v8 )
            {
LABEL_6:
              v7 = (int *)v44;
              goto LABEL_7;
            }
          }
        }
        else
        {
          if ( v11 == 34 )
          {
            v4 = 2;
            goto LABEL_5;
          }
          if ( v11 == 9 || (v11 & 0xDF) == 0 )
            goto LABEL_5;
          v12 = v44;
          v13 = *((_DWORD *)v44 - 3);
          v3 = v13 + 1;
          if ( (unsigned int)(v13 + 1) > *((_DWORD *)v44 - 2) || *((int *)v44 - 1) > 0 )
          {
            v41 = v13 + 1;
            sub_3AB2C0(&v44, v3);
            v12 = v44;
            v3 = v41;
            v13 = *((_DWORD *)v44 - 3);
          }
          v12[v13] = v11;
          ++v8;
          v14 = v44;
          v15 = v44 - 12 == (char *)&dword_FAFC38;
          if ( v44 - 12 == (char *)&dword_FAFC38 )
          {
            v3 = *a2;
          }
          else
          {
            *((_DWORD *)v44 - 3) = v3;
            v13 = 0;
          }
          if ( v15 )
            v4 = 1;
          else
            *((_DWORD *)v14 - 1) = v13;
          if ( !v15 )
          {
            v14[v3] = v13;
            v4 = 1;
            v3 = *a2;
          }
          v6 = *(_DWORD *)(v3 - 12);
          if ( v6 < v8 )
            goto LABEL_6;
        }
      }
      if ( v4 )
        break;
LABEL_5:
      if ( v6 < ++v8 )
        goto LABEL_6;
    }
    if ( v4 == 1 )
    {
LABEL_41:
      Token::Token((int)&v45, (const char **)&v44);
      v25 = *(_DWORD *)(a1 + 4);
      if ( v25 == *(_DWORD *)(a1 + 8) )
      {
        std::vector<Token>::_M_emplace_back_aux<Token>((char **)a1, (int)&v45);
        v26 = v45;
      }
      else
      {
        v26 = v45;
        if ( v25 )
        {
          v26 = &dword_FAFC44;
          v27 = v46;
          v28 = v47;
          v29 = v48;
          *(_DWORD *)v25 = v45;
          v45 = &dword_FAFC44;
          *(_DWORD *)(v25 + 4) = v27;
          *(_DWORD *)(v25 + 8) = v28;
          *(_BYTE *)(v25 + 12) = v29;
        }
        *(_DWORD *)(a1 + 4) = v25 + 16;
      }
      v22 = v26 - 3;
      if ( v26 - 3 == &dword_FAFC38 )
        goto LABEL_46;
      v38 = (unsigned int *)(v26 - 1);
      __dmb(0xFu);
      do
        v24 = __ldrex(v38);
      while ( __strex(v24 - 1, v38) );
    }
    else
    {
LABEL_31:
      Token::Token((int)&v45, (const char **)&v44);
      v17 = *(_DWORD *)(a1 + 4);
      if ( v17 == *(_DWORD *)(a1 + 8) )
      {
        std::vector<Token>::_M_emplace_back_aux<Token>((char **)a1, (int)&v45);
        v18 = v45;
      }
      else
      {
        v18 = v45;
        if ( v17 )
        {
          v18 = &dword_FAFC44;
          v19 = v46;
          v20 = v47;
          v21 = v48;
          *(_DWORD *)v17 = v45;
          v45 = &dword_FAFC44;
          *(_DWORD *)(v17 + 4) = v19;
          *(_DWORD *)(v17 + 8) = v20;
          *(_BYTE *)(v17 + 12) = v21;
        }
        *(_DWORD *)(a1 + 4) = v17 + 16;
      }
      v22 = v18 - 3;
      if ( v18 - 3 == &dword_FAFC38 )
        goto LABEL_46;
      v23 = (unsigned int *)(v18 - 1);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
    }
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v22);
LABEL_46:
    v4 = 0;
    sub_3AA778(&v44, 0, *((_DWORD *)v44 - 3), 0);
    goto LABEL_47;
  }
LABEL_7:
  v9 = v7 - 3;
  if ( v7 - 3 != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v7 - 1);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v9);
  }
  return a1;
}


