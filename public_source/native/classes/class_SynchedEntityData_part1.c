// ===== _ZN17SynchedEntityData6defineIaEEvhRKT_ @ 0x180e00 =====
unsigned __int8 *__fastcall SynchedEntityData::define<signed char>(
        unsigned __int8 *result,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v4; // r6
  unsigned int v5; // r4
  int v6; // r8
  int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r3

  v4 = result;
  v5 = a2;
  if ( a2 <= 0x1F )
  {
    result = (unsigned __int8 *)SynchedEntityData::_find((SynchedEntityData *)result, a2);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((SynchedEntityData *)v4, v5);
      v6 = *(_DWORD *)v4;
      result = (unsigned __int8 *)operator new(8u);
      result[5] = v5;
      result[4] = 0;
      result[6] = 1;
      *(_DWORD *)result = &off_427E98;
      result[7] = *a3;
      v7 = *(_DWORD *)(v6 + 4 * (__int16)v5);
      *(_DWORD *)(v6 + 4 * (__int16)v5) = result;
      if ( v7 )
        result = (unsigned __int8 *)(*(int (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
      v8 = v4[12];
      v9 = v4[13];
      if ( v8 >= v5 )
        LOBYTE(v8) = v5;
      v4[12] = v8;
      if ( v9 >= v5 )
        LOBYTE(v5) = v9;
      v4[13] = v5;
    }
  }
  return result;
}


// ===== _ZN17SynchedEntityData6defineIiEEvhRKT_ @ 0x1f26e0 =====
int __fastcall SynchedEntityData::define<int>(int result, unsigned int a2, int *a3)
{
  unsigned __int8 *v4; // r6
  unsigned int v5; // r4
  int v6; // r8
  int v7; // r1
  int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r3

  v4 = (unsigned __int8 *)result;
  v5 = a2;
  if ( a2 <= 0x1F )
  {
    result = SynchedEntityData::_find((SynchedEntityData *)result, a2);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((SynchedEntityData *)v4, v5);
      v6 = *(_DWORD *)v4;
      result = operator new(0xCu);
      *(_BYTE *)(result + 5) = v5;
      *(_BYTE *)(result + 4) = 2;
      *(_BYTE *)(result + 6) = 1;
      v7 = *a3;
      *(_DWORD *)result = &off_427E68;
      v8 = *(_DWORD *)(v6 + 4 * (__int16)v5);
      *(_DWORD *)(result + 8) = v7;
      *(_DWORD *)(v6 + 4 * (__int16)v5) = result;
      if ( v8 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
      v9 = v4[12];
      v10 = v4[13];
      if ( v9 >= v5 )
        LOBYTE(v9) = v5;
      v4[12] = v9;
      if ( v10 >= v5 )
        LOBYTE(v5) = v10;
      v4[13] = v5;
    }
  }
  return result;
}


// ===== _ZN17SynchedEntityData6defineIfEEvhRKT_ @ 0x238858 =====
int __fastcall SynchedEntityData::define<float>(int result, unsigned int a2, int *a3)
{
  unsigned __int8 *v4; // r6
  unsigned int v5; // r4
  int v6; // r8
  int v7; // r1
  int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r3

  v4 = (unsigned __int8 *)result;
  v5 = a2;
  if ( a2 <= 0x1F )
  {
    result = SynchedEntityData::_find((SynchedEntityData *)result, a2);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((SynchedEntityData *)v4, v5);
      v6 = *(_DWORD *)v4;
      result = operator new(0xCu);
      *(_BYTE *)(result + 5) = v5;
      *(_BYTE *)(result + 4) = 3;
      *(_BYTE *)(result + 6) = 1;
      v7 = *a3;
      *(_DWORD *)result = &off_427E80;
      v8 = *(_DWORD *)(v6 + 4 * (__int16)v5);
      *(_DWORD *)(result + 8) = v7;
      *(_DWORD *)(v6 + 4 * (__int16)v5) = result;
      if ( v8 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
      v9 = v4[12];
      v10 = v4[13];
      if ( v9 >= v5 )
        LOBYTE(v9) = v5;
      v4[12] = v9;
      if ( v10 >= v5 )
        LOBYTE(v5) = v10;
      v4[13] = v5;
    }
  }
  return result;
}


// ===== _ZN17SynchedEntityData6defineIsEEvhRKT_ @ 0x23b610 =====
int __fastcall SynchedEntityData::define<short>(int result, unsigned int a2, __int16 *a3)
{
  unsigned __int8 *v4; // r6
  unsigned int v5; // r4
  int v6; // r8
  __int16 v7; // r1
  int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r3

  v4 = (unsigned __int8 *)result;
  v5 = a2;
  if ( a2 <= 0x1F )
  {
    result = SynchedEntityData::_find((SynchedEntityData *)result, a2);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((SynchedEntityData *)v4, v5);
      v6 = *(_DWORD *)v4;
      result = operator new(0xCu);
      *(_BYTE *)(result + 5) = v5;
      *(_BYTE *)(result + 4) = 1;
      *(_BYTE *)(result + 6) = 1;
      v7 = *a3;
      *(_DWORD *)result = &off_434AC0;
      v8 = *(_DWORD *)(v6 + 4 * (__int16)v5);
      *(_WORD *)(result + 8) = v7;
      *(_DWORD *)(v6 + 4 * (__int16)v5) = result;
      if ( v8 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
      v9 = v4[12];
      v10 = v4[13];
      if ( v9 >= v5 )
        LOBYTE(v9) = v5;
      v4[12] = v9;
      if ( v10 >= v5 )
        LOBYTE(v5) = v10;
      v4[13] = v5;
    }
  }
  return result;
}


// ===== _ZN17SynchedEntityDataC1Ev @ 0x2fb6e4 =====
// Alternative name is '_ZN17SynchedEntityDataC2Ev'
void __fastcall SynchedEntityData::SynchedEntityData(SynchedEntityData *this)
{
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 12) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 13) = 0;
}


