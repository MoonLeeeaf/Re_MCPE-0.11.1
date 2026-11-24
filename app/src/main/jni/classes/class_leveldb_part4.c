// ===== _ZN7leveldb5Block4Iter11SeekToFirstEv @ 0x361bac =====
unsigned int __fastcall leveldb::Block::Iter::SeekToFirst(leveldb::Block::Iter *this)
{
  char *v1; // r6
  int v3; // r3
  int v4; // r3
  int v5; // r12
  leveldb *v6; // r5
  unsigned int result; // r0
  unsigned int v8; // r1
  unsigned __int8 *v9; // r2
  int v10; // r3
  int v11; // lr
  int v12; // r0
  char *v13; // r7
  int v14; // lr
  const char *v15; // r1
  leveldb::Status *v16; // r0
  leveldb::Status *v17; // r3
  void *v18; // r0
  unsigned int v19; // r8
  unsigned int v20; // r3
  char *v21; // r7
  unsigned int v22; // r6
  int v23; // r12
  int v24; // r1
  unsigned int v25; // r3
  char *Varint32PtrFallback; // r0
  char *v27; // r0
  unsigned int v28; // [sp+0h] [bp-20h] BYREF
  char v29[4]; // [sp+4h] [bp-1Ch] BYREF
  char v30[4]; // [sp+8h] [bp-18h] BYREF
  leveldb::Status *v31; // [sp+Ch] [bp-14h] BYREF
  _DWORD v32[2]; // [sp+10h] [bp-10h] BYREF
  _DWORD v33[2]; // [sp+18h] [bp-8h] BYREF

  v1 = (char *)this + 44;
  sub_3AA778((char *)this + 44, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 10) = 0;
  if ( !v3 )
    _assert2();
  v4 = *((_DWORD *)this + 6);
  v5 = *((_DWORD *)this + 7);
  v6 = (leveldb *)(v4 + v5);
  result = *(_DWORD *)(v4 + v5);
  *((_DWORD *)this + 13) = 0;
  v33[0] = result;
  *((_DWORD *)this + 12) = v4 + result;
  v8 = result;
  *((_DWORD *)this + 9) = result;
  v9 = (unsigned __int8 *)(v4 + result);
  if ( v4 + v5 <= v4 + result )
  {
    v10 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 9) = v5;
    *((_DWORD *)this + 10) = v10;
    return result;
  }
  if ( v6 - (leveldb *)v9 <= 2 )
    goto LABEL_12;
  v28 = *(unsigned __int8 *)(v4 + result);
  v11 = v9[1];
  *(_DWORD *)v29 = v11;
  v12 = v9[2];
  *(_DWORD *)v30 = v12;
  if ( (v12 | v11 | v28) > 0x7F )
  {
    v25 = *(unsigned __int8 *)(v4 + v8);
    if ( (v25 & 0x80) != 0 )
    {
      Varint32PtrFallback = leveldb::GetVarint32PtrFallback((leveldb *)v9, v6, (char *)&v28, (unsigned int *)v25);
    }
    else
    {
      Varint32PtrFallback = (char *)(v9 + 1);
      v28 = v25;
    }
    if ( !Varint32PtrFallback )
      goto LABEL_11;
    if ( v6 <= (leveldb *)Varint32PtrFallback || (v25 = (unsigned __int8)*Varint32PtrFallback, (v25 & 0x80) != 0) )
    {
      v27 = leveldb::GetVarint32PtrFallback((leveldb *)Varint32PtrFallback, v6, v29, (unsigned int *)v25);
    }
    else
    {
      v27 = Varint32PtrFallback + 1;
      *(_DWORD *)v29 = v25;
    }
    if ( !v27 )
      goto LABEL_11;
    if ( v6 <= (leveldb *)v27 || (v25 = (unsigned __int8)*v27, (v25 & 0x80) != 0) )
    {
      v13 = leveldb::GetVarint32PtrFallback((leveldb *)v27, v6, v30, (unsigned int *)v25);
    }
    else
    {
      v13 = v27 + 1;
      *(_DWORD *)v30 = (unsigned __int8)*v27;
    }
    if ( !v13 || *(_DWORD *)v30 + *(_DWORD *)v29 > (unsigned int)(v6 - (leveldb *)v13) )
      goto LABEL_11;
  }
  else
  {
    v13 = (char *)(v9 + 3);
    if ( v6 - (leveldb *)(v9 + 3) < (unsigned int)(v11 + v12) || v9 == (unsigned __int8 *)-3 )
      goto LABEL_12;
  }
  if ( *(_DWORD *)(*((_DWORD *)this + 11) - 12) < v28 )
  {
LABEL_11:
    v5 = *((_DWORD *)this + 7);
LABEL_12:
    v14 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 9) = v5;
    *((_DWORD *)this + 10) = v14;
    v33[0] = "bad entry in block";
    v32[0] = byte_3DA938;
    v33[1] = 18;
    v32[1] = 0;
    leveldb::Status::Status(&v31, 2, (int)v33, (int)v32);
    v16 = (leveldb::Status *)*((_DWORD *)this + 14);
    v17 = v31;
    if ( v16 != v31 )
    {
      if ( v16 )
        operator delete[](v16);
      v18 = v31;
      if ( v31 )
      {
        v18 = leveldb::Status::CopyState(v31, v15);
        v17 = v31;
      }
      else
      {
        v17 = 0;
      }
      *((_DWORD *)this + 14) = v18;
    }
    if ( v17 )
      operator delete[](v17);
    result = sub_3AA778(v1, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 12) = byte_3DA938;
    return result;
  }
  ((void (__fastcall *)(char *))loc_3AB744)(v1);
  result = sub_3AB500(v1, v13, *(_DWORD *)v29);
  v19 = *((_DWORD *)this + 8);
  v20 = *((_DWORD *)this + 10) + 1;
  v21 = &v13[*(_DWORD *)v29];
  *((_DWORD *)this + 13) = *(_DWORD *)v30;
  *((_DWORD *)this + 12) = v21;
  if ( v19 > v20 )
  {
    v22 = *((_DWORD *)this + 9);
    v23 = *((_DWORD *)this + 6);
    v24 = *((_DWORD *)this + 7);
    do
    {
      result = *(_DWORD *)(v23 + v24 + 4 * v20);
      v33[0] = result;
      if ( v22 <= result )
        break;
      *((_DWORD *)this + 10) = v20++;
    }
    while ( v20 < v19 );
  }
  return result;
}


