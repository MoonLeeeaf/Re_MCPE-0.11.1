// ===== _ZN17ChooseLevelScreenD2Ev @ 0x213470 =====
// Alternative name is '_ZN17ChooseLevelScreenD1Ev'
void __fastcall ChooseLevelScreen::~ChooseLevelScreen(Screen *this)
{
  _DWORD *v1; // r6
  _DWORD *v2; // r7
  _DWORD *v4; // r4
  int v5; // r2
  void *v6; // r0
  int *v7; // r0
  void *v8; // r0
  unsigned int *v9; // r2
  int v10; // r1
  unsigned int *v11; // r2
  int v12; // r1

  v1 = (_DWORD *)*((_DWORD *)this + 50);
  v2 = (_DWORD *)*((_DWORD *)this + 51);
  this->ext_data = (XExtData *)&off_434D90;
  if ( v1 == v2 )
  {
    v8 = v1;
  }
  else
  {
    v4 = v1;
    do
    {
      v5 = v4[1];
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v6);
      }
      v7 = (int *)(*v4 - 12);
      if ( v7 != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(*v4 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v7);
      }
      v4 += 8;
    }
    while ( v2 != v4 );
    v8 = (void *)*((_DWORD *)this + 50);
  }
  if ( v8 )
    operator delete(v8);
  Screen::~Screen(this);
}


// ===== _ZN17ChooseLevelScreenD0Ev @ 0x213534 =====
void __fastcall ChooseLevelScreen::~ChooseLevelScreen(Screen *this)
{
  _DWORD *v1; // r6
  _DWORD *v2; // r7
  _DWORD *v4; // r4
  int v5; // r2
  void *v6; // r0
  int *v7; // r0
  void *v8; // r0
  unsigned int *v9; // r2
  int v10; // r1
  unsigned int *v11; // r2
  int v12; // r1

  v1 = (_DWORD *)*((_DWORD *)this + 50);
  v2 = (_DWORD *)*((_DWORD *)this + 51);
  this->ext_data = (XExtData *)&off_434D90;
  if ( v1 == v2 )
  {
    v8 = v1;
  }
  else
  {
    v4 = v1;
    do
    {
      v5 = v4[1];
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v6);
      }
      v7 = (int *)(*v4 - 12);
      if ( v7 != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(*v4 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v7);
      }
      v4 += 8;
    }
    while ( v2 != v4 );
    v8 = (void *)*((_DWORD *)this + 50);
  }
  if ( v8 )
    operator delete(v8);
  Screen::~Screen(this);
  operator delete(this);
}