// ===== _ZN17SynchedEntityDataD1Ev @ 0x2fb6f4 =====
// Alternative name is '_ZN17SynchedEntityDataD2Ev'
void __fastcall SynchedEntityData::~SynchedEntityData(int **this)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // r0
  int v5; // t1
  int *v6; // r0

  v2 = *this;
  v3 = *(this + 1);
  if ( *this == v3 )
  {
    v6 = *this;
  }
  else
  {
    do
    {
      v5 = *v2++;
      v4 = v5;
      if ( v5 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      *(v2 - 1) = 0;
    }
    while ( v3 != v2 );
    v6 = *this;
  }
  if ( v6 )
    operator delete(v6);
}


// ===== _ZN17SynchedEntityDataaSEOS_ @ 0x2fb728 =====
int __fastcall SynchedEntityData::operator=(int a1, int a2)
{
  int *v2; // r4
  char v3; // r2
  char v4; // r3
  int *v5; // r8
  int *v7; // r6
  int v8; // r2
  int v9; // r2
  int v10; // r0
  int v11; // t1

  v3 = *(_BYTE *)(a2 + 12);
  v4 = *(_BYTE *)(a2 + 13);
  v5 = *(int **)a1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = v3;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 13) = v4;
  v7 = *(int **)(a1 + 4);
  *(_DWORD *)(a1 + 4) = 0;
  if ( v5 != v7 )
    v2 = v5;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)a2 = 0;
  v8 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a2 + 4) = v8;
  v9 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a2 + 8) = v9;
  if ( v5 != v7 )
  {
    do
    {
      v11 = *v2++;
      v10 = v11;
      if ( v11 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      *(v2 - 1) = 0;
    }
    while ( v7 != v2 );
  }
  if ( v5 )
    operator delete(v5);
  return a1;
}


// ===== _ZN17SynchedEntityDataC2EOS_ @ 0x2fb788 =====
// Alternative name is '_ZN17SynchedEntityDataC1EOS_'
int __fastcall SynchedEntityData::SynchedEntityData(int a1, int a2)
{
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 12) = -1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 13) = 0;
  SynchedEntityData::operator=(a1, a2);
  return a1;
}


