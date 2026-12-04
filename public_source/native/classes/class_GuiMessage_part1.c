// ===== _ZN10GuiMessageC2ERKSsS1_i @ 0x1663e4 =====
// Alternative name is '_ZN10GuiMessageC1ERKSsS1_i'
_DWORD *__fastcall GuiMessage::GuiMessage(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v7; // r1
  int *v8; // r0
  int *v9; // r0
  void *v10; // r0
  void *v11; // r0
  int *v12; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  int v20; // [sp+4h] [bp-10h] BYREF
  int v21; // [sp+8h] [bp-Ch] BYREF
  int *v22; // [sp+Ch] [bp-8h] BYREF

  a1[1] = a4;
  *a1 = 0;
  sub_3AB8DC(a1 + 2, a3);
  sub_3AB8DC(a1 + 3, a2);
  a1[4] = &dword_FAFC44;
  v7 = *(_DWORD *)(*a2 - 12);
  if ( v7 )
  {
    v22 = &dword_FAFC44;
    sub_3AB2C0(&v22, v7 + 1);
    sub_3AB684(&v22, 1, 60);
    sub_3AB378(&v22, a2);
    v8 = (int *)sub_3AB500(&v22, "> ", 2);
    v21 = *v8;
    *v8 = (int)&dword_FAFC44;
    v9 = (int *)sub_3AB378(&v21, a3);
    v20 = *v9;
    *v9 = (int)&dword_FAFC44;
    sub_3A9DD0(a1 + 4, &v20);
    v10 = (void *)(v20 - 12);
    if ( (int *)(v20 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v20 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v10);
    }
    v11 = (void *)(v21 - 12);
    if ( (int *)(v21 - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v11);
    }
    v12 = v22 - 3;
    if ( v22 - 3 != &dword_FAFC38 )
    {
      v14 = (unsigned int *)(v22 - 1);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v12);
    }
    return a1;
  }
  else
  {
    sub_3AB964(a1 + 4, a3);
    return a1;
  }
}


