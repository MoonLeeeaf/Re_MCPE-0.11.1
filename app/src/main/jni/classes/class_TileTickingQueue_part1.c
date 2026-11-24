// ===== _ZN16TileTickingQueue3addEP10TileSourceRK7TilePos6TileIDi @ 0x310d10 =====
int __fastcall TileTickingQueue::add(int a1, TileSource *this, const TilePos *a3, char *a4, int a5)
{
  int v5; // lr
  int v6; // r7
  int v7; // r4
  int result; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r0
  int v17; // r4
  int v18; // r7
  char v19; // r6
  __int64 v20; // r10
  __int64 v21; // [sp+8h] [bp-2Ch] BYREF
  int v22; // [sp+10h] [bp-24h]
  int v23; // [sp+18h] [bp-1Ch] BYREF
  int v24; // [sp+1Ch] [bp-18h]
  int v25; // [sp+20h] [bp-14h]
  char v26; // [sp+24h] [bp-10h]
  __int64 v27; // [sp+28h] [bp-Ch]

  v5 = *(_DWORD *)a3;
  v6 = *((_DWORD *)a3 + 1);
  v7 = *((_DWORD *)a3 + 2);
  LODWORD(v21) = *(_DWORD *)a3 - 8;
  HIDWORD(v21) = v6 - 8;
  v25 = v7 + 8;
  v24 = v6 + 8;
  v23 = v5 + 8;
  v22 = v7 - 8;
  result = TileSource::hasChunksAt(this, (const TilePos *)&v21, (const TilePos *)&v23);
  if ( result )
  {
    if ( a5 < 0 )
    {
      TileSource::getTile((TileSource *)&v23, this, a3);
      result = (unsigned __int8)*a4;
      if ( result == (unsigned __int8)v23 && *a4 )
        return (*(int (__fastcall **)(_DWORD, TileSource *, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)Tile::tiles[result]
                                                                                        + 80))(
                 Tile::tiles[result],
                 this,
                 *(_DWORD *)a3,
                 *((_DWORD *)a3 + 1),
                 *((_DWORD *)a3 + 2),
                 a1 + 24);
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 12);
      v14 = *(_DWORD *)(a1 + 16);
      v21 = *(_QWORD *)a1 + a5;
      if ( v13 == v14 )
      {
        std::vector<TickNextTickData>::_M_emplace_back_aux<TilePos const&,TileID &,Tick>(
          (void **)(a1 + 8),
          (int *)a3,
          a4,
          &v21);
        v15 = *(_DWORD *)(a1 + 12);
      }
      else
      {
        LOBYTE(v23) = *a4;
        if ( v13 )
        {
          TickNextTickData::TickNextTickData(v13, (int *)a3, &v23, &v21);
          v13 = *(_DWORD *)(a1 + 12);
        }
        v15 = v13 + 24;
        *(_DWORD *)(a1 + 12) = v13 + 24;
      }
      v16 = *(_DWORD *)(a1 + 8);
      v17 = *(_DWORD *)(v15 - 20);
      v18 = *(_DWORD *)(v15 - 16);
      v19 = *(_BYTE *)(v15 - 12);
      v20 = *(_QWORD *)(v15 - 8);
      v23 = *(_DWORD *)(v15 - 24);
      v24 = v17;
      v25 = v18;
      v26 = v19;
      v27 = v20;
      return std::__push_heap<__gnu_cxx::__normal_iterator<TickNextTickData *,std::vector<TickNextTickData>>,int,TickNextTickData,std::greater<TickNextTickData>>(
               v16,
               -1431655765 * ((v15 - v16) >> 3) - 1,
               0,
               (int)&v23);
    }
  }
  return result;
}


