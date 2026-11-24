// ===== _ZN8SkinPackC2ENS_12SkinPackTypeERKSsSsRKSt16initializer_listI4SkinE @ 0x1fe054 =====
// Alternative name is '_ZN8SkinPackC1ENS_12SkinPackTypeERKSsSsRKSt16initializer_listI4SkinE'
int __fastcall SkinPack::SkinPack(int a1, int a2, int a3, int a4, int *a5)
{
  int v8; // r2
  int v9; // r4
  int v10; // r2
  int v11; // r7
  int v12; // r2
  int v13; // r4
  int v14; // r7
  _DWORD *v15; // r5
  _DWORD *v16; // r3
  _DWORD *v17; // r1
  int *v18; // r4
  int *v19; // r5
  int v20; // t1
  int v22[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(a1, a3);
  sub_3AB8DC(a1 + 4, a4);
  sub_3AC20C(a1 + 8, byte_3DA938, v22);
  v8 = a5[1];
  v9 = *a5;
  *(_DWORD *)(a1 + 28) = a2;
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  v10 = v9 + 24 * v8;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  if ( v9 != v10 )
  {
    v11 = v9 + 28;
    v12 = v10 - (v9 + 24);
    v13 = v9 + 4;
    v14 = v11 + (v12 & 0xFFFFFFF8);
    do
    {
      v15 = (_DWORD *)operator new(0x18u);
      *v15 = *(_DWORD *)(v13 - 4);
      sub_3AB8DC(v15 + 1, v13);
      sub_3AB8DC(v15 + 2, v13 + 4);
      sub_3AB8DC(v15 + 3, v13 + 8);
      v16 = *(_DWORD **)(a1 + 20);
      v17 = *(_DWORD **)(a1 + 24);
      v15[4] = *(_DWORD *)(v13 + 12);
      v15[5] = *(_DWORD *)(v13 + 16);
      v22[0] = (int)v15;
      if ( v16 == v17 )
      {
        std::vector<Skin *>::_M_emplace_back_aux<Skin *>((void **)(a1 + 16), v22);
      }
      else
      {
        if ( v16 )
        {
          *v16 = v15;
          v16 = *(_DWORD **)(a1 + 20);
        }
        *(_DWORD *)(a1 + 20) = v16 + 1;
      }
      v13 += 24;
    }
    while ( v13 != v14 );
    v18 = *(int **)(a1 + 16);
    v19 = *(int **)(a1 + 20);
    while ( v18 != v19 )
    {
      v20 = *v18++;
      Skin::setSkinPack(v20, a1);
    }
  }
  return a1;
}