// ===== _ZN17SynchedEntityData15_createDataItemE12DataItemTypehR10IDataInput @ 0x2fb7a4 =====
_DWORD *__fastcall SynchedEntityData::_createDataItem(_DWORD *result, int a2, char a3, int a4)
{
  _DWORD *v6; // r6
  __int64 v7; // r4
  int v8; // r0
  char v9; // r4
  int v10; // r3
  __int16 v11; // r4
  int v12; // r0
  int v13; // r4
  int v14; // r3
  int v15; // r4
  int v16; // r3
  int v17; // r4
  int v18; // r3
  void *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int v22; // r9
  char v23; // r5
  __int16 v24; // r0
  int v25; // r4
  int v26; // r9
  int v27; // r5
  int v28; // r4
  int v29; // r3
  _DWORD v30[5]; // [sp+8h] [bp-14h] BYREF

  v6 = result;
  switch ( a2 )
  {
    case 0:
      v9 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 20))(a4);
      v10 = operator new(8u);
      *(_BYTE *)(v10 + 5) = a3;
      *(_BYTE *)(v10 + 4) = 0;
      *(_BYTE *)(v10 + 6) = 1;
      *(_BYTE *)(v10 + 7) = v9;
      *(_DWORD *)v10 = &off_427E98;
      *v6 = v10;
      result = v6;
      break;
    case 1:
      v11 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 24))(a4);
      v12 = operator new(0xCu);
      *(_BYTE *)(v12 + 5) = a3;
      *(_BYTE *)(v12 + 4) = 1;
      *(_BYTE *)(v12 + 6) = 1;
      *(_WORD *)(v12 + 8) = v11;
      *(_DWORD *)v12 = &off_434AC0;
      *v6 = v12;
      result = v6;
      break;
    case 2:
      v13 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 28))(a4);
      v14 = operator new(0xCu);
      *(_BYTE *)(v14 + 5) = a3;
      *(_BYTE *)(v14 + 4) = 2;
      *(_BYTE *)(v14 + 6) = 1;
      *(_DWORD *)(v14 + 8) = v13;
      *(_DWORD *)v14 = &off_427E68;
      *v6 = v14;
      result = v6;
      break;
    case 3:
      v15 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 12))(a4);
      v16 = operator new(0xCu);
      *(_BYTE *)(v16 + 5) = a3;
      *(_BYTE *)(v16 + 4) = 3;
      *(_BYTE *)(v16 + 6) = 1;
      *(_DWORD *)(v16 + 8) = v15;
      *(_DWORD *)v16 = &off_427E80;
      *v6 = v16;
      result = v6;
      break;
    case 4:
      (*(void (__fastcall **)(_DWORD *, int))(*(_DWORD *)a4 + 8))(v30, a4);
      v17 = operator new(0xCu);
      *(_BYTE *)(v17 + 4) = 4;
      *(_BYTE *)(v17 + 5) = a3;
      *(_BYTE *)(v17 + 6) = 1;
      *(_DWORD *)v17 = &off_43D640;
      sub_3AB8DC(v17 + 8, v30);
      v18 = v30[0];
      *v6 = v17;
      v19 = (void *)(v18 - 12);
      if ( (int *)(v18 - 12) != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(v18 - 4);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v19);
      }
      goto LABEL_3;
    case 5:
      v22 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 24))(a4);
      v23 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 20))(a4);
      v24 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 24))(a4);
      ItemInstance::ItemInstance((ItemInstance *)v30, v22, v23, v24);
      v25 = operator new(0x18u);
      *(_BYTE *)(v25 + 5) = a3;
      *(_BYTE *)(v25 + 4) = 5;
      *(_BYTE *)(v25 + 6) = 1;
      *(_DWORD *)v25 = &off_4403B8;
      ItemInstance::ItemInstance((ItemInstance *)(v25 + 8), (const ItemInstance *)v30);
      *v6 = v25;
      result = v6;
      break;
    case 6:
      v26 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 28))(a4);
      v27 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 28))(a4);
      v28 = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 28))(a4);
      v29 = operator new(0x14u);
      *(_BYTE *)(v29 + 5) = a3;
      *(_BYTE *)(v29 + 4) = 6;
      *(_BYTE *)(v29 + 6) = 1;
      *(_DWORD *)(v29 + 8) = v26;
      *(_DWORD *)(v29 + 12) = v27;
      *(_DWORD *)v29 = &off_4403D0;
      *(_DWORD *)(v29 + 16) = v28;
      *v6 = v29;
      result = v6;
      break;
    case 7:
      v7 = ((__int64 (__fastcall *)(int))*(_DWORD *)(*(_DWORD *)a4 + 32))(a4);
      v8 = operator new(0x10u);
      *(_BYTE *)(v8 + 5) = a3;
      *(_BYTE *)(v8 + 4) = 7;
      *(_BYTE *)(v8 + 6) = 1;
      *(_QWORD *)(v8 + 8) = v7;
      *(_DWORD *)v8 = &off_431658;
      *v6 = v8;