// ===== _ZN7leveldb5Block4Iter4PrevEv @ 0x361ed8 =====
unsigned __int8 *__fastcall leveldb::Block::Iter::Prev(leveldb::Block::Iter *this)
{
  unsigned int v2; // r6
  unsigned int v3; // r4
  unsigned int v4; // r5
  int v5; // r2
  int v6; // r3
  unsigned __int8 *result; // r0
  unsigned int v8; // r3
  int v9; // r12
  int v10; // r4
  int v11; // r11
  int v12; // r0
  int v13; // r2
  int v14; // r3
  char *v15; // r1
  leveldb *v16; // r4
  int v17; // r3
  unsigned int v18; // r2
  int v19; // r3
  char *v20; // r5
  const char *v21; // r1
  leveldb::Status *v22; // r0
  leveldb::Status *v23; // r3
  void *v24; // r0
  unsigned int v25; // r11
  unsigned int v26; // r12
  int v27; // r4
  bool v28; // cc
  int v29; // r3
  unsigned int *v30; // r3
  char *Varint32PtrFallback; // r0
  char *v32; // r0
  unsigned int v33; // r5
  int v34; // r4
  char v35[4]; // [sp+10h] [bp-24h] BYREF
  char v36[4]; // [sp+14h] [bp-20h] BYREF
  char v37[4]; // [sp+18h] [bp-1Ch] BYREF
  leveldb::Status *v38; // [sp+1Ch] [bp-18h] BYREF
  _DWORD v39[2]; // [sp+20h] [bp-14h] BYREF
  _DWORD v40[3]; // [sp+28h] [bp-Ch] BYREF

  if ( !(*(int (__fastcall **)(leveldb::Block::Iter *))(*(_DWORD *)this + 8))(this) )
    _assert2();
  v2 = *((_DWORD *)this + 9);
  v3 = *((_DWORD *)this + 10);
  while ( 1 )
  {
    v4 = v3;
    if ( *((_DWORD *)this + 8) <= v3 )
    {
      _assert2();
      v4 = *((_DWORD *)this + 10);
    }
    v5 = *((_DWORD *)this + 7);
    v6 = v5 + 4 * v3;
    v3 = v4 - 1;
    result = *(unsigned __int8 **)(*((_DWORD *)this + 6) + v6);
    v40[0] = result;
    if ( v2 > (unsigned int)result )
      break;
    if ( !v4 )
    {
      v29 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 9) = v5;
      *((_DWORD *)this + 10) = v29;
      return result;
    }
    *((_DWORD *)this + 10) = v4 - 1;
  }
  sub_3AA778((char *)this + 44, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
  v8 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 10) = v4;
  if ( v8 <= v4 )
    _assert2();
  v9 = *((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 6);
  v11 = v9;
  v13 = 0;
  v14 = v10;
  v40[0] = *(_DWORD *)(v10 + v9 + 4 * v4);
  v12 = v40[0];
  *((_DWORD *)this + 13) = 0;
  v15 = (char *)(v10 + v12);
  *((_DWORD *)this + 12) = v10 + v12;
  while ( 1 )
  {
    v16 = (leveldb *)(v14 + v9);
    *((_DWORD *)this + 9) = &v15[v13 - v14];
    result = (unsigned __int8 *)&v15[v13];
    if ( (unsigned int)&v15[v13] >= v14 + v9 )
    {
      v17 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 9) = v9;
      *((_DWORD *)this + 10) = v17;
      return result;
    }
    if ( v16 - (leveldb *)result <= 2 )
      break;
    *(_DWORD *)v35 = *result;
    v18 = result[1];
    *(_DWORD *)v36 = v18;
    v19 = result[2];
    *(_DWORD *)v37 = v19;
    if ( (v19 | v18 | *(_DWORD *)v35) > 0x7F )
    {
      v30 = (unsigned int *)*result;
      if ( ((unsigned __int8)v30 & 0x80) != 0 )
      {
        Varint32PtrFallback = leveldb::GetVarint32PtrFallback((leveldb *)result, v16, v35, v30);
      }
      else
      {
        Varint32PtrFallback = (char *)(result + 1);
        *(_DWORD *)v35 = v30;
      }
      if ( !Varint32PtrFallback
        || (v16 <= (leveldb *)Varint32PtrFallback
         || (v30 = (unsigned int *)(unsigned __int8)*Varint32PtrFallback, ((unsigned __int8)v30 & 0x80) != 0)
          ? (v32 = leveldb::GetVarint32PtrFallback((leveldb *)Varint32PtrFallback, v16, v36, v30))
          : (char *)(v32 = Varint32PtrFallback + 1, *(_DWORD *)v36 = v30),
            !v32
         || (v16 <= (leveldb *)v32 || (v30 = (unsigned int *)(unsigned __int8)*v32, ((unsigned __int8)v30 & 0x80) != 0)
           ? (v20 = leveldb::GetVarint32PtrFallback((leveldb *)v32, v16, v37, v30))
           : (char *)(v20 = v32 + 1, *(_DWORD *)v37 = (unsigned __int8)*v32),
             !v20)) )
      {
        v11 = *((_DWORD *)this + 7);
        break;
      }
      if ( *(_DWORD *)v36 + *(_DWORD *)v37 > (unsigned int)(v16 - (leveldb *)v20) )
      {
LABEL_19:
        v9 = *((_DWORD *)this + 7);
LABEL_20:
        v11 = v9;
        break;
      }
    }
    else
    {
      v20 = (char *)(result + 3);
      if ( v16 - (leveldb *)(result + 3) < v18 + v19 || result == (unsigned __int8 *)-3 )
        goto LABEL_20;
    }
    if ( *(_DWORD *)(*((_DWORD *)this + 11) - 12) < *(_DWORD *)v35 )
      goto LABEL_19;
    ((void (__fastcall *)(char *))loc_3AB744)((char *)this + 44);
    result = (unsigned __int8 *)sub_3AB500((char *)this + 44, v20, *(_DWORD *)v36);
    v25 = *((_DWORD *)this + 8);
    v26 = *((_DWORD *)this + 10) + 1;
    v13 = *(_DWORD *)v37;
    v15 = &v20[*(_DWORD *)v36];
    *((_DWORD *)this + 13) = *(_DWORD *)v37;
    *((_DWORD *)this + 12) = v15;
    if ( v25 > v26 )
    {
      v33 = *((_DWORD *)this + 9);
      v14 = *((_DWORD *)this + 6);
      v34 = *((_DWORD *)this + 7);
      do
      {
        v40[0] = *(_DWORD *)(v14 + v34 + 4 * v26);
        result = (unsigned __int8 *)v40[0];
        if ( v40[0] >= v33 )
          break;
        *((_DWORD *)this + 10) = v26++;
      }
      while ( v26 < v25 );
    }
    else
    {
      v14 = *((_DWORD *)this + 6);
    }
    v27 = (int)&v15[v13 - v14];
    v28 = v27 < 0 && v27 >= 0;
    if ( v27 >= 0 )
      v28 = v2 > v27;
    if ( !v28 )
      return result;
    v9 = *((_DWORD *)this + 7);
    v11 = v9;
  }
  *((_DWORD *)this + 10) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 9) = v11;
  v40[0] = "bad entry in block";
  v39[0] = byte_3DA938;
  v40[1] = 18;
  v39[1] = 0;
  leveldb::Status::Status(&v38, 2, (int)v40, (int)v39);
  v22 = (leveldb::Status *)*((_DWORD *)this + 14);
  v23 = v38;
  if ( v22 != v38 )
  {
    if ( v22 )
      operator delete[](v22);
    v24 = v38;
    if ( v38 )
    {
      v24 = leveldb::Status::CopyState(v38, v21);
      v23 = v38;
    }
    else
    {
      v23 = 0;
    }
    *((_DWORD *)this + 14) = v24;
  }
  if ( v23 )
    operator delete[](v23);
  result = (unsigned __int8 *)sub_3AA778((char *)this + 44, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 12) = byte_3DA938;
  return result;
}