// ===== _ZN17ChooseLevelScreen18getUniqueLevelNameERKSs @ 0x23f83c =====
const void **__fastcall ChooseLevelScreen::getUniqueLevelName(const void **a1, int a2, int a3)
{
  int v3; // r8
  int v4; // r9
  _DWORD *v5; // r7
  size_t v6; // r6
  int *v7; // r4
  _DWORD *v8; // r5
  size_t v9; // r11
  size_t v10; // r10
  int v11; // r0
  int v12; // r1
  int *v13; // r3
  size_t v14; // r2
  int v15; // r0
  int *v16; // r5
  int v17; // r0
  _DWORD *v18; // r1
  unsigned int v19; // r4
  unsigned int v20; // r6
  size_t v21; // r2
  unsigned int v22; // r0
  int v23; // r6
  _DWORD *v24; // r0
  _DWORD *v25; // r4
  _DWORD *v26; // r0
  int *i; // r8
  const void *v28; // r6
  int *v29; // r4
  int *v30; // r7
  size_t v31; // r5
  _DWORD *v32; // r0
  size_t v33; // r9
  size_t v34; // r2
  int v35; // r0
  _DWORD *v36; // r1
  size_t v37; // r4
  size_t v38; // r2
  int v39; // r0
  const void **v41; // [sp+0h] [bp-34h]
  int v42; // [sp+4h] [bp-30h]
  char v46[4]; // [sp+18h] [bp-1Ch] BYREF
  int v47; // [sp+1Ch] [bp-18h] BYREF
  int *v48; // [sp+20h] [bp-14h]
  int *v49; // [sp+24h] [bp-10h]
  int *v50; // [sp+28h] [bp-Ch]
  int v51; // [sp+2Ch] [bp-8h]

  v4 = *(_DWORD *)(a2 + 200);
  v42 = *(_DWORD *)(a2 + 204);
  if ( (unsigned int)(v42 - v4) >> 5 )
    v3 = 0;
  v47 = 0;
  v48 = 0;
  v51 = 0;
  v49 = &v47;
  v50 = &v47;
  if ( (unsigned int)(v42 - v4) >> 5 )
  {
    v41 = (const void **)(v4 + 32 * v3);
LABEL_22:
    v7 = &v47;
LABEL_23:
    v16 = v49;
    if ( v49 != v7 )
    {
      v17 = sub_37F3D0(v7);
      v5 = *v41;
      v6 = *((_DWORD *)*v41 - 3);
      v8 = *(_DWORD **)(v17 + 16);
      v9 = *(v8 - 3);
      if ( v9 >= v6 )
        v14 = *((_DWORD *)*v41 - 3);
      else
        v14 = *(v8 - 3);
      goto LABEL_17;
    }
LABEL_28:
    if ( v16 == &v47 )
    {
      v23 = 1;
    }
    else
    {
      v18 = (_DWORD *)v16[4];
      v19 = *(v18 - 3);
      v20 = *((_DWORD *)*v41 - 3);
      if ( v19 >= v20 )
        v21 = *((_DWORD *)*v41 - 3);
      else
        v21 = *(v18 - 3);
      v22 = memcmp(*v41, v18, v21);
      if ( !v22 )
        v22 = v20 - v19;
      v23 = v22 >> 31;
    }
    v24 = (_DWORD *)operator new(0x14u);
    v25 = v24;
    if ( v24 )
    {
      *v24 = 0;
      v26 = v24 + 4;
      *(v26 - 3) = 0;
      v25[2] = 0;
      v25[3] = 0;
      sub_3AB8DC(v26, v41);
    }
    sub_37F3E0(v23, v25, v16, &v47);
    v4 = *(_DWORD *)(a2 + 200);
    v42 = *(_DWORD *)(a2 + 204);
    ++v51;
    while ( ++v3 < (unsigned int)((v42 - v4) >> 5) )
    {
      v7 = v48;
      v41 = (const void **)(v4 + 32 * v3);
      if ( !v48 )
        goto LABEL_22;
      v5 = *(_DWORD **)(v4 + 32 * v3);
      v6 = *(v5 - 3);
      while ( 1 )
      {
        v8 = (_DWORD *)v7[4];
        v9 = *(v8 - 3);
        if ( v6 >= v9 )
          v10 = *(v8 - 3);
        else
          v10 = v6;
        v11 = memcmp(v5, (const void *)v7[4], v10);
        if ( !v11 )
          v11 = v6 - v9;
        v12 = 1;
        if ( v11 >= 0 )
        {
          v12 = 0;
          v13 = (int *)v7[3];
        }
        else
        {
          v13 = (int *)v7[2];
        }
        if ( !v13 )
          break;
        v7 = v13;
      }
      v14 = v10;
      if ( v12 )
        goto LABEL_23;
LABEL_17:
      v15 = memcmp(v8, v5, v14);
      if ( !v15 )
        v15 = v9 - v6;
      if ( v15 < 0 )
      {
        v16 = v7;
        if ( v7 )
          goto LABEL_28;
      }
    }
  }
  sub_3AB8DC(a1, a3);
  for ( i = v48; v48; i = v48 )
  {
    v28 = *a1;
    v29 = i;
    v30 = &v47;
    v31 = *((_DWORD *)*a1 - 3);
    do
    {
      v32 = (_DWORD *)v29[4];
      v33 = *(v32 - 3);
      if ( v31 >= v33 )
        v34 = *(v32 - 3);
      else
        v34 = v31;
      v35 = memcmp(v32, v28, v34);
      if ( !v35 )
        v35 = v33 - v31;
      if ( v35 < 0 )
        v29 = (int *)v29[3];
      else
        v30 = v29;
      if ( v35 >= 0 )
        v29 = (int *)v29[2];
    }
    while ( v29 );
    if ( v30 == &v47 )
      break;
    v36 = (_DWORD *)v30[4];
    v37 = *(v36 - 3);
    if ( v31 >= v37 )
      v38 = *(v36 - 3);
    else
      v38 = v31;
    v39 = memcmp(v28, v36, v38);
    if ( !v39 )
      v39 = v31 - v37;
    if ( v39 < 0 )
      break;
    sub_3AB500(a1, "-", 1);
  }
  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    (int)v46,
    i);
  return a1;
}


// ===== _ZN17ChooseLevelScreen15loadLevelSourceEv @ 0x24f5d8 =====
void __fastcall ChooseLevelScreen::loadLevelSource(Minecraft **this)
{
  int LevelSource; // r0
  int *v3; // r6
  unsigned int v4; // r5
  int *v5; // r4
  int *v6; // r0

  LevelSource = Minecraft::getLevelSource(*(this + 19));
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)LevelSource + 12))(LevelSource, (char *)this + 200);
  v3 = (int *)*(this + 50);
  v4 = (unsigned int)*(this + 51);
  if ( v3 != (int *)v4 )
  {
    std::__introsort_loop<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>,int>(
      v3,
      v4,
      2 * (31 - __clz((int)(v4 - (_DWORD)v3) >> 5)));
    if ( (int)(v4 - (_DWORD)v3) < 544 )
    {
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>((int)v3, v4);
    }
    else
    {
      v5 = v3 + 128;
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(
        (int)v3,
        (int)(v3 + 128));
      if ( (int *)v4 != v3 + 128 )
      {
        do
        {
          v6 = v5;
          v5 += 8;
          std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v6);
        }
        while ( (int *)v4 != v5 );
      }
    }
  }
}


// ===== _ZN17ChooseLevelScreen4initEv @ 0x24f63c =====
// attributes: thunk
void __fastcall ChooseLevelScreen::init(Minecraft **this)
{
  ChooseLevelScreen::loadLevelSource(this);
}


// ===== DATA _ZTV17ChooseLevelScreen @ 0x434d88 =====
// hex: 00000000000000007134210035352100b5012e003df62400c1b92d00b1002e00
// ===== DATA _ZTV17ChooseLevelScreen_ptr @ 0x482660 =====
// hex: 884d4300385d430010524300e04f4300b05443007046430030534300f0484300