// ===== _ZN16TileTickingQueue4loadERK11CompoundTag @ 0x310f84 =====
int __fastcall TileTickingQueue::load(TileTickingQueue *this, const CompoundTag *a2)
{
  int v4; // r6
  int *List; // r7
  int v6; // r4
  int v7; // r11
  int v8; // r0
  __int64 Int64; // r0
  int v10; // r4
  int v11; // r3
  int v12; // r4
  int v13; // r0
  const void *v14; // r3
  const void *v15; // r11
  const void *v16; // r12
  char v17; // lr
  char *v18; // r0
  char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  int result; // r0
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  int Int; // [sp+Ch] [bp-88h]
  char v35[8]; // [sp+30h] [bp-64h] BYREF
  _BYTE v36[4]; // [sp+38h] [bp-5Ch] BYREF
  _BYTE v37[4]; // [sp+3Ch] [bp-58h] BYREF
  _BYTE v38[4]; // [sp+40h] [bp-54h] BYREF
  _BYTE v39[4]; // [sp+44h] [bp-50h] BYREF
  _BYTE v40[4]; // [sp+48h] [bp-4Ch] BYREF
  char *v41; // [sp+4Ch] [bp-48h] BYREF
  char *v42; // [sp+50h] [bp-44h] BYREF
  char *v43; // [sp+54h] [bp-40h] BYREF
  char *v44; // [sp+58h] [bp-3Ch] BYREF
  char *v45; // [sp+5Ch] [bp-38h] BYREF
  __int64 v46; // [sp+60h] [bp-34h] BYREF
  int v47[3]; // [sp+6Ch] [bp-28h] BYREF
  const void *v48[3]; // [sp+78h] [bp-1Ch] BYREF
  char v49; // [sp+84h] [bp-10h]
  __int64 v50; // [sp+88h] [bp-Ch]

  sub_3AC20C(v48, "tickList", &v46);
  v4 = 0;
  List = CompoundTag::getList((int)a2, v48);
  sub_3AA720((char *)v48[0] - 12, v47);
  while ( 1 )
  {
    result = ListTag::size((ListTag *)List);
    if ( v4 >= result )
      break;
    v6 = ListTag::get((ListTag *)List, v4);
    sub_3AC20C(&v41, "x", v36);
    Int = CompoundTag::getInt(v6, (const void **)&v41);
    sub_3AC20C(&v42, "y", v37);
    v7 = CompoundTag::getInt(v6, (const void **)&v42);
    sub_3AC20C(&v43, "z", v38);
    v8 = CompoundTag::getInt(v6, (const void **)&v43);
    v47[1] = v7;
    v47[0] = Int;
    v47[2] = v8;
    sub_3AC20C(&v44, "tileID", v39);
    v35[0] = CompoundTag::getByte(v6, (const void **)&v44);
    sub_3AC20C(&v45, "time", v40);
    Int64 = CompoundTag::getInt64(v6, (const void **)&v45);
    v10 = *((_DWORD *)this + 3);
    v11 = *((_DWORD *)this + 4);
    v46 = Int64;
    if ( v10 == v11 )
    {
      std::vector<TickNextTickData>::_M_emplace_back_aux<TilePos,TileID,Tick>((void **)this + 2, v47, v35, &v46);
      v12 = *((_DWORD *)this + 3);
    }
    else
    {
      LOBYTE(v48[0]) = v35[0];
      if ( v10 )
      {
        TickNextTickData::TickNextTickData(v10, v47, v48, &v46);
        v10 = *((_DWORD *)this + 3);
      }
      v12 = v10 + 24;
      *((_DWORD *)this + 3) = v12;
    }
    v13 = *((_DWORD *)this + 2);
    v14 = *(const void **)(v12 - 24);
    v15 = *(const void **)(v12 - 20);
    v16 = *(const void **)(v12 - 16);
    v17 = *(_BYTE *)(v12 - 12);
    v50 = *(_QWORD *)(v12 - 8);
    v48[0] = v14;
    v48[1] = v15;
    v48[2] = v16;
    v49 = v17;
    std::__push_heap<__gnu_cxx::__normal_iterator<TickNextTickData *,std::vector<TickNextTickData>>,int,TickNextTickData,std::greater<TickNextTickData>>(
      v13,
      -1431655765 * ((v12 - v13) >> 3) - 1,
      0,
      (int)v48);
    v18 = v45 - 12;
    if ( v45 - 12 != (char *)&dword_FAFC38 )
    {
      v24 = (unsigned int *)(v45 - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v18);
    }
    v19 = v44 - 12;
    if ( v44 - 12 != (char *)&dword_FAFC38 )
    {
      v32 = (unsigned int *)(v44 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v19);
    }
    v20 = v43 - 12;
    if ( v43 - 12 != (char *)&dword_FAFC38 )
    {
      v30 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v20);
    }
    v21 = v42 - 12;
    if ( v42 - 12 != (char *)&dword_FAFC38 )
    {
      v28 = (unsigned int *)(v42 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v21);
    }
    v22 = v41 - 12;
    if ( v41 - 12 != (char *)&dword_FAFC38 )
    {
      v26 = (unsigned int *)(v41 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v22);
    }
    ++v4;
  }
  return result;
}


