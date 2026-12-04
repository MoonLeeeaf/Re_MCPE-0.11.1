// ===== _ZN10ItemDifferC2ERKSt6vectorIPK12ItemInstanceSaIS3_EE @ 0x2c893c =====
// Alternative name is '_ZN10ItemDifferC1ERKSt6vectorIPK12ItemInstanceSaIS3_EE'
int *__fastcall ItemDiffer::ItemDiffer(int *a1, int *a2)
{
  int v2; // r4
  int v4; // r3
  unsigned int v6; // r4
  unsigned int v7; // r5
  unsigned int v8; // r0
  ItemInstance *v9; // r0
  ItemInstance *v10; // r6
  ItemInstance *v11; // r4
  int v12; // r3
  int v13; // r4
  int v14; // r5
  int v15; // r2
  int v16; // r3
  int v17; // r0
  int v18; // r1

  v2 = a2[1];
  v4 = *a2;
  a1[1] = 0;
  v6 = (v2 - v4) >> 2;
  *a1 = v6;
  v7 = v6 - 1;
  if ( v6 > 0x7F00000 )
    v8 = -1;
  else
    v8 = 16 * v6;
  v9 = (ItemInstance *)operator new[](v8);
  v10 = v9;
  if ( v6 )
  {
    v11 = v9;
    do
    {
      --v7;
      ItemInstance::ItemInstance(v11);
      v11 = (ItemInstance *)((char *)v11 + 16);
    }
    while ( v7 != -1 );
  }
  v12 = *a1;
  a1[2] = (int)v10;
  if ( v12 > 0 )
  {
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      v15 = (int)v10 + v13;
      v16 = *(_DWORD *)(*a2 + 4 * v14);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 4);
        v18 = *(_DWORD *)(v16 + 8);
        *(_DWORD *)((char *)v10 + v13) = *(_DWORD *)v16;
        *(_DWORD *)(v15 + 4) = v17;
        *(_DWORD *)(v15 + 8) = v18;
        *(_BYTE *)(v15 + 12) = *(_BYTE *)(v16 + 12);
      }
      else
      {
        ItemInstance::setNull((int)v10 + v13);
      }
      ++v14;
      v13 += 16;
      if ( v14 >= *a1 )
        break;
      v10 = (ItemInstance *)a1[2];
    }
  }
  return a1;
}


