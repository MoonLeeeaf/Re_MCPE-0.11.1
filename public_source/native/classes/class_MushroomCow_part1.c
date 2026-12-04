// ===== _ZN11MushroomCowD2Ev @ 0x210194 =====
// Alternative name is '_ZN11MushroomCowD1Ev'
void __fastcall MushroomCow::~MushroomCow(MushroomCow *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN11MushroomCowD0Ev @ 0x2101b4 =====
void __fastcall MushroomCow::~MushroomCow(MushroomCow *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN11MushroomCow15canInteractWithEP6Player @ 0x21022c =====
bool __fastcall MushroomCow::canInteractWith(MushroomCow *this, Player *a2)
{
  int SelectedItem; // r5
  int v4; // r3
  _BOOL4 result; // r0

  SelectedItem = Player::getSelectedItem(a2);
  result = 0;
  if ( SelectedItem )
  {
    if ( (int)AgableMob::getAge(this) >= 0 )
    {
      v4 = *(_DWORD *)(SelectedItem + 4);
      if ( v4 == Item::bowl || v4 == Item::shears )
        return 1;
    }
  }
  return result;
}


// ===== _ZN11MushroomCow15getInteractTextEP6Player @ 0x237950 =====
MushroomCow *__fastcall MushroomCow::getInteractText(MushroomCow *this, Player *a2, Player *a3)
{
  int SelectedItem; // r6
  int v6; // r3
  int *v8; // r6
  int *v9; // r7
  int v10; // r3
  int v11; // t1
  void *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+0h] [bp-1Ch] BYREF
  char v17[4]; // [sp+4h] [bp-18h] BYREF
  int v18; // [sp+8h] [bp-14h] BYREF
  void *v19; // [sp+Ch] [bp-10h] BYREF
  int *v20; // [sp+10h] [bp-Ch]
  int v21; // [sp+14h] [bp-8h]

  SelectedItem = Player::getSelectedItem(a3);
  if ( !SelectedItem || (int)AgableMob::getAge(a2) < 0 )
    goto LABEL_5;
  v6 = *(_DWORD *)(SelectedItem + 4);
  if ( v6 == Item::bowl )
  {
    sub_3AC20C(&v18, "action.interact.moostew", v17);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    I18n::get(this, &v18, &v19);
    std::vector<std::string>::~vector((int **)&v19);
    sub_3AA720(v18 - 12, &v19);
    return this;
  }
  if ( v6 == Item::shears )
  {
    sub_3AC20C(&v18, "action.interact.mooshear", &v16);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    I18n::get(this, &v18, &v19);
    v8 = (int *)v19;
    v9 = v20;
    if ( v19 == v20 )
    {
      v13 = v19;
    }
    else
    {
      do
      {
        v11 = *v8++;
        v10 = v11;
        v12 = (void *)(v11 - 12);
        if ( (int *)(v11 - 12) != &dword_FAFC38 )
        {
          v14 = (unsigned int *)(v10 - 4);
          __dmb(0xFu);
          do
            v15 = __ldrex(v14);
          while ( __strex(v15 - 1, v14) );
          __dmb(0xFu);
          if ( v15 <= 0 )
            operator delete(v12);
        }
      }
      while ( v9 != v8 );
      v13 = v19;
    }
    if ( v13 )
      operator delete(v13);
    sub_3AA720(v18 - 12, &v19);
  }
  else
  {
LABEL_5:
    *(_DWORD *)this = &dword_FAFC44;
  }
  return this;
}


// ===== _ZN11MushroomCow18interactWithPlayerEP6Player @ 0x23e7a0 =====
int __fastcall MushroomCow::interactWithPlayer(TileSource **this, Player *a2)
{
  int SelectedItem; // r7
  int v5; // r3
  int result; // r0
  int v7; // r3
  TileSource *v8; // r9
  Cow *v9; // r8
  int *v10; // r0
  int v11; // r3
  int v12; // r2
  void (__fastcall *v13)(int *, _DWORD *); // r3
  int v14; // r10
  int (__fastcall *v15)(TileSource **, _DWORD *, int); // r5
  float *v16; // r5
  float v17; // s14
  float v18; // s12
  float v19; // s15
  float v20; // s12
  float v21; // s15
  void (__fastcall *v22)(TileSource **, _DWORD *, int, int); // r5
  int v23; // r1
  int v24; // r2
  _BYTE v25[4]; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v26[4]; // [sp+Ch] [bp-18h] BYREF
  _DWORD v27[3]; // [sp+10h] [bp-14h] BYREF
  char v28; // [sp+1Ch] [bp-8h]

  if ( !(*((int (__fastcall **)(TileSource **))*this + 47))(this) )
    return Cow::interactWithPlayer((Cow *)this, a2);
  SelectedItem = Player::getSelectedItem(a2);
  if ( !SelectedItem || (int)AgableMob::getAge((AgableMob *)this) < 0 )
    return Cow::interactWithPlayer((Cow *)this, a2);
  v5 = *(_DWORD *)(SelectedItem + 4);
  if ( v5 == Item::bowl )
  {
    ItemInstance::ItemInstance((ItemInstance *)v27, (const Item *)Item::mushroomStew, 1, 0);
    Player::useItem(a2, (ItemInstance *)SelectedItem);
    if ( *(_BYTE *)SelectedItem )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)a2 + 814) + 44))(*((_DWORD *)a2 + 814), v27);
    }
    else
    {
      v23 = v27[1];
      v24 = v27[2];
      *(_DWORD *)SelectedItem = v27[0];
      *(_DWORD *)(SelectedItem + 4) = v23;
      *(_DWORD *)(SelectedItem + 8) = v24;
      *(_BYTE *)(SelectedItem + 12) = v28;
    }
    return 1;
  }
  if ( v5 != Item::shears )
    return Cow::interactWithPlayer((Cow *)this, a2);
  (*((void (__fastcall **)(TileSource **))*this + 3))(this);
  v7 = (int)*(this + 14);
  result = *(unsigned __int8 *)(v7 + 12);
  if ( !*(_BYTE *)(v7 + 12) )
  {
    v8 = *(this + 12);
    v9 = (Cow *)operator new(0xC98u);
    Cow::Cow(v9, v8);
    (*(void (__fastcall **)(Cow *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v9 + 48))(
      v9,
      *(this + 6),
      *(this + 7),
      *(this + 8),
      *(this + 21),
      *(this + 22));
    v10 = (int *)*(this + 14);
    v11 = (int)*(this + 91);
    *((_DWORD *)v9 + 85) = *(this + 85);
    v12 = *v10;
    *((_DWORD *)v9 + 91) = v11;
    v13 = *(void (__fastcall **)(int *, _DWORD *))(v12 + 48);
    v27[0] = v9;
    v13(v10, v27);
    if ( v27[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v27[0] + 4))(v27[0]);
    v14 = 5;
    do
    {
      v15 = (int (__fastcall *)(TileSource **, _DWORD *, int))*((_DWORD *)*this + 70);
      ItemInstance::ItemInstance((ItemInstance *)v27, (const Tile *)Tile::redMushroom);
      v16 = (float *)v15(this, v27, 1065353216);
      v17 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v16[19] = v16[19] + (float)(v17 * 0.05);
      v18 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v19 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v16[18] = v16[18] + (float)((float)(v18 - v19) * 0.1);
      --v14;
      v20 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v21 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v16[20] = v16[20] + (float)((float)(v20 - v21) * 0.1);
    }
    while ( v14 );
    ItemInstance::hurtAndBreak((ItemInstance *)SelectedItem, 1, a2);
    v22 = (void (__fastcall *)(TileSource **, _DWORD *, int, int))*((_DWORD *)*this + 97);
    sub_3AC20C(v27, "mob.sheep.shear", v25);
    v22(this, v27, 1065353216, 1065353216);
    sub_3AA720(v27[0] - 12, v26);
    return 1;
  }
  return result;
}


// ===== _ZN11MushroomCowC2ER10TileSource @ 0x23e9d8 =====
// Alternative name is '_ZN11MushroomCowC1ER10TileSource'
void __fastcall MushroomCow::MushroomCow(MushroomCow *this, TileSource *a2)
{
  Cow::Cow(this, a2);
  *(_DWORD *)this = &off_436B50;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/mooshroom.png", 17);
  *((_DWORD *)this + 58) = 7;
}


// ===== _ZN11MushroomCow17getBreedOffspringEP6Animal @ 0x23ea14 =====
MushroomCow *__fastcall MushroomCow::getBreedOffspring(MushroomCow *this, Animal *a2)
{
  TileSource *v3; // r6
  MushroomCow *v4; // r5

  v3 = (TileSource *)*((_DWORD *)a2 + 12);
  v4 = (MushroomCow *)operator new(0xC98u);
  MushroomCow::MushroomCow(v4, v3);
  *(_DWORD *)this = v4;
  return this;
}


// ===== DATA _ZTV11MushroomCow @ 0x436b48 =====
// hex: 000000000000000095012100b5012100d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV11MushroomCow_ptr @ 0x4827f4 =====
// hex: 486b430059152100c1002400b83c4200004f4300bc09fa0054faf900ecf8f900