LABEL_3:
      result = v6;
      break;
    default:
      *result = 0;
      break;
  }
  return result;
}


// ===== _ZN17SynchedEntityData13writeDataItemER11IDataOutputRK8DataItem @ 0x2fba08 =====
int __fastcall SynchedEntityData::writeDataItem(SynchedEntityData *this, IDataOutput *a2, const DataItem *a3)
{
  int result; // r0
  ItemInstance *v6; // r0
  int (__fastcall *v7)(SynchedEntityData *, int); // r4
  int AuxValue; // r0

  result = (*(int (__fastcall **)(SynchedEntityData *, int))(*(_DWORD *)this + 20))(
             this,
             *((_BYTE *)a2 + 5) & 0x1F | (unsigned __int8)(32 * *((_BYTE *)a2 + 4)));
  switch ( *((_BYTE *)a2 + 4) )
  {
    case 0:
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 20))(
                 this,
                 *((unsigned __int8 *)a2 + 7));
      break;
    case 1:
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 24))(this, *((__int16 *)a2 + 4));
      break;
    case 2:
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 28))(this, *((_DWORD *)a2 + 2));
      break;
    case 3:
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 12))(this, *((_DWORD *)a2 + 2));
      break;
    case 4:
      result = (*(int (__fastcall **)(SynchedEntityData *, char *))(*(_DWORD *)this + 8))(this, (char *)a2 + 8);
      break;
    case 5:
      (*(void (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 24))(
        this,
        *(__int16 *)(*((_DWORD *)a2 + 3) + 18));
      (*(void (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 20))(this, *((unsigned __int8 *)a2 + 8));
      v6 = (IDataOutput *)((char *)a2 + 8);
      v7 = *(int (__fastcall **)(SynchedEntityData *, int))(*(_DWORD *)this + 24);
      AuxValue = ItemInstance::getAuxValue(v6);
      result = v7(this, AuxValue);
      break;
    case 6:
      (*(void (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 28))(this, *((_DWORD *)a2 + 2));
      (*(void (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 28))(this, *((_DWORD *)a2 + 3));
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD))(*(_DWORD *)this + 28))(this, *((_DWORD *)a2 + 4));
      break;
    case 7:
      result = (*(int (__fastcall **)(SynchedEntityData *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 32))(
                 this,
                 *(_DWORD *)(*(_DWORD *)this + 32),
                 *((_DWORD *)a2 + 2),
                 *((_DWORD *)a2 + 3));
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN17SynchedEntityData4packERKSt6vectorISt10unique_ptrI8DataItemSt14default_deleteIS2_EESaIS5_EER11IDataOutput @ 0x2fbad0 =====
int __fastcall SynchedEntityData::pack(IDataOutput ***a1, SynchedEntityData *this, const DataItem *a3)
{
  IDataOutput **v4; // r4
  IDataOutput **v5; // r6
  IDataOutput *v6; // r1
  IDataOutput *v7; // t1

  v4 = *a1;
  v5 = a1[1];
  if ( *a1 != v5 )
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      if ( v7 )
        SynchedEntityData::writeDataItem(this, v6, a3);
    }
    while ( v5 != v4 );
  }
  return (*(int (__fastcall **)(SynchedEntityData *, int))(*(_DWORD *)this + 20))(this, 127);
}


