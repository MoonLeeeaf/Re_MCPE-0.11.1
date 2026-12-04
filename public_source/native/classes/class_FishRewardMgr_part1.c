// ===== _ZN13FishRewardMgr12getTrashListEv @ 0x177198 =====
void __fastcall FishRewardMgr::getTrashList(FishRewardMgr *this)
{
  ;
}


// ===== _ZN13FishRewardMgr15getTreasureListEv @ 0x17719c =====
char *__fastcall FishRewardMgr::getTreasureList(FishRewardMgr *this)
{
  return (char *)this + 12;
}


// ===== _ZN13FishRewardMgr11getFishListEv @ 0x1771a0 =====
char *__fastcall FishRewardMgr::getFishList(FishRewardMgr *this)
{
  return (char *)this + 24;
}


// ===== _ZN13FishRewardMgrD2Ev @ 0x1771a4 =====
// Alternative name is '_ZN13FishRewardMgrD1Ev'
void __fastcall FishRewardMgr::~FishRewardMgr(FishRewardMgr *this)
{
  void (__fastcall ***v2)(_DWORD); // r4
  void (__fastcall ***v3)(_DWORD); // r6
  void (__fastcall **v4)(_DWORD); // r3
  void (__fastcall ***v5)(_DWORD); // r0
  void *v6; // r0
  void (__fastcall ***v7)(_DWORD); // r4
  void (__fastcall ***v8)(_DWORD); // r6
  void (__fastcall **v9)(_DWORD); // r3
  void (__fastcall ***v10)(_DWORD); // r0
  void *v11; // r0
  void (__fastcall ***v12)(_DWORD); // r4
  void (__fastcall ***v13)(_DWORD); // r6
  void (__fastcall **v14)(_DWORD); // r3
  void (__fastcall ***v15)(_DWORD); // r0
  void *v16; // r0

  v2 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 6);
  v3 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 7);
  if ( v2 == v3 )
  {
    v6 = (void *)*((_DWORD *)this + 6);
  }
  else
  {
    do
    {
      v4 = *v2;
      v5 = v2;
      v2 += 7;
      (*v4)(v5);
    }
    while ( v3 != v2 );
    v6 = (void *)*((_DWORD *)this + 6);
  }
  if ( v6 )
    operator delete(v6);
  v7 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 3);
  v8 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 4);
  if ( v7 == v8 )
  {
    v11 = (void *)*((_DWORD *)this + 3);
  }
  else
  {
    do
    {
      v9 = *v7;
      v10 = v7;
      v7 += 7;
      (*v9)(v10);
    }
    while ( v8 != v7 );
    v11 = (void *)*((_DWORD *)this + 3);
  }
  if ( v11 )
    operator delete(v11);
  v12 = *(void (__fastcall ****)(_DWORD))this;
  v13 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 1);
  if ( *(void (__fastcall ****)(_DWORD))this == v13 )
  {
    v16 = *(void **)this;
  }
  else
  {
    do
    {
      v14 = *v12;
      v15 = v12;
      v12 += 7;
      (*v14)(v15);
    }
    while ( v13 != v12 );
    v16 = *(void **)this;
  }
  if ( v16 )
    operator delete(v16);
}


// ===== _ZN13FishRewardMgr9DeletePtrEv @ 0x177214 =====
void __fastcall FishRewardMgr::DeletePtr(FishRewardMgr *this)
{
  void *v1; // r4

  v1 = (void *)g_fishRewardMgr;
  if ( g_fishRewardMgr )
  {
    FishRewardMgr::~FishRewardMgr((FishRewardMgr *)g_fishRewardMgr);
    operator delete(v1);
    g_fishRewardMgr = 0;
  }
}


