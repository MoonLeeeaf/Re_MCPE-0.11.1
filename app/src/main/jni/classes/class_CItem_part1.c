// ===== _ZN5CItemC2ERKS_ @ 0x318d0c =====
// Alternative name is '_ZN5CItemC1ERKS_'
int __fastcall CItem::CItem(int a1, int a2)
{
  int v4; // r4
  int v5; // r0
  int v6; // r1
  unsigned int v7; // r0
  int v8; // r4
  ItemInstance *v9; // r9
  const ItemInstance *v10; // r10
  const ItemInstance *v11; // r7
  const ItemInstance *v12; // r5
  ItemInstance *v13; // r4
  char v14; // r3

  ItemInstance::ItemInstance((ItemInstance *)a1, (const ItemInstance *)a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  sub_3AB8DC(a1 + 20, a2 + 20);
  sub_3AB8DC(a1 + 24, a2 + 24);
  v4 = *(_DWORD *)(a2 + 28);
  v5 = *(_DWORD *)(a2 + 40) - *(_DWORD *)(a2 + 36);
  v6 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 28) = v4;
  *(_DWORD *)(a1 + 32) = v6;
  v7 = -858993459 * (v5 >> 2);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  v8 = v7;
  v9 = (ItemInstance *)v7;
  if ( v7 )
  {
    if ( v7 > 0xCCCCCCC )
      sub_3AC550(v7);
    v8 = 20 * v7;
    v9 = (ItemInstance *)operator new(20 * v7);
  }
  *(_DWORD *)(a1 + 36) = v9;
  *(_DWORD *)(a1 + 40) = v9;
  *(_DWORD *)(a1 + 44) = (char *)v9 + v8;
  v10 = *(const ItemInstance **)(a2 + 36);
  v11 = *(const ItemInstance **)(a2 + 40);
  if ( v10 != v11 )
  {
    v12 = *(const ItemInstance **)(a2 + 36);
    v13 = v9;
    do
    {
      if ( v13 )
      {
        ItemInstance::ItemInstance(v13, v12);
        *((_DWORD *)v13 + 4) = *((_DWORD *)v12 + 4);
      }
      v12 = (const ItemInstance *)((char *)v12 + 20);
      v13 = (ItemInstance *)((char *)v13 + 20);
    }
    while ( v11 != v12 );
    v9 = (ItemInstance *)((char *)v9
                        + 20
                        * ((214748365 * ((unsigned int)(v11 - (const ItemInstance *)((char *)v10 + 20)) >> 2))
                         & 0x3FFFFFFF)
                        + 20);
  }
  v14 = *(_BYTE *)(a2 + 48);
  *(_DWORD *)(a1 + 40) = v9;
  *(_BYTE *)(a1 + 48) = v14;
  return a1;
}


