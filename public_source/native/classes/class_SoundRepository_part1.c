// ===== _ZN15SoundRepository3addERKSsR9SoundDesc @ 0x314e94 =====
int __fastcall SoundRepository::add(int result, const void **a2, int *a3)
{
  _DWORD *v4; // r4
  int v6; // r0
  int v7; // r11
  _DWORD *v8; // r5
  _DWORD *v9; // r4
  int v10; // r3
  int v11; // r7
  int v12; // r6
  int v13; // r2
  int v14; // r3
  _BYTE *v15; // r3
  char *v16; // r2
  char *v17; // r11
  char *v18; // r4
  int v19; // r1
  void *v20; // r0
  void *v21; // r0
  _BYTE *v22; // r2
  char *v23; // r10
  char *v24; // r11
  char *v25; // r4
  int v26; // r3
  void *v27; // r0
  void *v28; // r0
  unsigned int *v29; // r1
  int v30; // r7
  unsigned int *v31; // r3
  int v32; // r1
  char *v33; // [sp+10h] [bp-34h]
  _BYTE *v34; // [sp+10h] [bp-34h]
  _BYTE *v35; // [sp+14h] [bp-30h]
  _BYTE v36[8]; // [sp+1Ch] [bp-28h] BYREF
  void *v37; // [sp+24h] [bp-20h] BYREF
  char *v38; // [sp+28h] [bp-1Ch]
  int v39; // [sp+2Ch] [bp-18h]
  char *v40; // [sp+30h] [bp-14h] BYREF
  void *v41; // [sp+34h] [bp-10h] BYREF
  char *v42; // [sp+38h] [bp-Ch]

  v4 = (_DWORD *)result;
  if ( a3[7] )
  {
    v6 = std::_Rb_tree<std::string,std::pair<std::string const,std::vector<SoundDesc>>,std::_Select1st<std::pair<std::string const,std::vector<SoundDesc>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<SoundDesc>>>>::find(
           result,
           a2);
    v7 = v6;
    if ( (_DWORD *)v6 != v4 + 1 )
    {
      v8 = *(_DWORD **)(v6 + 24);
      if ( v8 != *(_DWORD **)(v6 + 28) )
      {
        v9 = a3 + 6;
        v10 = *(_DWORD *)(v6 + 24);
        if ( v8 )
        {
          v11 = a3[1];
          v12 = a3[2];
          v8[3] = a3[3];
          v13 = a3[4];
          v8[5] = a3[5];
          v14 = *a3;
          v8[2] = v12;
          v8[4] = v13;
          *v8 = v14;
          v8[1] = v11;
          sub_3AB8DC(v8 + 6, a3 + 6);
          v10 = *(_DWORD *)(v7 + 24);
          v8[7] = a3[7];
        }
        *(_DWORD *)(v7 + 24) = v10 + 32;
        return sub_3AB964(v9, a2);
      }
      std::vector<SoundDesc>::_M_emplace_back_aux<SoundDesc const&>((char **)(v6 + 20), a3);
      goto LABEL_21;
    }
    v37 = 0;
    v38 = 0;
    v39 = 0;
    std::vector<SoundDesc>::_M_emplace_back_aux<SoundDesc const&>((char **)&v37, a3);
    sub_3AB8DC(&v40, a2);
    std::vector<SoundDesc>::vector(&v41, (char **)&v37);
    std::_Rb_tree<std::string,std::pair<std::string const,std::vector<SoundDesc>>,std::_Select1st<std::pair<std::string const,std::vector<SoundDesc>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<SoundDesc>>>>::_M_insert_unique<std::pair<std::string,std::vector<SoundDesc>>>(
      (int)v36,
      v4,
      (const void **)&v40);
    v15 = v41;
    v16 = v42;
    if ( v41 == v42 )
    {
      v21 = v41;
      if ( !v41 )
        goto LABEL_15;
    }
    else
    {
      v17 = (char *)v41 + 24;
      v18 = (char *)v41;
      do
      {
        v19 = *(_DWORD *)&v17[v18 - v15];
        v20 = (void *)(v19 - 12);
        if ( (int *)(v19 - 12) != &dword_FAFC38 )
        {
          v29 = (unsigned int *)(v19 - 4);
          __dmb(0xFu);
          do
            v30 = __ldrex(v29);
          while ( __strex(v30 - 1, v29) );
          __dmb(0xFu);
          if ( v30 <= 0 )
          {
            v33 = v16;
            v35 = v15;
            operator delete(v20);
            v15 = v35;
            v16 = v33;
          }
        }
        v18 += 32;
      }
      while ( v16 != v18 );
      v21 = v41;
      if ( !v41 )
        goto LABEL_15;
    }
    operator delete(v21);
LABEL_15:
    sub_3AA720(v40 - 12, v36);
    v22 = v37;
    v23 = v38;
    if ( v37 == v38 )
    {
      v28 = v37;
      if ( !v37 )
        goto LABEL_21;
    }
    else
    {
      v24 = (char *)v37 + 24;
      v25 = (char *)v37;
      do
      {
        v26 = *(_DWORD *)&v24[v25 - v22];
        v27 = (void *)(v26 - 12);
        if ( (int *)(v26 - 12) != &dword_FAFC38 )
        {
          v31 = (unsigned int *)(v26 - 4);
          __dmb(0xFu);
          do
            v32 = __ldrex(v31);
          while ( __strex(v32 - 1, v31) );
          __dmb(0xFu);
          if ( v32 <= 0 )
          {
            v34 = v22;
            operator delete(v27);
            v22 = v34;
          }
        }
        v25 += 32;
      }
      while ( v23 != v25 );
      v28 = v37;
      if ( !v37 )
        goto LABEL_21;
    }
    operator delete(v28);
LABEL_21:
    v9 = a3 + 6;
    return sub_3AB964(v9, a2);
  }
  return result;
}


