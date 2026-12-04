// ===== _ZN19WeighedTreasureItem13addChestItemsER6RandomRKSt6vectorIS_SaIS_EEP16FillingContaineri @ 0x17c2d4 =====
Random *__fastcall WeighedTreasureItem::addChestItems(Random *this, int **a2, int a3, int a4)
{
  Random *v4; // r10
  int *v6; // r3
  int *v7; // r0
  int *v8; // r2
  unsigned int v9; // r4
  int v10; // t1
  int v11; // r2
  int *v12; // r3
  int v13; // t1
  int *v14; // r4
  int Int; // r11
  const ItemInstance *v16; // r1
  int v17; // r5
  ItemInstance *v18; // r6
  int MaxStackSize; // r0
  unsigned __int8 v20; // r2
  int (__fastcall *v21)(int, unsigned int, ItemInstance *); // r8
  unsigned int v22; // r0
  int v23; // r1
  Random *v24; // r1
  int v25; // r3
  unsigned int v26; // r12
  _DWORD *v27; // r2
  int v28; // r0
  int v29; // r4
  Random *v30; // r3
  int v31; // r1
  unsigned int v32; // r7
  int v33; // r4
  int v34; // r2
  int v35; // r1
  unsigned int v36; // r2
  unsigned int v37; // r4
  _DWORD *v38; // r3
  Random *v39; // r1
  int v40; // r3
  unsigned int v41; // r2
  _BYTE *v42; // r0
  _BYTE *v43; // r5
  int (__fastcall *v44)(int, unsigned int, _BYTE *); // r4
  unsigned int v45; // r0
  unsigned int v46; // r1
  unsigned int v47; // r1
  ItemInstance *v48; // [sp+0h] [bp-1Ch]
  int i; // [sp+4h] [bp-18h]

  v4 = this;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      v6 = *a2;
      v7 = a2[1];
      if ( *a2 != v7 )
      {
        v8 = *a2;
        v9 = 0;
        do
        {
          v10 = *v8;
          v8 += 7;
          v9 += v10;
        }
        while ( v8 != v7 );
        if ( !v9 )
        {
          v11 = -*v6;
          if ( *v6 > 0 )
            goto LABEL_39;
LABEL_9:
          v12 = v6 + 7;
          while ( 1 )
          {
            v14 = v12;
            if ( v12 == v7 )
              goto LABEL_12;
            v13 = *v12;
            v12 += 7;
            v11 -= v13;
            if ( v11 < 0 )
              goto LABEL_13;
          }
        }
        v47 = Random::genrand_int32(v4) % v9;
        v6 = *a2;
        v7 = a2[1];
        if ( *a2 != v7 )
        {
          v11 = v47 - *v6;
          if ( v11 < 0 )
          {
LABEL_39:
            v14 = v6;
            goto LABEL_13;
          }
          goto LABEL_9;
        }
      }
LABEL_12:
      v14 = 0;
LABEL_13:
      v48 = (ItemInstance *)(v14 + 1);
      Int = Mth::nextInt(v4, (Random *)v14[5], v14[6], (int)(v14 + 1));
      if ( Int <= ItemInstance::getMaxStackSize((ItemInstance *)(v14 + 1)) )
      {
        v42 = (_BYTE *)ItemInstance::clone(v48, v16);
        *v42 = Int;
        v43 = v42;
        v44 = *(int (__fastcall **)(int, unsigned int, _BYTE *))(*(_DWORD *)a3 + 12);
        v45 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 24))(a3);
        v46 = v45;
        if ( v45 )
          v46 = Random::genrand_int32(v4) % v45;
        this = (Random *)v44(a3, v46, v43);
      }
      else
      {
        v17 = 0;
        do
        {
          while ( 1 )
          {
            v18 = (ItemInstance *)ItemInstance::clone(v48, v16);
            MaxStackSize = ItemInstance::getMaxStackSize(v18);
            v20 = Int - v17;
            if ( Int - v17 >= MaxStackSize )
              v20 = MaxStackSize;
            *(_BYTE *)v18 = v20;
            v17 += v20;
            v21 = *(int (__fastcall **)(int, unsigned int, ItemInstance *))(*(_DWORD *)a3 + 12);
            v22 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 24))(a3);
            if ( v22 )
              break;
            this = (Random *)v21(a3, 0, v18);
            if ( Int <= v17 )
              goto LABEL_28;
          }
          v23 = *((_DWORD *)v4 + 625);
          if ( v23 < 624 )
          {
            v38 = (_DWORD *)((char *)v4 + 4 * v23);
            v35 = v23 + 1;
            v36 = v38[1];
          }
          else
          {
            if ( v23 == 625 )
            {
              v39 = v4;
              v40 = 1;
              v41 = 5489;
              *((_DWORD *)v4 + 1) = 5489;
              do
              {
                v39 = (Random *)((char *)v39 + 4);
                v41 = v40 + 1812433253 * (v41 ^ (v41 >> 30));
                ++v40;
                *((_DWORD *)v39 + 1) = v41;
              }
              while ( v40 != 624 );
              *((_DWORD *)v4 + 625) = 624;
            }
            v24 = v4;
            v25 = 0;
            v26 = v22;
            do
            {
              v27 = (_DWORD *)((char *)v4 + v25);
              v28 = *((_DWORD *)v24 + 398);
              v25 += 4;
              v29 = *((_DWORD *)v24 + 2) & 0x7FFFFFFF;
              v24 = (Random *)((char *)v24 + 4);
              v27[1] = v28 ^ ((v29 | v27[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v29 & 1];
            }
            while ( v25 != 908 );
            v22 = v26;
            v30 = v4;
            v31 = 227;
            do
            {
              ++v31;
              v32 = *((_DWORD *)v30 + 228) & 0x80000000;
              v33 = *((_DWORD *)v30 + 1);
              v34 = *((_DWORD *)v30 + 229) & 0x7FFFFFFF;
              v30 = (Random *)((char *)v30 + 4);
              *((_DWORD *)v30 + 227) = v33 ^ ((v34 | v32) >> 1) ^ Random::genrand_int32(void)::mag01[(v34 | v32) & 1];
            }
            while ( v31 != 623 );
            v35 = 1;
            v36 = *((_DWORD *)v4 + 1);
            *((_DWORD *)v4 + 624) = *((_DWORD *)v4 + 397)
                                  ^ ((v36 & 0x7FFFFFFF | *((_DWORD *)v4 + 624) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v36 & 1];
          }
          *((_DWORD *)v4 + 625) = v35;
          v37 = ((v36 ^ (v36 >> 11)) << 7) & 0x9D2C5680 ^ v36 ^ (v36 >> 11);
          this = (Random *)v21(
                             a3,
                             ((v37 << 15) & 0xEFC60000 ^ v37 ^ (((v37 << 15) & 0xEFC60000 ^ v37) >> 18)) % v22,
                             v18);
        }
        while ( Int > v17 );
      }
LABEL_28:
      ;
    }
  }
  return this;
}