// ===== _ZN13FishRewardMgr5_initEv @ 0x18ad80 =====
void __fastcall FishRewardMgr::_init(FishRewardMgr *this)
{
  _DWORD *v2; // r8
  int v3; // r3
  _DWORD *v4; // r8
  int v5; // r3
  _DWORD *v6; // r8
  int v7; // r3
  _DWORD *v8; // r8
  int v9; // r3
  _DWORD *v10; // r8
  int v11; // r3
  _DWORD *v12; // r8
  int v13; // r3
  _DWORD *v14; // r8
  int v15; // r3
  _DWORD *v16; // r8
  int v17; // r3
  _DWORD *v18; // r8
  int v19; // r3
  _DWORD *v20; // r8
  int v21; // r3
  _DWORD *v22; // r8
  int v23; // r3
  _DWORD *v24; // r8
  int v25; // r3
  _DWORD *v26; // r8
  int v27; // r3
  _DWORD *v28; // r8
  int v29; // r3
  _DWORD *v30; // r5
  int v31; // r3
  _BYTE v32[16]; // [sp+4h] [bp-10h] BYREF
  int v33; // [sp+14h] [bp+0h] BYREF
  int v34; // [sp+18h] [bp+4h]
  _BYTE v35[16]; // [sp+1Ch] [bp+8h] BYREF
  int v36; // [sp+2Ch] [bp+18h]

  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::leggings_cloth);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v2 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v2 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v3 = *((_DWORD *)this + 1);
    if ( v2 )
    {
      v2[1] = v34;
      *v2 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v2 + 2), (const ItemInstance *)v35);
      v3 = *((_DWORD *)this + 1);
      v2[6] = v36;
    }
    *((_DWORD *)this + 1) = v3 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::leggings_cloth);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v4 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v4 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v5 = *((_DWORD *)this + 1);
    if ( v4 )
    {
      v4[1] = v34;
      *v4 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v4 + 2), (const ItemInstance *)v35);
      v5 = *((_DWORD *)this + 1);
      v4[6] = v36;
    }
    *((_DWORD *)this + 1) = v5 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::leather);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v6 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v6 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v7 = *((_DWORD *)this + 1);
    if ( v6 )
    {
      v6[1] = v34;
      *v6 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v6 + 2), (const ItemInstance *)v35);
      v7 = *((_DWORD *)this + 1);
      v6[6] = v36;
    }
    *((_DWORD *)this + 1) = v7 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::bone);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v8 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v8 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v9 = *((_DWORD *)this + 1);
    if ( v8 )
    {
      v8[1] = v34;
      *v8 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v8 + 2), (const ItemInstance *)v35);
      v9 = *((_DWORD *)this + 1);
      v8[6] = v36;
    }
    *((_DWORD *)this + 1) = v9 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::string);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 5);
  v10 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v10 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v11 = *((_DWORD *)this + 1);
    if ( v10 )
    {
      v10[1] = v34;
      *v10 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v10 + 2), (const ItemInstance *)v35);
      v11 = *((_DWORD *)this + 1);
      v10[6] = v36;
    }
    *((_DWORD *)this + 1) = v11 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::fishingRod);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v12 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v12 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v13 = *((_DWORD *)this + 1);
    if ( v12 )
    {
      v12[1] = v34;
      *v12 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v12 + 2), (const ItemInstance *)v35);
      v13 = *((_DWORD *)this + 1);
      v12[6] = v36;
    }
    *((_DWORD *)this + 1) = v13 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::bowl);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v14 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v14 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v15 = *((_DWORD *)this + 1);
    if ( v14 )
    {
      v14[1] = v34;
      *v14 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v14 + 2), (const ItemInstance *)v35);
      v15 = *((_DWORD *)this + 1);
      v14[6] = v36;
    }
    *((_DWORD *)this + 1) = v15 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::stick);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v16 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v16 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v17 = *((_DWORD *)this + 1);
    if ( v16 )
    {
      v16[1] = v34;
      *v16 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v16 + 2), (const ItemInstance *)v35);
      v17 = *((_DWORD *)this + 1);
      v16[6] = v36;
    }
    *((_DWORD *)this + 1) = v17 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::dye_powder, 0);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 10);
  v18 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v18 == *((_DWORD **)this + 2) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this, &v33);
  }
  else
  {
    v19 = *((_DWORD *)this + 1);
    if ( v18 )
    {
      v18[1] = v34;
      *v18 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v18 + 2), (const ItemInstance *)v35);
      v19 = *((_DWORD *)this + 1);
      v18[6] = v36;
    }
    *((_DWORD *)this + 1) = v19 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Tile *)Tile::waterlily);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 1);
  v20 = (_DWORD *)*((_DWORD *)this + 4);
  if ( v20 == *((_DWORD **)this + 5) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 3, &v33);
  }
  else
  {
    v21 = *((_DWORD *)this + 4);
    if ( v20 )
    {
      v20[1] = v34;
      *v20 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v20 + 2), (const ItemInstance *)v35);
      v21 = *((_DWORD *)this + 4);
      v20[6] = v36;
    }
    *((_DWORD *)this + 4) = v21 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::saddle);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 1);
  v22 = (_DWORD *)*((_DWORD *)this + 4);
  if ( v22 == *((_DWORD **)this + 5) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 3, &v33);
  }
  else
  {
    v23 = *((_DWORD *)this + 4);
    if ( v22 )
    {
      v22[1] = v34;
      *v22 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v22 + 2), (const ItemInstance *)v35);
      v23 = *((_DWORD *)this + 4);
      v22[6] = v36;
    }
    *((_DWORD *)this + 4) = v23 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::fish_raw, 1, 0);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 60);
  v24 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v24 == *((_DWORD **)this + 8) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 6, &v33);
  }
  else
  {
    v25 = *((_DWORD *)this + 7);
    if ( v24 )
    {
      v24[1] = v34;
      *v24 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v24 + 2), (const ItemInstance *)v35);
      v25 = *((_DWORD *)this + 7);
      v24[6] = v36;
    }
    *((_DWORD *)this + 7) = v25 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::fish_raw, 1, 1);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 25);
  v26 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v26 == *((_DWORD **)this + 8) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 6, &v33);
  }
  else
  {
    v27 = *((_DWORD *)this + 7);
    if ( v26 )
    {
      v26[1] = v34;
      *v26 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v26 + 2), (const ItemInstance *)v35);
      v27 = *((_DWORD *)this + 7);
      v26[6] = v36;
    }
    *((_DWORD *)this + 7) = v27 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::fish_raw, 1, 2);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 2);
  v28 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v28 == *((_DWORD **)this + 8) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 6, &v33);
  }
  else
  {
    v29 = *((_DWORD *)this + 7);
    if ( v28 )
    {
      v28[1] = v34;
      *v28 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v28 + 2), (const ItemInstance *)v35);
      v29 = *((_DWORD *)this + 7);
      v28[6] = v36;
    }
    *((_DWORD *)this + 7) = v29 + 28;
  }
  ItemInstance::ItemInstance((ItemInstance *)v32, (const Item *)Item::fish_raw, 1, 3);
  FishReward::FishReward(&v33, (const ItemInstance *)v32, 13);
  v30 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v30 == *((_DWORD **)this + 8) )
  {
    std::vector<FishReward>::_M_emplace_back_aux<FishReward>((ItemInstance **)this + 6, &v33);
  }
  else
  {
    v31 = *((_DWORD *)this + 7);
    if ( v30 )
    {
      v30[1] = v34;
      *v30 = &off_427B30;
      ItemInstance::ItemInstance((ItemInstance *)(v30 + 2), (const ItemInstance *)v35);
      v31 = *((_DWORD *)this + 7);
      v30[6] = v36;
    }
    *((_DWORD *)this + 7) = v31 + 28;
  }
}


// ===== _ZN13FishRewardMgrC2Ev @ 0x18b310 =====
// Alternative name is '_ZN13FishRewardMgrC1Ev'
void __fastcall FishRewardMgr::FishRewardMgr(FishRewardMgr *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  FishRewardMgr::_init(this);
}


// ===== _ZN13FishRewardMgr6GetPtrEv @ 0x18b330 =====
int __fastcall FishRewardMgr::GetPtr(FishRewardMgr *this)
{
  int result; // r0
  FishRewardMgr *v2; // r5

  result = g_fishRewardMgr;
  if ( !g_fishRewardMgr )
  {
    v2 = (FishRewardMgr *)operator new(0x24u);
    FishRewardMgr::FishRewardMgr(v2);
    g_fishRewardMgr = (int)v2;
    return (int)v2;
  }
  return result;
}