// ===== _ZN7leveldb5BlockC1ERKNS_13BlockContentsE @ 0x362348 =====
// Alternative name is '_ZN7leveldb5BlockC2ERKNS_13BlockContentsE'
int __fastcall leveldb::Block::Block(int a1, int *a2)
{
  int v3; // r0
  unsigned int v4; // r2
  char v5; // r1
  unsigned int v7; // [sp+4h] [bp-4h]

  v3 = *a2;
  v4 = a2[1];
  v5 = *((_BYTE *)a2 + 9);
  *(_DWORD *)a1 = v3;
  *(_DWORD *)(a1 + 4) = v4;
  *(_BYTE *)(a1 + 12) = v5;
  if ( v4 <= 3 || (v7 = *(_DWORD *)(v3 + v4 - 4), v7 > (v4 - 4) >> 2) )
  {
    *(_DWORD *)(a1 + 4) = 0;
    return a1;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v4 - 4 * (v7 + 1);
    return a1;
  }
}


// ===== _ZN7leveldb5BlockD1Ev @ 0x3623ac =====
// Alternative name is '_ZN7leveldb5BlockD2Ev'
void __fastcall leveldb::Block::~Block(leveldb::Block *this)
{
  void *v1; // r0

  if ( *((_BYTE *)this + 12) )
  {
    v1 = *(void **)this;
    if ( v1 )
      operator delete[](v1);
  }
}


// ===== _ZN7leveldb5Block11NewIteratorEPKNS_10ComparatorE @ 0x3623d8 =====
_DWORD *__fastcall leveldb::Block::NewIterator(leveldb::Block *this, const leveldb::Comparator *a2)
{
  unsigned int v2; // r3
  const leveldb::Status *v5; // r1
  _DWORD *v6; // r7
  int v8; // r8
  _DWORD *v9; // r0
  int v10; // r10
  int v11; // r5
  _DWORD *v12; // r4
  _DWORD *v13; // r7
  void *v14; // [sp+4h] [bp-14h] BYREF
  _DWORD v15[2]; // [sp+8h] [bp-10h] BYREF
  _DWORD v16[2]; // [sp+10h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 1);
  if ( v2 >= 4 )
  {
    v16[0] = *(_DWORD *)(*(_DWORD *)this + v2 - 4);
    v8 = v16[0];
    if ( v16[0] )
    {
      v9 = (_DWORD *)operator new(0x3Cu);
      v10 = *(_DWORD *)this;
      v11 = *((_DWORD *)this + 2);
      v12 = v9;
      v13 = v9;
      leveldb::Iterator::Iterator(v9);
      v12[5] = a2;
      v12[6] = v10;
      *v12 = off_47F430;
      v12[7] = v11;
      v12[8] = v8;
      v12[9] = v11;
      v12[10] = v8;
      v12[12] = byte_3DA938;
      v12[13] = 0;
      v12[11] = &dword_FAFC44;
      v12[14] = 0;
      return v13;
    }
    else
    {
      return leveldb::NewEmptyIterator(0);
    }
  }
  else
  {
    v15[0] = "bad block contents";
    v16[0] = byte_3DA938;
    v15[1] = 18;
    v16[1] = 0;
    leveldb::Status::Status(&v14, 2, (int)v15, (int)v16);
    v6 = leveldb::NewErrorIterator((leveldb::Status **)&v14, v5);
    if ( v14 )
      operator delete[](v14);
    return v6;
  }
}


// ===== _ZN7leveldb12BlockBuilder6FinishEv @ 0x362548 =====
leveldb::BlockBuilder *__fastcall leveldb::BlockBuilder::Finish(leveldb::BlockBuilder *this, int a2, unsigned int a3)
{
  int v4; // r3
  int v6; // r6
  unsigned int v7; // r1
  unsigned int i; // r4
  int v9; // r3
  int v11; // r2

  v4 = *(_DWORD *)(a2 + 8);
  v6 = a2 + 4;
  v7 = (*(_DWORD *)(a2 + 12) - v4) >> 2;
  if ( v7 )
  {
    for ( i = 0; i < v7; ++i )
    {
      leveldb::PutFixed32(v6, *(char **)(v4 + 4 * i), a3, v4);
      v4 = *(_DWORD *)(a2 + 8);
      v7 = (*(_DWORD *)(a2 + 12) - v4) >> 2;
    }
  }
  leveldb::PutFixed32(v6, (char *)v7, a3, v4);
  v9 = *(_DWORD *)(a2 + 4);
  *(_BYTE *)(a2 + 24) = 1;
  v11 = *(_DWORD *)(v9 - 12);
  *(_DWORD *)this = v9;
  *((_DWORD *)this + 1) = v11;
  return this;
}


