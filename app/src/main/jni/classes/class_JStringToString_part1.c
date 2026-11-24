// ===== _ZN15JStringToStringC2EP7_JNIEnvP8_jstring @ 0x304a94 =====
// Alternative name is '_ZN15JStringToStringC1EP7_JNIEnvP8_jstring'
_DWORD *__fastcall JStringToString::JStringToString(_DWORD *a1, int a2, int a3)
{
  int (__fastcall *v5)(int, int, _DWORD); // r6
  int v7; // r0
  int v8; // r6
  void *v9; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v14[2]; // [sp+Ch] [bp-8h] BYREF

  v5 = *(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a2 + 676);
  *a1 = &dword_FAFC44;
  v7 = v5(a2, a3, 0);
  v8 = v7;
  if ( v7 )
  {
    sub_3AC20C(v14, v7, v13);
    sub_3A9DD0(a1, v14);
    v9 = (void *)(v14[0] - 12);
    if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v14[0] - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v9);
    }
  }
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a2 + 680))(a2, a3, v8);
  return a1;
}


