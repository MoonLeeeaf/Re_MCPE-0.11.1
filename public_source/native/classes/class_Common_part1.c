// ===== _ZN6Common23getGameVersionStringNetEv @ 0x263ccc =====
Common *__fastcall Common::getGameVersionStringNet(Common *this)
{
  const char **v2; // r0
  unsigned int v3; // r1
  int *v4; // r0
  const char **v5; // r0
  unsigned int v6; // r1
  _DWORD *v7; // r0
  int *v8; // r0
  char *v9; // r0
  void *v10; // r0
  int *v11; // r0
  char *v12; // r0
  int *v13; // r0
  _DWORD *v15; // r0
  int *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  int *v29; // [sp+8h] [bp-18h] BYREF
  const char *v30; // [sp+Ch] [bp-14h] BYREF
  int *v31; // [sp+10h] [bp-10h] BYREF
  int v32; // [sp+14h] [bp-Ch] BYREF
  const char *v33; // [sp+18h] [bp-8h] BYREF
  int *v34; // [sp+1Ch] [bp-4h] BYREF

  Util::toString(&v29, 0);
  v2 = (const char **)sub_3AB684(&v29, 1, 46);
  v30 = *v2;
  *v2 = (const char *)&dword_FAFC44;
  Util::toString(&v31, 11);
  v3 = *(v31 - 3) + *((_DWORD *)v30 - 3);
  if ( v3 > *((_DWORD *)v30 - 2) && v3 <= *(v31 - 2) )
  {
    v16 = (int *)sub_3AAF98(&v31, 0, v30);
    v32 = *v16;
    *v16 = (int)&dword_FAFC44;
  }
  else
  {
    v4 = (int *)sub_3AB378(&v30, &v31);
    v32 = *v4;
    *v4 = (int)&dword_FAFC44;
  }
  v5 = (const char **)sub_3AB684(&v32, 1, 46);
  v33 = *v5;
  *v5 = (const char *)&dword_FAFC44;
  Util::toString(&v34, 1);
  v6 = *(v34 - 3) + *((_DWORD *)v33 - 3);
  if ( v6 > *((_DWORD *)v33 - 2) && v6 <= *(v34 - 2) )
  {
    v15 = (_DWORD *)sub_3AAF98(&v34, 0, v33);
    *(_DWORD *)this = *v15;
    *v15 = &dword_FAFC44;
  }
  else
  {
    v7 = (_DWORD *)sub_3AB378(&v33, &v34);
    *(_DWORD *)this = *v7;
    *v7 = &dword_FAFC44;
  }
  v8 = v34 - 3;
  if ( v34 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v34 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v8);
  }
  v9 = (char *)(v33 - 12);
  if ( v33 - 12 != (const char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v10);
  }
  v11 = v31 - 3;
  if ( v31 - 3 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v31 - 1);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v11);
  }
  v12 = (char *)(v30 - 12);
  if ( v30 - 12 != (const char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v12);
  }
  v13 = v29 - 3;
  if ( v29 - 3 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v29 - 1);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v13);
  }
  return this;
}


// ===== _ZN6Common20getGameVersionStringEv @ 0x263ee0 =====
Common *__fastcall Common::getGameVersionString(Common *this)
{
  int *v2; // r0
  _DWORD *v3; // r0
  void *v4; // r0
  void *v5; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  int v11; // [sp+8h] [bp+0h] BYREF
  int v12; // [sp+Ch] [bp+4h] BYREF

  Common::getGameVersionStringNet((Common *)&v11);
  v2 = (int *)sub_3AAF98(&v11, 0, "v", 1);
  v12 = *v2;
  *v2 = (int)&dword_FAFC44;
  v3 = (_DWORD *)sub_3AB500(&v12, " alpha", 6);
  *(_DWORD *)this = *v3;
  *v3 = &dword_FAFC44;
  v4 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v5);
  }
  return this;
}