// ===== _ZN7leveldb12BlockBuilderC1EPKNS_7OptionsE @ 0x362670 =====
// Alternative name is '_ZN7leveldb12BlockBuilderC2EPKNS_7OptionsE'
leveldb::BlockBuilder *__fastcall leveldb::BlockBuilder::BlockBuilder(
        leveldb::BlockBuilder *this,
        const leveldb::Options *a2)
{
  int v3; // r0
  leveldb::BlockBuilder *result; // r0
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  int v7; // [sp+4h] [bp-8h] BYREF

  v3 = *((_DWORD *)a2 + 8);
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &dword_FAFC44;
  *((_DWORD *)this + 7) = &dword_FAFC44;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 24) = 0;
  if ( v3 > 0 )
  {
    v7 = 0;
LABEL_4:
    std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)this + 2, &v7);
    return this;
  }
  _assert2();
  v5 = (_DWORD *)*((_DWORD *)this + 3);
  v6 = (_DWORD *)*((_DWORD *)this + 4);
  v7 = 0;
  if ( v5 == v6 )
    goto LABEL_4;
  result = this;
  if ( v5 )
    *v5 = 0;
  *((_DWORD *)this + 3) = v5 + 1;
  return result;
}


// ===== _ZN7leveldb12BlockBuilder5ResetEv @ 0x362740 =====
int __fastcall leveldb::BlockBuilder::Reset(leveldb::BlockBuilder *this)
{
  int v2; // r3
  int v3; // r1
  bool v4; // zf
  int v5; // r3
  int v6; // r2
  int v8; // [sp+4h] [bp-4h] BYREF

  sub_3AA778((char *)this + 4, 0, *(_DWORD *)(*((_DWORD *)this + 1) - 12), 0);
  v2 = *((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 4);
  v8 = 0;
  *((_DWORD *)this + 3) = v2;
  if ( v2 == v3 )
  {
    std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)this + 2, &v8);
  }
  else
  {
    v4 = v2 == 0;
    v5 = v2 + 4;
    if ( !v4 )
      *(_DWORD *)(v5 - 4) = 0;
    *((_DWORD *)this + 3) = v5;
  }
  v6 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 24) = 0;
  return sub_3AA778((char *)this + 28, 0, *(_DWORD *)(v6 - 12), 0);
}


// ===== _ZN7leveldb12BlockBuilder3AddERKNS_5SliceES3_ @ 0x3627c8 =====
int __fastcall leveldb::BlockBuilder::Add(int a1, int a2, int a3)
{
  int v4; // r1
  unsigned int v6; // r2
  _DWORD *v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r3
  unsigned int v11; // r9
  unsigned int v12; // r8
  unsigned int v13; // r4
  unsigned int v14; // r9
  unsigned int v15; // r2
  unsigned int v16; // r2
  _DWORD *v17; // r0
  size_t v18; // r2
  int result; // r0
  int v20; // r3
  int v21; // r1
  bool v22; // zf
  int v23; // r3
  int v24; // r9
  unsigned int v25; // [sp+Ch] [bp-10h] BYREF
  int v26; // [sp+10h] [bp-Ch] BYREF
  unsigned int v27; // [sp+14h] [bp-8h]

  v4 = *(unsigned __int8 *)(a1 + 24);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 28) - 12);
  v26 = *(_DWORD *)(a1 + 28);
  v27 = v6;
  if ( v4 )
    _assert2();
  v8 = *(_DWORD **)a1;
  if ( *(_DWORD *)(a1 + 20) > *(_DWORD *)(*(_DWORD *)a1 + 32) )
  {
    _assert2();
    v8 = *(_DWORD **)a1;
  }
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 4) - 12) )
  {
    if ( (*(int (__fastcall **)(_DWORD, int, int *))(*(_DWORD *)*v8 + 8))(*v8, a2, &v26) <= 0 )
      _assert2();
    v8 = *(_DWORD **)a1;
  }
  v9 = *(_DWORD *)(a1 + 20);
  if ( (signed int)v9 >= v8[8] )
  {
    v20 = *(_DWORD *)(a1 + 12);
    v21 = *(_DWORD *)(a1 + 16);
    v9 = *(_DWORD *)(*(_DWORD *)(a1 + 4) - 12);
    v25 = v9;
    if ( v20 == v21 )
    {
      std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)(a1 + 8), (int *)&v25);
    }
    else
    {
      v22 = v20 == 0;
      v23 = v20 + 4;
      if ( !v22 )
        *(_DWORD *)(v23 - 4) = v9;
      *(_DWORD *)(a1 + 12) = v23;
    }
    v11 = *(_DWORD *)(a2 + 4);
    v13 = 0;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v10 = v27;
    v11 = *(_DWORD *)(a2 + 4);
    if ( v11 >= v27 )
      v12 = v27;
    else
      v12 = *(_DWORD *)(a2 + 4);
    if ( v12 )
    {
      v13 = 0;
      while ( 1 )
      {
        if ( v13 >= v10 )
          _assert2();
        v9 = *(_DWORD *)(a2 + 4);
        v24 = *(unsigned __int8 *)(v26 + v13);
        if ( v9 <= v13 )
          _assert2();
        if ( *(unsigned __int8 *)(*(_DWORD *)a2 + v13) != v24 )
          break;
        if ( ++v13 == v12 )
          break;
        v10 = v27;
      }
      v11 = *(_DWORD *)(a2 + 4);
    }
    else
    {
      v13 = 0;
    }
  }
  v14 = v11 - v13;
  leveldb::PutVarint32(a1 + 4, v13, v9);
  leveldb::PutVarint32(a1 + 4, v14, v15);
  leveldb::PutVarint32(a1 + 4, *(_DWORD *)(a3 + 4), v16);
  sub_3AB500(a1 + 4, (const char *)(*(_DWORD *)a2 + v13), v14);
  sub_3AB500(a1 + 4, *(const char **)a3, *(_DWORD *)(a3 + 4));
  ((void (__fastcall *)(int, unsigned int, _DWORD))loc_3AB744)(a1 + 28, v13, 0);
  sub_3AB500(a1 + 28, (const char *)(*(_DWORD *)a2 + v13), v14);
  v17 = *(_DWORD **)(a1 + 28);
  v18 = *(v17 - 3);
  if ( v18 != *(_DWORD *)(a2 + 4) || (result = memcmp(v17, *(const void **)a2, v18)) != 0 )
    result = _assert2();
  ++*(_DWORD *)(a1 + 20);
  return result;
}


// ===== _ZN7leveldb18FilterBlockBuilderC1EPKNS_12FilterPolicyE @ 0x362b08 =====
// Alternative name is '_ZN7leveldb18FilterBlockBuilderC2EPKNS_12FilterPolicyE'
_DWORD *__fastcall leveldb::FilterBlockBuilder::FilterBlockBuilder(_DWORD *this, const leveldb::FilterPolicy *a2)
{
  *this = a2;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 1) = &dword_FAFC44;
  *(this + 5) = &dword_FAFC44;
  *(this + 4) = 0;
  *(this + 6) = 0;
  *(this + 7) = 0;
  *(this + 8) = 0;
  *(this + 9) = 0;
  *(this + 10) = 0;
  *(this + 11) = 0;
  return this;
}