// ===== _ZN17SynchedEntityData4_getEh @ 0x2fbaf8 =====
int __fastcall SynchedEntityData::_get(SynchedEntityData *this, int a2)
{
  return *(_DWORD *)(*(_DWORD *)this + 4 * a2);
}


// ===== _ZN17SynchedEntityData12assignValuesEPSt6vectorISt10unique_ptrI8DataItemSt14default_deleteIS2_EESaIS5_EEP6Entity @ 0x2fce84 =====
int __fastcall SynchedEntityData::assignValues(int this, int **a2, int a3)
{
  unsigned __int8 *v5; // r8
  int *v6; // r9
  int v7; // r6
  int v8; // t1
  int v9; // r10
  int v10; // r2
  _DWORD *v11; // r0
  _DWORD *v12; // r1
  size_t v13; // r2
  unsigned int v14; // r3
  unsigned int v15; // r1
  unsigned int v16; // r2
  float v17; // s15
  int v18; // r2
  __int64 v19; // r4
  int v20; // r2
  int v21; // r1
  int v22; // r2
  int v23; // r2
  int v24; // r4

  v5 = (unsigned __int8 *)this;
  if ( *a2 != a2[1] )
  {
    v6 = *a2;
    do
    {
      v8 = *v6++;
      v7 = v8;
      this = SynchedEntityData::_find((SynchedEntityData *)v5, *(unsigned __int8 *)(v8 + 5));
      v9 = this;
      if ( this )
      {
        switch ( *(_BYTE *)(v7 + 4) )
        {
          case 0:
            v22 = *(unsigned __int8 *)(v7 + 7);
            if ( v22 != *(unsigned __int8 *)(this + 7) )
            {
              *(_BYTE *)(this + 7) = v22;
              *(_BYTE *)(this + 6) = 1;
              goto LABEL_9;
            }
            goto LABEL_14;
          case 1:
            v23 = *(unsigned __int16 *)(v7 + 8);
            if ( v23 != *(unsigned __int16 *)(this + 8) )
            {
              *(_WORD *)(this + 8) = v23;
              goto LABEL_21;
            }
            goto LABEL_14;
          case 2:
            v18 = *(_DWORD *)(v7 + 8);
            if ( *(_DWORD *)(this + 8) != v18 )
            {
              *(_DWORD *)(this + 8) = v18;
              *(_BYTE *)(this + 6) = 1;
              goto LABEL_9;
            }
            goto LABEL_14;
          case 3:
            v17 = *(float *)(v7 + 8);
            if ( *(float *)(this + 8) != v17 )
            {
              *(float *)(this + 8) = v17;
              goto LABEL_21;
            }
            goto LABEL_14;
          case 4:
            v11 = *(_DWORD **)(this + 8);
            v12 = *(_DWORD **)(v7 + 8);
            v13 = *(v11 - 3);
            if ( v13 != *(v12 - 3) || (this = memcmp(v11, v12, v13)) != 0 )
            {
              this = sub_3AB964(v9 + 8, v7 + 8);
              *(_BYTE *)(v9 + 6) = 1;
              goto LABEL_9;
            }
            goto LABEL_14;
          case 5:
            this = ItemInstance::operator==((ItemInstance *)(this + 8), (const ItemInstance *)(v7 + 8));
            if ( !this )
            {
              v10 = *(_DWORD *)(v7 + 16);
              this = *(_DWORD *)(v7 + 8);
              *(_DWORD *)(v9 + 12) = *(_DWORD *)(v7 + 12);
              *(_DWORD *)(v9 + 16) = v10;
              *(_DWORD *)(v9 + 8) = this;
              LOBYTE(v10) = *(_BYTE *)(v7 + 20);
              *(_BYTE *)(v9 + 6) = 1;
              *(_BYTE *)(v9 + 20) = v10;
              goto LABEL_9;
            }
            goto LABEL_14;
          case 6:
            v20 = *(_DWORD *)(v7 + 8);
            if ( *(_DWORD *)(this + 8) != v20 )
            {
              this = *(_DWORD *)(v7 + 12);
              v21 = *(_DWORD *)(v7 + 16);
LABEL_28:
              *(_DWORD *)(v9 + 8) = v20;
              *(_DWORD *)(v9 + 12) = this;
              *(_DWORD *)(v9 + 16) = v21;
              goto LABEL_21;
            }
            v24 = *(_DWORD *)(this + 12);
            this = *(_DWORD *)(v7 + 12);
            v21 = *(_DWORD *)(v7 + 16);
            if ( v24 != this )
              goto LABEL_28;
            this = *(_DWORD *)(v9 + 16);
            if ( this != v21 )
            {
              this = v24;
              goto LABEL_28;
            }
LABEL_14:
            if ( a3 )
              this = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)a3 + 392))(a3, *(unsigned __int8 *)(v7 + 5));
            break;
          case 7:
            v19 = *(_QWORD *)(v7 + 8);
            if ( *(_QWORD *)(this + 8) != v19 )
            {
              *(_QWORD *)(this + 8) = v19;
LABEL_21:
              *(_BYTE *)(v9 + 6) = 1;
LABEL_9:
              v14 = *(unsigned __int8 *)(v9 + 5);
              v15 = v5[12];
              v16 = v5[13];
              if ( v14 < v15 )
                LOBYTE(v15) = *(_BYTE *)(v9 + 5);
              v5[12] = v15;
              if ( v14 < v16 )
                LOBYTE(v14) = v16;
              v5[13] = v14;
            }
            goto LABEL_14;
          default:
            goto LABEL_14;
        }
      }
    }
    while ( a2[1] != v6 );
  }
  return this;
}


