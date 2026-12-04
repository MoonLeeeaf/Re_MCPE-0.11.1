// ===== _ZN17MovePriorityQueueIN15BackgroundQueue3JobESt4lessIS1_EE7popIntoERS1_ @ 0x193078 =====
int __fastcall MovePriorityQueue<BackgroundQueue::Job,std::less<BackgroundQueue::Job>>::popInto(int a1, int *a2)
{
  int v3; // r2
  int *v5; // r5
  int v6; // r1
  int v7; // r5
  int result; // r0
  int (__fastcall *v9)(int, int, int); // r3
  int (__fastcall *v10)(int, int, int); // r3
  int *v11; // r10
  int v12[2]; // [sp+Ch] [bp-4Ch] BYREF
  void (__fastcall *v13)(int *, int *, int); // [sp+14h] [bp-44h]
  _BYTE v14[8]; // [sp+1Ch] [bp-3Ch] BYREF
  void (__fastcall *v15)(_BYTE *, _BYTE *, int); // [sp+24h] [bp-34h]
  int v16[2]; // [sp+30h] [bp-28h] BYREF
  void (__fastcall *v17)(int *, int *, int); // [sp+38h] [bp-20h]
  _BYTE v18[8]; // [sp+40h] [bp-18h] BYREF
  void (__fastcall *v19)(_BYTE *, _BYTE *, int); // [sp+48h] [bp-10h]

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(int **)a1;
  if ( v3 - *(_DWORD *)a1 > 71 )
  {
    v11 = (int *)(v3 - 36);
    BackgroundQueue::Job::Job(v12, (int *)(v3 - 36));
    BackgroundQueue::Job::operator=(v11, v5);
    BackgroundQueue::Job::Job(v16, v12);
    std::__adjust_heap<__gnu_cxx::__normal_iterator<BackgroundQueue::Job *,std::vector<BackgroundQueue::Job>>,int,BackgroundQueue::Job,std::less<BackgroundQueue::Job>>(
      (int)v5,
      0,
      954437177 * (v11 - v5),
      v16);
    BackgroundQueue::Job::clear((int)v16);
    if ( v19 )
      v19(v18, v18, 3);
    if ( v17 )
      v17(v16, v16, 3);
    BackgroundQueue::Job::clear((int)v12);
    if ( v15 )
      v15(v14, v14, 3);
    if ( v13 )
      v13(v12, v12, 3);
    v6 = *(_DWORD *)(a1 + 4);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 4);
  }
  BackgroundQueue::Job::operator=(a2, (int *)(v6 - 36));
  v7 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v7 - 36;
  result = BackgroundQueue::Job::clear(v7 - 36);
  v9 = *(int (__fastcall **)(int, int, int))(v7 - 12);
  if ( v9 )
    result = v9(v7 - 20, v7 - 20, 3);
  v10 = *(int (__fastcall **)(int, int, int))(v7 - 28);
  if ( v10 )
    return v10(v7 - 36, v7 - 36, 3);
  return result;
}