// ===== _ZN7leveldb17FilterBlockReaderC1EPKNS_12FilterPolicyERKNS_5SliceE @ 0x362b64 =====
// Alternative name is '_ZN7leveldb17FilterBlockReaderC2EPKNS_12FilterPolicyERKNS_5SliceE'
_DWORD *__fastcall leveldb::FilterBlockReader::FilterBlockReader(_DWORD *result, int a2, int *a3)
{
  unsigned int v3; // r5
  int v4; // r3
  unsigned int v5; // r2

  v3 = a3[1];
  *result = a2;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  if ( v3 > 4 )
  {
    v4 = *a3;
    result[4] = *(unsigned __int8 *)(*a3 + v3 - 1);
    v5 = *(_DWORD *)(v4 + v3 - 5);
    if ( v3 - 5 >= v5 )
    {
      result[1] = v4;
      result[2] = v4 + v5;
      result[3] = (-5 - v5 + v3) >> 2;
    }
  }
  return result;
}


// ===== _ZN7leveldb17FilterBlockReader11KeyMayMatchEyRKNS_5SliceE @ 0x362c30 =====
int __fastcall leveldb::FilterBlockReader::KeyMayMatch(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // r4
  int v6; // r3
  int v7; // r4
  unsigned int v8; // r12
  int v9; // r4
  unsigned int v10; // [sp+0h] [bp-8h] BYREF

  v4 = a2 >> a1[4];
  if ( v4 >= (unsigned int)a1[3] )
    return 1;
  v6 = a1[2];
  v7 = 4 * v4;
  v10 = *(_DWORD *)(v6 + v7);
  v8 = v10;
  v10 = *(_DWORD *)(v6 + v7 + 4);
  if ( v8 <= v10 && (v9 = a1[1], v6 - v9 >= v10) )
    return (*(int (__fastcall **)(_DWORD, int, unsigned int *, _DWORD, unsigned int, unsigned int))(*(_DWORD *)*a1 + 16))(
             *a1,
             a3,
             &v10,
             *(_DWORD *)(*(_DWORD *)*a1 + 16),
             v9 + v8,
             v10 - v8);
  else
    return v8 != v10;
}


// ===== _ZN7leveldb18FilterBlockBuilder6AddKeyERKNS_5SliceE @ 0x362e60 =====
int __fastcall leveldb::FilterBlockBuilder::AddKey(int a1, int a2)
{
  int v3; // r2
  int v4; // r3
  int v5; // r0
  bool v6; // zf
  const char *v7; // r5
  int v8; // r2
  int v9; // r3
  int v11; // [sp+4h] [bp-10h]
  int v12; // [sp+Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 4) - 12);
  v6 = v4 == v3;
  v7 = *(const char **)a2;
  v8 = *(_DWORD *)(a2 + 4);
  v12 = v5;
  if ( v6 )
  {
    v11 = v8;
    std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)(a1 + 8), &v12);
    v8 = v11;
  }
  else
  {
    v6 = v4 == 0;
    v9 = v4 + 4;
    if ( !v6 )
      *(_DWORD *)(v9 - 4) = v5;
    *(_DWORD *)(a1 + 12) = v9;
  }
  return sub_3AB500(a1 + 4, v7, v8);
}


// ===== _ZN7leveldb18FilterBlockBuilder14GenerateFilterEv @ 0x362ecc =====
void __fastcall leveldb::FilterBlockBuilder::GenerateFilter(leveldb::FilterBlockBuilder *this)
{
  int v1; // r3
  unsigned int v3; // r8
  int v4; // r1
  int v5; // r2
  bool v6; // zf
  int v7; // r3
  int v8; // r3
  unsigned int v9; // r1
  bool v10; // cf
  int v11; // r7
  int v12; // r1
  int v13; // r7
  int v14; // r6
  int v15; // r3
  int v16; // r12
  int v17; // t1
  int v18; // r0
  int v19; // r3
  int v20; // r0
  int v21; // r2
  int v22; // r3
  int v23; // r2
  int v24; // r3
  int v25; // r1
  int v26; // r2
  int v27; // r3
  int v28; // [sp+4h] [bp-4h] BYREF

  v1 = *((_DWORD *)this + 3);
  v3 = (v1 - *((_DWORD *)this + 2)) >> 2;
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 4);
    v5 = *(_DWORD *)(*((_DWORD *)this + 1) - 12);
    v28 = v5;
    if ( v1 == v4 )
    {
      std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)this + 2, &v28);
    }
    else
    {
      v6 = v1 == 0;
      v7 = v1 + 4;
      if ( !v6 )
        *(_DWORD *)(v7 - 4) = v5;
      *((_DWORD *)this + 3) = v7;
    }
    v8 = *((_DWORD *)this + 6);
    v9 = (*((_DWORD *)this + 7) - v8) >> 3;
    v10 = v3 >= v9;
    if ( v3 > v9 )
    {
      std::vector<leveldb::Slice>::_M_default_append((char **)this + 6, v3 - v9);
      v11 = 8 * v3;
      v12 = *((_DWORD *)this + 6);
    }
    else
    {
      v11 = 8 * v3;
      v12 = *((_DWORD *)this + 6);
      if ( !v10 )
        *((_DWORD *)this + 7) = v8 + v11;
    }
    v13 = v12 + v11;
    v14 = *((_DWORD *)this + 1);
    v15 = v12;
    v16 = *((_DWORD *)this + 2) - 4;
    do
    {
      v17 = *(_DWORD *)(v16 + 4);
      v16 += 4;
      v15 += 8;
      v18 = *(_DWORD *)(v16 + 4);
      *(_DWORD *)(v15 - 8) = v14 + v17;
      *(_DWORD *)(v15 - 4) = v18 - v17;
    }
    while ( v15 != v13 );
    v19 = *((_DWORD *)this + 10);
    v20 = *((_DWORD *)this + 11);
    v21 = *(_DWORD *)(*((_DWORD *)this + 5) - 12);
    v28 = v21;
    if ( v19 == v20 )
    {
      std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)this + 9, &v28);
      v12 = *((_DWORD *)this + 6);
    }
    else
    {
      v6 = v19 == 0;
      v22 = v19 + 4;
      if ( !v6 )
        *(_DWORD *)(v22 - 4) = v21;
      *((_DWORD *)this + 10) = v22;
    }
    (*(void (__fastcall **)(_DWORD, int, unsigned int, char *))(**(_DWORD **)this + 12))(
      *(_DWORD *)this,
      v12,
      v3,
      (char *)this + 20);
    v23 = *((_DWORD *)this + 1);
    *((_DWORD *)this + 7) = *((_DWORD *)this + 6);
    sub_3AA778((char *)this + 4, 0, *(_DWORD *)(v23 - 12), 0);
    *((_DWORD *)this + 3) = *((_DWORD *)this + 2);
  }
  else
  {
    v24 = *((_DWORD *)this + 10);
    v25 = *((_DWORD *)this + 11);
    v26 = *(_DWORD *)(*((_DWORD *)this + 5) - 12);
    v28 = v26;
    if ( v24 == v25 )
    {
      std::vector<unsigned int>::_M_emplace_back_aux<unsigned int>((void **)this + 9, &v28);
    }
    else
    {
      v6 = v24 == 0;
      v27 = v24 + 4;
      if ( !v6 )
        *(_DWORD *)(v27 - 4) = v26;
      *((_DWORD *)this + 10) = v27;
    }
  }
}


