// ===== _ZN15ThreadSafeQueueISt8functionIFvvEEED2Ev @ 0x313284 =====
// Alternative name is '_ZN15ThreadSafeQueueISt8functionIFvvEEED1Ev'
void **__fastcall ThreadSafeQueue<std::function<void ()(void)>>::~ThreadSafeQueue(void **a1)
{
  std::deque<std::function<void ()(void)>>::~deque(a1);
  return a1;
}


// ===== _ZN15ThreadSafeQueueISt8functionIFvvEEEC2Ev @ 0x313290 =====
// Alternative name is '_ZN15ThreadSafeQueueISt8functionIFvvEEEC1Ev'
int __fastcall ThreadSafeQueue<std::function<void ()(void)>>::ThreadSafeQueue(int a1)
{
  _DWORD *v2; // r6
  int v3; // r3
  int v4; // r2
  int v5; // r0
  unsigned int v6; // r7
  int v7; // r5
  int v8; // r0
  _DWORD *v9; // lr
  int v10; // r6
  int v11; // r5
  void *v12; // r12
  int v13; // r10
  int v14; // r0
  int v15; // r1
  int v16; // r2
  _DWORD *v17; // r3
  int v18; // r0
  int v19; // r1
  int v20; // r2
  _DWORD *v21; // r3
  int v22; // r7
  void *v23; // r3
  void *v25; // [sp+0h] [bp-2Ch] BYREF
  int v26; // [sp+4h] [bp-28h]
  int v27; // [sp+8h] [bp-24h]
  int v28; // [sp+Ch] [bp-20h]
  int v29; // [sp+10h] [bp-1Ch]
  _DWORD *v30; // [sp+14h] [bp-18h]
  int v31; // [sp+18h] [bp-14h]
  int v32; // [sp+1Ch] [bp-10h]
  int v33; // [sp+20h] [bp-Ch]
  _DWORD *v34; // [sp+24h] [bp-8h]

  v27 = 0;
  v28 = 0;
  v29 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v26 = 8;
  v2 = (_DWORD *)operator new(0x20u);
  v25 = v2;
  v2[3] = operator new(0x200u);
  v30 = v2 + 3;
  v3 = v2[3];
  v34 = v2 + 3;
  v29 = v3 + 512;
  v28 = v3;
  v4 = v2[3];
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  v32 = v4;
  v31 = v4;
  v33 = v4 + 512;
  v27 = v3;
  v5 = operator new(0x20u);
  v6 = (unsigned int)(*(_DWORD *)(a1 + 4) - 1) >> 1;
  v7 = v5;
  *(_DWORD *)a1 = v5;
  v8 = operator new(0x200u);
  v9 = (_DWORD *)(v7 + 4 * v6);
  *v9 = v8;
  *(_DWORD *)(a1 + 20) = v9;
  v10 = *v9;
  *(_DWORD *)(a1 + 36) = v9;
  *(_DWORD *)(a1 + 16) = v10 + 512;
  *(_DWORD *)(a1 + 12) = v10;
  v11 = *v9;
  v12 = v25;
  *(_DWORD *)(a1 + 8) = v10;
  *(_DWORD *)(a1 + 28) = v11;
  *(_DWORD *)(a1 + 24) = v11;
  *(_DWORD *)(a1 + 32) = v11 + 512;
  if ( v12 )
  {
    v13 = *(_DWORD *)(a1 + 4);
    v14 = v27;
    v15 = v28;
    v16 = v29;
    v17 = v30;
    v27 = v10;
    v28 = v10;
    v29 = v10 + 512;
    *(_DWORD *)(a1 + 8) = v14;
    *(_DWORD *)(a1 + 12) = v15;
    *(_DWORD *)(a1 + 16) = v16;
    *(_DWORD *)(a1 + 20) = v17;
    v18 = v31;
    v19 = v32;
    v20 = v33;
    v21 = v34;
    v22 = v26;
    v30 = v9;
    v31 = v11;
    *(_DWORD *)(a1 + 24) = v18;
    *(_DWORD *)(a1 + 28) = v19;
    *(_DWORD *)(a1 + 32) = v20;
    *(_DWORD *)(a1 + 36) = v21;
    v23 = *(void **)a1;
    v32 = v11;
    v33 = v11 + 512;
    v34 = v9;
    v25 = v23;
    *(_DWORD *)a1 = v12;
    v26 = v13;
    *(_DWORD *)(a1 + 4) = v22;
  }
  std::deque<std::function<void ()(void)>>::~deque(&v25);
  __dmb(0xFu);
  *(_BYTE *)(a1 + 40) = 0;
  __dmb(0xFu);
  return a1;
}


// ===== DATA _ZN15ThreadSafeQueueISt8functionIFvvEEED2Ev_ptr @ 0x483728 =====
// hex: 85323100ede02d0001c12d0060083f00f01e4100f0684000b827440060093f00