// ===== _ZN16TileTickingQueue16tickPendingTicksER10TileSourceRK4Tickib @ 0x316ec8 =====
int __fastcall TileTickingQueue::tickPendingTicks(int a1, TileSource *a2, __int64 *a3, int a4, char a5)
{
  int v8; // r0
  int v10; // r1
  __int64 v11; // r2
  bool v12; // cf
  int v13; // r10
  int v14; // r8
  int v15; // r10
  int v16; // r7
  __int64 i; // kr00_8
  int v18; // r3
  int v19; // r4
  int v20; // r5
  unsigned __int8 v21; // lr
  int v22; // r0
  int v23; // r3
  int v24; // r5
  int v25; // r12
  int v26; // lr
  __int64 v27; // r8
  char v28; // r4
  __int64 v29; // kr10_8
  int result; // r0
  __int64 v31; // [sp+8h] [bp-6Ch]
  __int64 *v32; // [sp+1Ch] [bp-58h]
  int v33; // [sp+20h] [bp-54h]
  _DWORD v34[3]; // [sp+34h] [bp-40h] BYREF
  int v35; // [sp+40h] [bp-34h] BYREF
  int v36; // [sp+44h] [bp-30h]
  int v37; // [sp+48h] [bp-2Ch]
  unsigned __int8 v38; // [sp+4Ch] [bp-28h]
  __int64 v39; // [sp+50h] [bp-24h]
  int v40; // [sp+58h] [bp-1Ch] BYREF
  int v41; // [sp+5Ch] [bp-18h]
  int v42; // [sp+60h] [bp-14h]
  char v43; // [sp+64h] [bp-10h]
  __int64 v44; // [sp+68h] [bp-Ch]

  v8 = *(_DWORD *)(a1 + 8);
  v10 = *(_DWORD *)(a1 + 12);
  *(_BYTE *)(a1 + 20) = a5;
  if ( v8 == v10 )
  {
    result = 0;
    v29 = *a3;
    goto LABEL_19;
  }
  v31 = *(_QWORD *)(v8 + 16);
  v11 = *a3;
  v12 = *((_DWORD *)a3 + 1) >= HIDWORD(v31);
  if ( *((_DWORD *)a3 + 1) == HIDWORD(v31) )
    v12 = (unsigned int)v11 >= (unsigned int)v31;
  if ( v12 )
  {
    v13 = -1431655765 * ((v10 - v8) >> 3);
    if ( v13 >= a4 )
      v13 = a4;
    v33 = v13;
    if ( v13 > 0 )
    {
      v14 = v10 - v8;
      v15 = 0;
      v16 = v8;
      v32 = a3;
      for ( i = *(_QWORD *)(v8 + 16); ; i = *(_QWORD *)(v16 + 16) )
      {
        v18 = *(_DWORD *)v16;
        v19 = *(_DWORD *)(v16 + 4);
        v20 = *(_DWORD *)(v16 + 8);
        v21 = *(_BYTE *)(v16 + 12);
        v39 = i;
        v35 = v18;
        v36 = v19;
        v37 = v20;
        v38 = v21;
        if ( v14 > 47 )
        {
          v22 = *(_DWORD *)(v16 + 4);
          v23 = *(_DWORD *)(v16 + 8);
          v24 = *(_DWORD *)(v10 - 16);
          v25 = *(_DWORD *)(v10 - 24);
          v26 = *(_DWORD *)(v10 - 20);
          *(_DWORD *)(v10 - 24) = *(_DWORD *)v16;
          *(_DWORD *)(v10 - 20) = v22;
          *(_DWORD *)(v10 - 16) = v23;
          v27 = *(_QWORD *)(v10 - 8);
          v28 = *(_BYTE *)(v10 - 12);
          *(_BYTE *)(v10 - 12) = *(_BYTE *)(v16 + 12);
          *(_QWORD *)(v10 - 8) = *(_QWORD *)(v16 + 16);
          v42 = v24;
          v43 = v28;
          v44 = v27;
          v40 = v25;
          v41 = v26;
          std::__adjust_heap<__gnu_cxx::__normal_iterator<TickNextTickData *,std::vector<TickNextTickData>>,int,TickNextTickData,std::greater<TickNextTickData>>(
            v16,
            0,
            -1431655765 * ((v10 - 24 - v16) >> 3),
            (int)&v40);
          v18 = v35;
          v19 = v36;
          v20 = v37;
          v10 = *(_DWORD *)(a1 + 12);
          i = v39;
        }
        *(_DWORD *)a1 = i;
        *(_DWORD *)(a1 + 12) = v10 - 24;
        *(_DWORD *)(a1 + 4) = HIDWORD(i);
        v34[0] = v18 - 8;
        v40 = v18 + 8;
        v34[1] = v19 - 8;
        v41 = v19 + 8;
        v34[2] = v20 - 8;
        v42 = v20 + 8;
        if ( TileSource::hasChunksAt(a2, (const TilePos *)v34, (const TilePos *)&v40)
          && (TileSource::getTile((TileSource *)&v40, a2, (const TilePos *)&v35), v38 == (unsigned __int8)v40)
          && v38 )
        {
          ++v15;
          (*(void (__fastcall **)(_DWORD, TileSource *, int, int, int, int))(*(_DWORD *)Tile::tiles[v38] + 80))(
            Tile::tiles[v38],
            a2,
            v35,
            v36,
            v37,
            a1 + 24);
          v16 = *(_DWORD *)(a1 + 8);
          v10 = *(_DWORD *)(a1 + 12);
          if ( v16 == v10 )
          {
LABEL_23:
            result = 1;
            v29 = *v32;
            goto LABEL_19;
          }
        }
        else
        {
          v16 = *(_DWORD *)(a1 + 8);
          ++v15;
          v10 = *(_DWORD *)(a1 + 12);
          if ( v16 == v10 )
            goto LABEL_23;
        }
        if ( (unsigned __int64)*v32 < *(_QWORD *)(v16 + 16) || v15 == v33 )
        {
          v29 = *v32;
          result = 1;
          goto LABEL_19;
        }
        v14 = v10 - v16;
      }
    }
  }
  result = 0;
  v29 = v11;
LABEL_19:
  *(_QWORD *)a1 = v29;
  *(_BYTE *)(a1 + 20) = 0;
  return result;
}


// ===== _ZN16TileTickingQueue19tickAllPendingTicksER10TileSource @ 0x3170d8 =====
int __fastcall TileTickingQueue::tickAllPendingTicks(TileTickingQueue *this, TileSource *a2)
{
  int v3; // r2
  int result; // r0

  v3 = *((_DWORD *)this + 2);
  result = *((_DWORD *)this + 3);
  if ( -1431655765 * ((result - v3) >> 3) )
  {
    do
    {
      TileTickingQueue::tickPendingTicks((int)this, a2, (__int64 *)&Tick::MAX, 0x7FFFFFFF, 1);
      result = *((_DWORD *)this + 3);
    }
    while ( -1431655765 * ((result - *((_DWORD *)this + 2)) >> 3) );
  }
  return result;
}