// ===== _ZN7leveldb18FilterBlockBuilder10StartBlockEy @ 0x363068 =====
void __fastcall leveldb::FilterBlockBuilder::StartBlock(leveldb::FilterBlockBuilder *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // r6
  int v5; // r2

  v4 = a2 >> 11;
  v5 = (*((_DWORD *)this + 10) - *((_DWORD *)this + 9)) >> 2;
  if ( v4 < (unsigned int)v5 )
  {
    _assert2();
    v5 = (*((_DWORD *)this + 10) - *((_DWORD *)this + 9)) >> 2;
  }
  if ( v4 > (unsigned int)v5 )
  {
    do
      leveldb::FilterBlockBuilder::GenerateFilter(this);
    while ( v4 > (unsigned int)((*((_DWORD *)this + 10) - *((_DWORD *)this + 9)) >> 2) );
  }
}


// ===== _ZN7leveldb18FilterBlockBuilder6FinishEv @ 0x36311c =====
leveldb::FilterBlockBuilder *__fastcall leveldb::FilterBlockBuilder::Finish(
        leveldb::FilterBlockBuilder *this,
        leveldb::FilterBlockBuilder *a2)
{
  int v4; // r3
  signed int v5; // r2
  char *v6; // r9
  unsigned int v7; // r4
  int v8; // r3
  int v9; // r2
  int v10; // r4
  int v11; // r3
  int v12; // r2

  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)a2 + 3) )
    leveldb::FilterBlockBuilder::GenerateFilter(a2);
  v4 = *((_DWORD *)a2 + 9);
  v5 = *((_DWORD *)a2 + 5);
  v6 = *(char **)(v5 - 12);
  if ( (unsigned int)(*((_DWORD *)a2 + 10) - v4) >> 2 )
  {
    v7 = 0;
    do
    {
      leveldb::PutFixed32((int)a2 + 20, *(char **)(v4 + 4 * v7), v5, v4);
      v4 = *((_DWORD *)a2 + 9);
      ++v7;
      v5 = *((_DWORD *)a2 + 10) - v4;
    }
    while ( v7 < v5 >> 2 );
  }
  leveldb::PutFixed32((int)a2 + 20, v6, v5, v4);
  v8 = *((_DWORD *)a2 + 5);
  v9 = *(_DWORD *)(v8 - 12);
  v10 = v9 + 1;
  if ( (unsigned int)(v9 + 1) > *(_DWORD *)(v8 - 8) || *(int *)(v8 - 4) > 0 )
  {
    sub_3AB2C0((char *)a2 + 20, v9 + 1);
    v8 = *((_DWORD *)a2 + 5);
    v9 = *(_DWORD *)(v8 - 12);
  }
  *(_BYTE *)(v8 + v9) = 11;
  v11 = *((_DWORD *)a2 + 5);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    *(_DWORD *)(v11 - 12) = v10;
    *(_DWORD *)(v11 - 4) = 0;
    *(_BYTE *)(v11 + v10) = 0;
    v11 = *((_DWORD *)a2 + 5);
  }
  v12 = *(_DWORD *)(v11 - 12);
  *(_DWORD *)this = v11;
  *((_DWORD *)this + 1) = v12;
  return this;
}


// ===== _ZN7leveldb11BlockHandle10DecodeFromEPNS_5SliceE @ 0x3632e0 =====
_DWORD *__fastcall leveldb::BlockHandle::DecodeFrom(_DWORD *a1, char *a2, int a3, unsigned __int64 *a4)
{
  int v7; // r2
  unsigned __int64 *v8; // r3
  _DWORD v10[2]; // [sp+0h] [bp-10h] BYREF
  _DWORD v11[2]; // [sp+8h] [bp-8h] BYREF

  if ( leveldb::GetVarint64(a3, a2, a3, a4) && leveldb::GetVarint64(a3, a2 + 8, v7, v8) )
  {
    *a1 = 0;
    return a1;
  }
  else
  {
    v10[0] = "bad block handle";
    v11[0] = byte_3DA938;
    v10[1] = 16;
    v11[1] = 0;
    leveldb::Status::Status(a1, 2, (int)v10, (int)v11);
    return a1;
  }
}


