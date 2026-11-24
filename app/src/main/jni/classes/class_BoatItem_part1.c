// ===== _ZN8BoatItemD2Ev @ 0x213f64 =====
// Alternative name is '_ZN8BoatItemD1Ev'
void __fastcall BoatItem::~BoatItem(BoatItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN8BoatItemD0Ev @ 0x214788 =====
void __fastcall BoatItem::~BoatItem(BoatItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN8BoatItemC2Ei @ 0x2330bc =====
// Alternative name is '_ZN8BoatItemC1Ei'
void __fastcall BoatItem::BoatItem(BoatItem *this, int a2)
{
  Item::Item(this, a2);
  *(_DWORD *)this = &off_436F68;
  Item::setMaxStackSize(this, 1u);
}


// ===== _ZN8BoatItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x238a10 =====
int __fastcall BoatItem::useOn(
        BoatItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  int result; // r0
  int *v13; // r6
  unsigned __int8 AuxValue; // r8
  TileSource *v15; // r10
  float v16; // r7
  float v17; // s15
  int v18; // r2
  void (__fastcall *v19)(int *, float *); // r3
  int v20; // [sp+0h] [bp-30h] BYREF
  int v21; // [sp+4h] [bp-2Ch]
  int v22; // [sp+8h] [bp-28h]
  float v23[3]; // [sp+Ch] [bp-24h] BYREF
  int v24[3]; // [sp+18h] [bp-18h] BYREF
  float v25; // [sp+24h] [bp-Ch] BYREF
  float v26; // [sp+28h] [bp-8h]
  float v27; // [sp+2Ch] [bp-4h]

  v20 = a4;
  v21 = a5;
  v22 = a6;
  if ( a7 == 1
    || (result = *(unsigned __int8 *)(TileSource::getMaterial(*((TileSource **)a3 + 12), (const TilePos *)&v20) + 4)) != 0 )
  {
    v13 = (int *)*((_DWORD *)a3 + 14);
    AuxValue = ItemInstance::getAuxValue(a2);
    if ( !*((_BYTE *)v13 + 12) )
    {
      v24[0] = v20;
      v24[2] = v22;
      v24[1] = v21 + 1;
      Vec3::Vec3(&v25, v24);
      v15 = (TileSource *)*((_DWORD *)a3 + 12);
      v23[1] = v26 + 0.5;
      v23[2] = v27 + 0.5;
      v23[0] = v25 + 0.5;
      v16 = COERCE_FLOAT(operator new(0x198u));
      Boat::Boat((Boat *)LODWORD(v16), v15, (int)v23, AuxValue);
      Entity::getRotation((Entity *)&v25);
      v17 = v26 + 90.0;
      v18 = *v13;
      *(_DWORD *)(LODWORD(v16) + 324) = 0;
      *(_DWORD *)(LODWORD(v16) + 104) = 0;
      v19 = *(void (__fastcall **)(int *, float *))(v18 + 48);
      *(float *)(LODWORD(v16) + 84) = v17;
      *(float *)(LODWORD(v16) + 92) = v17;
      v25 = v16;
      v19(v13, &v25);
      if ( v25 != 0.0 )
        (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v25) + 4))(COERCE_FLOAT(LODWORD(v25)));
    }
    Player::useItem(a3, a2);
    return 1;
  }
  return result;
}


// ===== DATA _ZTV8BoatItem @ 0x436f60 =====
// hex: 0000000000000000653f21008947210035212500392125003d21250051212500
// ===== DATA _ZTV8BoatItem_ptr @ 0x48277c =====
// hex: 606f4300c05b43003426fa0000704300a04f4300a0704300b87143005cdef900
