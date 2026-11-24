// ===== _ZN9HitResultC2Ev @ 0x16c48c =====
// Alternative name is '_ZN9HitResultC1Ev'
void __fastcall HitResult::HitResult(HitResult *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = 2;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 36) = 0;
}


// ===== _ZN9HitResultC2EiiiiRK4Vec3 @ 0x16c4a8 =====
// Alternative name is '_ZN9HitResultC1EiiiiRK4Vec3'
int __fastcall HitResult::HitResult(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  _DWORD *v7; // r7
  int v8; // r0
  int v9; // r1
  int v10; // r2

  v7 = (_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 12) = a3;
  v8 = *a6;
  v9 = a6[1];
  v10 = a6[2];
  *(_DWORD *)(a1 + 16) = a4;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = a5;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  *(_DWORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 36) = 0;
  return a1;
}


// ===== _ZN9HitResultC2EP6Entity @ 0x16cc00 =====
// Alternative name is '_ZN9HitResultC1EP6Entity'
void __fastcall HitResult::HitResult(HitResult *this, Entity *a2)
{
  int v2; // r6
  int v3; // r4
  int v4; // r5

  v2 = *((_DWORD *)a2 + 7);
  v3 = *((_DWORD *)a2 + 8);
  v4 = *((_DWORD *)a2 + 6);
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 6) = v2;
  *((_DWORD *)this + 5) = v4;
  *((_DWORD *)this + 7) = v3;
  *((_DWORD *)this + 8) = a2;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 36) = 0;
}


// ===== _ZN9HitResultC2ERKS_ @ 0x16cc24 =====
// Alternative name is '_ZN9HitResultC1ERKS_'
void __fastcall HitResult::HitResult(HitResult *this, const HitResult *a2)
{
  char *v2; // r3
  const HitResult *v4; // r8
  int v5; // r7
  _DWORD *v6; // r9
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r6
  int v11; // r5
  int v12; // r4
  int v13; // r3

  v2 = (char *)a2 + 20;
  v4 = a2;
  v5 = *(_DWORD *)a2;
  v6 = (_DWORD *)((char *)this + 20);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  v9 = *((_DWORD *)v2 + 2);
  v10 = *((_DWORD *)v4 + 1);
  v11 = *((_DWORD *)v4 + 2);
  v12 = *((_DWORD *)v4 + 3);
  *((_DWORD *)this + 4) = *((_DWORD *)v4 + 4);
  v13 = *((_DWORD *)v4 + 8);
  LOBYTE(v4) = *((_BYTE *)v4 + 36);
  *(_DWORD *)this = v5;
  *((_DWORD *)this + 1) = v10;
  *((_DWORD *)this + 2) = v11;
  *((_DWORD *)this + 3) = v12;
  *v6 = v7;
  v6[1] = v8;
  v6[2] = v9;
  *((_BYTE *)this + 36) = (_BYTE)v4;
  *((_DWORD *)this + 8) = v13;
}