// ===== _ZN7leveldb6Footer10DecodeFromEPNS_5SliceE @ 0x363418 =====
_DWORD *__fastcall leveldb::Footer::DecodeFrom(_DWORD *a1, char *a2, int a3)
{
  int v4; // r11
  leveldb::Status *v5; // lr
  const char *v7; // r1
  leveldb::Status *v8; // r4
  void *v9; // r0
  leveldb::Status *v10; // r3
  bool v11; // zf
  leveldb::Status *v12; // r0
  int *v13; // r12
  int v14; // r2
  int v15; // r11
  int v16; // r3
  int v18; // [sp+4h] [bp-20h]
  int v19; // [sp+4h] [bp-20h]
  leveldb::Status *v21[2]; // [sp+10h] [bp-14h] BYREF
  leveldb::Status *v22[3]; // [sp+18h] [bp-Ch] BYREF

  v4 = *(_DWORD *)a3;
  v22[0] = *(leveldb::Status **)(*(_DWORD *)a3 + 40);
  v5 = v22[0];
  v22[0] = *(leveldb::Status **)(v4 + 44);
  if ( __PAIR64__((unsigned int)v22[0], (unsigned int)v5) != 0xDB4775248B80FB57LL )
  {
    v22[1] = 0;
    v21[0] = (leveldb::Status *)"not an sstable (bad magic number)";
    v22[0] = (leveldb::Status *)byte_3DA938;
    v21[1] = (leveldb::Status *)(&dword_20 + 1);
    leveldb::Status::Status(a1, 2, (int)v21, (int)v22);
    return a1;
  }
  leveldb::BlockHandle::DecodeFrom(v21, a2, a3, (unsigned __int64 *)v22);
  v8 = v21[0];
  if ( !v21[0] )
  {
    leveldb::BlockHandle::DecodeFrom(v22, a2 + 16, a3, (unsigned __int64 *)a2);
    v12 = v21[0];
    v13 = (int *)a3;
    if ( v21[0] == v22[0] )
    {
      v8 = v21[0];
    }
    else
    {
      if ( v21[0] )
      {
        operator delete[](v21[0]);
        v12 = v22[0];
        v13 = (int *)a3;
      }
      else
      {
        v12 = v22[0];
      }
      if ( v12 )
      {
        v18 = (int)v13;
        v12 = (leveldb::Status *)leveldb::Status::CopyState(v12, v7);
        v8 = v22[0];
        v13 = (int *)v18;
      }
      v21[0] = v12;
    }
    if ( v8 )
    {
      v19 = (int)v13;
      operator delete[](v8);
      v12 = v21[0];
      v13 = (int *)v19;
    }
    if ( !v12 )
    {
      v14 = *v13;
      v15 = v4 + 48;
      v16 = v13[1];
      *v13 = v15;
      v13[1] = v14 + v16 - v15;
      *a1 = 0;
      return a1;
    }
    v8 = v12;
  }
  v9 = leveldb::Status::CopyState(v8, v7);
  v10 = v21[0];
  v11 = v21[0] == 0;
  *a1 = v9;
  if ( v11 )
    return a1;
  operator delete[](v10);
  return a1;
}


// ===== _ZN7leveldb9ReadBlockEPNS_16RandomAccessFileERKNS_7OptionsERKNS_11ReadOptionsERKNS_11BlockHandleEPNS_13BlockContentsE @ 0x3635bc =====
leveldb::crc32c **__fastcall leveldb::ReadBlock(
        leveldb::crc32c **a1,
        int *a2,
        unsigned __int8 **a3,
        _BYTE *a4,
        _DWORD *a5,
        int a6)
{
  int v8; // r11
  void *v9; // r0
  int v10; // lr
  void *v11; // r7
  const char *v12; // r1
  leveldb::crc32c *v13; // r5
  leveldb::crc32c *v14; // r0
  unsigned int v16; // r8
  unsigned int v17; // r3
  int v18; // r2
  unsigned __int8 *v19; // lr
  unsigned __int8 **v20; // r10
  unsigned __int8 *v21; // t1
  char *v22; // r0
  const char *v23; // r1
  void *v24; // r3
  void *v25; // r8
  char *v26; // r1
  int *v27; // r0
  int v28; // r3
  unsigned int *v29; // r1
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  leveldb::crc32c *v35; // [sp+18h] [bp-24h] BYREF
  void *src; // [sp+1Ch] [bp-20h] BYREF
  unsigned int v37; // [sp+20h] [bp-1Ch] BYREF
  int v38; // [sp+24h] [bp-18h]
  const char *v39; // [sp+28h] [bp-14h] BYREF
  int v40; // [sp+2Ch] [bp-10h]
  char *v41; // [sp+30h] [bp-Ch] BYREF
  int v42; // [sp+34h] [bp-8h]

  v8 = a5[2];
  *(_DWORD *)(a6 + 4) = 0;
  *(_DWORD *)a6 = byte_3DA938;
  *(_BYTE *)(a6 + 8) = 0;
  *(_BYTE *)(a6 + 9) = 0;
  v9 = (void *)operator new[](v8 + 5);
  v10 = *a2;
  v37 = (unsigned int)byte_3DA938;
  v38 = 0;
  v11 = v9;
  (*(void (__fastcall **)(leveldb::crc32c **, int *, _DWORD, _DWORD, int, unsigned int *, void *))(v10 + 8))(
    &v35,
    a2,
    *a5,
    a5[1],
    v8 + 5,
    &v37,
    v9);
  v13 = v35;
  if ( v35 )
  {
    if ( !v11 || (operator delete[](v11), (v13 = v35) != 0) )
    {
      v14 = (leveldb::crc32c *)leveldb::Status::CopyState(v13, v12);
      v13 = v35;
    }
    else
    {
      v14 = 0;
    }
LABEL_6:
    *a1 = v14;
    goto LABEL_7;
  }
  if ( v8 + 5 != v38 )
  {
    if ( v11 )
      operator delete[](v11);
    v39 = "truncated block read";
    v41 = byte_3DA938;
    v40 = 20;
    v42 = 0;
    leveldb::Status::Status(a1, 2, (int)&v39, (int)&v41);
    v13 = v35;
    goto LABEL_7;
  }
  v16 = v37;
  v17 = (unsigned __int8)*a4;
  if ( *a4 )
  {
    v41 = *(char **)(v37 + v8 + 1);
    if ( leveldb::crc32c::Extend((unsigned int)v35, v37, (const char *)(v8 + 1), v17) != __ROR4__(v41 + 1568478504, 17) )
    {
      if ( v11 )
        operator delete[](v11);
      v39 = "block checksum mismatch";
      v41 = byte_3DA938;
      v40 = 23;
      v42 = 0;
      leveldb::Status::Status(&src, 2, (int)&v39, (int)&v41);
      v24 = src;
      if ( v35 == src )
      {
        v14 = (leveldb::crc32c *)src;
      }
      else
      {
        if ( v35 )
          operator delete[](v35);
        v14 = (leveldb::crc32c *)src;
        if ( src )
        {
          v14 = (leveldb::crc32c *)leveldb::Status::CopyState((leveldb::Status *)src, v23);
          v24 = src;
        }
        else
        {
          v24 = 0;
        }
        v35 = v14;
      }
      if ( v24 )
      {
        operator delete[](v24);
        v14 = v35;
      }
      if ( v14 )
      {
        v14 = (leveldb::crc32c *)leveldb::Status::CopyState(v14, v23);
        v13 = v35;
      }
      goto LABEL_6;
    }
  }
  v18 = *(unsigned __int8 *)(v16 + v8);
  if ( !*(_BYTE *)(v16 + v8) )
  {
    if ( v11 == (void *)v16 )
    {
      *(_DWORD *)a6 = v11;
      *(_DWORD *)(a6 + 4) = v8;
      *(_BYTE *)(a6 + 9) = 1;
      *(_BYTE *)(a6 + 8) = 1;
    }
    else
    {
      if ( v11 )
        operator delete[](v11);
      *(_DWORD *)a6 = v16;
      *(_DWORD *)(a6 + 4) = v8;
      *(_BYTE *)(a6 + 9) = 0;
      *(_BYTE *)(a6 + 8) = 0;
    }
LABEL_20:
    v13 = v35;
    *a1 = 0;
    goto LABEL_7;
  }
  v19 = a3[9];
  if ( !v19 )
    goto LABEL_27;
  if ( v19[24] != v18 )
  {
    v20 = a3 + 10;
    while ( a3 + 265 != v20 )
    {
      v21 = *v20++;
      v19 = v21;
      if ( !v21 )
        break;
      if ( v19[24] == v18 )
        goto LABEL_45;
    }
LABEL_27:
    _assert2();
    src = &dword_FAFC44;
    goto LABEL_28;
  }
LABEL_45:
  src = &dword_FAFC44;
  if ( (*(int (__fastcall **)(unsigned __int8 *, unsigned int, int, void **))(*(_DWORD *)v19 + 12))(v19, v16, v8, &src) )
  {
    v25 = (void *)operator new[](*((_DWORD *)src - 3));
    memcpy(v25, src, *((_DWORD *)src - 3));
    if ( v11 )
      operator delete[](v11);
    v26 = (char *)src;
    v27 = (int *)((char *)src - 12);
    v28 = *((_DWORD *)src - 3);
    *(_DWORD *)a6 = v25;
    *(_BYTE *)(a6 + 9) = 1;
    *(_DWORD *)(a6 + 4) = v28;
    *(_BYTE *)(a6 + 8) = 1;
    if ( v27 != &dword_FAFC38 )
    {
      v29 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v27);
    }
    goto LABEL_20;
  }