// ===== _ZN17SynchedEntityData15getItemInstanceEh @ 0x2fdb68 =====
SynchedEntityData *__fastcall SynchedEntityData::getItemInstance(
        SynchedEntityData *this,
        SynchedEntityData *a2,
        unsigned int a3)
{
  int v4; // r0

  v4 = SynchedEntityData::_find(a2, a3);
  if ( v4 && *(_BYTE *)(v4 + 4) == 5 )
    ItemInstance::ItemInstance(this, (const ItemInstance *)(v4 + 8));
  else
    ItemInstance::ItemInstance(this);
  return this;
}


// ===== _ZN17SynchedEntityData6unpackER10IDataInput @ 0x30be34 =====
SynchedEntityData *__fastcall SynchedEntityData::unpack(SynchedEntityData *this, IDataInput *a2)
{
  int v2; // r3
  int v5; // r0
  unsigned __int8 v6; // r2
  int v7; // r3
  int *v8; // r2
  int v9; // r0
  int v10; // r0
  int v12[2]; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)a2;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v5 = (*(int (__fastcall **)(IDataInput *))(v2 + 20))(a2);
  v6 = v5;
  if ( v5 != 127 )
  {
    do
    {
      SynchedEntityData::_createDataItem(v12, v6 >> 5, v6 & 0x1F, (int)a2);
      v7 = v12[0];
      if ( !v12[0] )
        break;
      v8 = (int *)*((_DWORD *)this + 1);
      if ( v8 == *((int **)this + 2) )
      {
        std::vector<std::unique_ptr<DataItem>>::_M_emplace_back_aux<std::unique_ptr<DataItem>>((char **)this, v12);
        v9 = v12[0];
      }
      else
      {
        if ( v8 )
        {
          v12[0] = 0;
          *v8 = v7;
        }
        v9 = v12[0];
        *((_DWORD *)this + 1) = v8 + 1;
      }
      if ( v9 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
      if ( !IDataInput::hasBytesLeft(a2, 1) )
        break;
      v10 = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 20))(a2);
      v6 = v10;
    }
    while ( v10 != 127 );
  }
  return this;
}


