// ===== _ZN4SkinC2ERKSsS1_S1_NS_9ModelTypeENS_8SkinTypeE @ 0x26b46c =====
// Alternative name is '_ZN4SkinC1ERKSsS1_S1_NS_9ModelTypeENS_8SkinTypeE'
_DWORD *__fastcall Skin::Skin(_DWORD *a1, int a2, int a3, int a4, int a5, int a6)
{
  *a1 = 0;
  sub_3AB8DC(a1 + 1, a2);
  sub_3AB8DC(a1 + 2, a3);
  sub_3AB8DC(a1 + 3, a4);
  a1[4] = a5;
  a1[5] = a6;
  return a1;
}


// ===== _ZN4Skin11setSkinPackEP8SkinPack @ 0x26b4a4 =====
void __fastcall Skin::setSkinPack(_DWORD *a1, int a2)
{
  _DWORD *v2; // r4
  int *v3; // r0
  void *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+8h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-8h] BYREF

  *a1 = a2;
  v2 = a1 + 1;
  sub_3AB8DC(&v10, a2);
  sub_3AB500(&v10, "_", 1);
  v3 = (int *)sub_3AB378(&v10, v2);
  v11 = *v3;
  *v3 = (int)&dword_FAFC44;
  sub_3A9DD0(v2, &v11);
  v4 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