LABEL_28:
  if ( v11 )
    operator delete[](v11);
  v39 = "corrupted compressed block contents";
  v41 = byte_3DA938;
  v40 = 35;
  v42 = 0;
  leveldb::Status::Status(a1, 2, (int)&v39, (int)&v41);
  v22 = (char *)src - 12;
  if ( (char *)src - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)((char *)src - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v22);
  }
  v13 = v35;
LABEL_7:
  if ( v13 )
    operator delete[](v13);
  return a1;
}


// ===== _ZN7leveldb11PosixLoggerD2Ev @ 0x363a68 =====
// Alternative name is '_ZN7leveldb11PosixLoggerD1Ev'
void __fastcall leveldb::PosixLogger::~PosixLogger(leveldb::PosixLogger *this)
{
  FILE *v2; // r0

  v2 = (FILE *)*((_DWORD *)this + 1);
  *(_DWORD *)this = off_47F468;
  fclose(v2);
  leveldb::Logger::~Logger(this);
}


// ===== _ZN7leveldb11PosixLoggerD0Ev @ 0x363aa8 =====
void __fastcall leveldb::PosixLogger::~PosixLogger(leveldb::PosixLogger *this)
{
  FILE *v2; // r0

  v2 = (FILE *)*((_DWORD *)this + 1);
  *(_DWORD *)this = off_47F468;
  fclose(v2);
  leveldb::Logger::~Logger(this);
  operator delete(this);
}


// ===== _ZN7leveldb11PosixLogger4LogvEPKcSt9__va_list @ 0x363b48 =====
void __fastcall leveldb::PosixLogger::Logv(leveldb::PosixLogger *this, const char *a2, __va_list a3)
{
  char *v3; // r4
  int v4; // r8
  int v5; // r5
  unsigned int v6; // r5
  int v7; // r0
  leveldb::PosixLogger *v8; // r6
  char *v9; // r0
  char *v10; // r8
  __int64 v12; // [sp+30h] [bp-58h]
  time_t tv_sec; // [sp+4Ch] [bp-3Ch] BYREF
  __va_list v16; // [sp+50h] [bp-38h]
  struct timeval v17; // [sp+54h] [bp-34h] BYREF
  struct tm v18; // [sp+5Ch] [bp-2Ch] BYREF
  _DWORD v19[125]; // [sp+88h] [bp+0h] BYREF

  v3 = (char *)v19;
  v4 = 0;
  v5 = 500;
  v12 = ((__int64 (*)(void))*((_DWORD *)this + 2))();
  while ( 1 )
  {
    gettimeofday(&v17, 0);
    v6 = (unsigned int)&v3[v5];
    tv_sec = v17.tv_sec;
    localtime_r(&tv_sec, &v18);
    v7 = snprintf(
           v3,
           v6 - (_DWORD)v3,
           "%04d/%02d/%02d-%02d:%02d:%02d.%06d %llx ",
           v18.tm_year + 1900,
           v18.tm_mon + 1,
           v18.tm_mday,
           v18.tm_hour,
           v18.tm_min,
           v18.tm_sec,
           v17.tv_usec,
           v12);
    if ( v6 > (unsigned int)&v3[v7] )
    {
      v16 = a3;
      v9 = &v3[v7 + vsnprintf(&v3[v7], v6 - (_DWORD)&v3[v7], a2, a3)];
      if ( v6 > (unsigned int)v9 )
        break;
    }
    if ( v4 )
    {
      v8 = this;
      v9 = (char *)(v6 - 1);
      goto LABEL_5;
    }
    v4 = 1;
    v5 = 30000;
    v3 = (char *)operator new[](0x7530u);
  }
  v8 = this;
LABEL_5:
  if ( v3 == v9 || *(v9 - 1) != 10 )
  {
    v10 = v9 + 1;
    *v9 = 10;
  }
  else
  {
    v10 = v9;
  }
  if ( (unsigned int)v10 > v6 )
    _assert2();
  fwrite(v3, 1u, v10 - v3, *((FILE **)v8 + 1));
  fflush(*((FILE **)v8 + 1));
  if ( v3 != (char *)v19 )
  {
    if ( v3 )
      operator delete[](v3);
  }
}


// ===== _ZN7leveldb3Env7DefaultEv @ 0x365e60 =====
int __fastcall leveldb::Env::Default(leveldb::Env *this)
{
  pthread_once(&dword_FA9664, (void (*)(void))sub_363FD0);
  return dword_FA9660;
}


// ===== DATA _ZN7leveldb6DBImpl6BGWorkEPv_ptr @ 0x483818 =====
// hex: 343c3400a8f14700c0f14700f8f147007400fb0030f2470060f2470058a53500
// ===== DATA _ZN7leveldb5Table11BlockReaderEPvRKNS_11ReadOptionsERKNS_5SliceE_ptr @ 0x483834 =====
// hex: 58a5350098f24700c0f24700e0f2470038f3470050f3470068f3470088f34700