// ===== _ZN17SynchedEntityData9packDirtyEv @ 0x30beb4 =====
SynchedEntityData *__fastcall SynchedEntityData::packDirty(SynchedEntityData *this, int a2)
{
  unsigned int v4; // r4
  unsigned int i; // r1
  int *v6; // r3
  int v7; // r2
  int v8; // r1
  int *v9; // r3
  int v10; // r2
  int v12; // [sp+4h] [bp-4h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v4 = *(unsigned __int8 *)(a2 + 12);
  for ( i = *(unsigned __int8 *)(a2 + 13); v4 <= i; v4 = (unsigned __int8)(v4 + 1) )
  {
    v6 = *(int **)(*(_DWORD *)a2 + 4 * v4);
    if ( v6 && *((_BYTE *)v6 + 6) )
    {
      v7 = *v6;
      v8 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v4);
      *((_BYTE *)v6 + 6) = 0;
      (*(void (__fastcall **)(int *, int))(v7 + 12))(&v12, v8);
      v9 = (int *)*((_DWORD *)this + 1);
      if ( v9 == *((int **)this + 2) )
      {
        std::vector<std::unique_ptr<DataItem>>::_M_emplace_back_aux<std::unique_ptr<DataItem>>((char **)this, &v12);
      }
      else
      {
        if ( v9 )
        {
          v10 = v12;
          v12 = 0;
          *v9 = v10;
        }
        *((_DWORD *)this + 1) = v9 + 1;
      }
      if ( v12 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
      i = *(unsigned __int8 *)(a2 + 13);
    }
  }
  *(_BYTE *)(a2 + 12) = -1;
  *(_BYTE *)(a2 + 13) = 0;
  return this;
}


// ===== _ZN17SynchedEntityData16_resizeToContainEh @ 0x30bfe8 =====
char **__fastcall SynchedEntityData::_resizeToContain(char **this, unsigned int a2)
{
  char **v2; // r5
  char *v3; // r3
  char *v4; // r7
  char *v6; // r2

  v2 = this;
  v3 = *(this + 1);
  v4 = *this;
  if ( a2 >= (unsigned __int8)((unsigned int)(v3 - *this) >> 2) )
  {
    do
    {
      v6 = v3 + 4;
      if ( v3 == v2[2] )
      {
        std::vector<std::unique_ptr<DataItem>>::_M_emplace_back_aux<decltype(nullptr)>(v2);
        v6 = v2[1];
        v4 = *v2;
      }
      else
      {
        if ( v3 )
          *(_DWORD *)v3 = 0;
        v2[1] = v3 + 4;
      }
      this = (char **)(v6 - v4);
      v3 = v6;
    }
    while ( (unsigned __int8)((unsigned int)(v6 - v4) >> 2) <= a2 );
  }
  return this;
}


// ===== _ZN17SynchedEntityData6defineI7TilePosEEvhRKT_ @ 0x30c038 =====
int __fastcall SynchedEntityData::define<TilePos>(int result, unsigned int a2, int *a3)
{
  int v4; // r6
  unsigned int v5; // r4
  char *v6; // r8
  int v7; // r1
  int v8; // r2
  int v9; // r5
  int v10; // r3
  unsigned int v11; // r2
  unsigned int v12; // r3

  v4 = result;
  v5 = a2;
  if ( a2 <= 0x1F )
  {
    result = SynchedEntityData::_find((SynchedEntityData *)result, a2);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((char **)v4, v5);
      v6 = *(char **)v4;
      result = operator new(0x14u);
      *(_BYTE *)(result + 5) = v5;
      *(_BYTE *)(result + 4) = 6;
      *(_BYTE *)(result + 6) = 1;
      v7 = *a3;
      v8 = a3[1];
      v9 = a3[2];
      *(_DWORD *)result = &off_4403D0;
      v10 = *(_DWORD *)&v6[4 * (__int16)v5];
      *(_DWORD *)(result + 8) = v7;
      *(_DWORD *)(result + 12) = v8;
      *(_DWORD *)(result + 16) = v9;
      *(_DWORD *)&v6[4 * (__int16)v5] = result;
      if ( v10 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      v11 = *(unsigned __int8 *)(v4 + 12);
      v12 = *(unsigned __int8 *)(v4 + 13);
      if ( v11 >= v5 )
        LOBYTE(v11) = v5;
      *(_BYTE *)(v4 + 12) = v11;
      if ( v12 >= v5 )
        LOBYTE(v5) = v12;
      *(_BYTE *)(v4 + 13) = v5;
    }
  }
  return result;
}


