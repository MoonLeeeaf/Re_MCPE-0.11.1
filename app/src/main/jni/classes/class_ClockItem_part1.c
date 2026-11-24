// ===== _ZN9ClockItemD2Ev @ 0x25829c =====
// Alternative name is '_ZN9ClockItemD1Ev'
void __fastcall ClockItem::~ClockItem(ClockItem *this)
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


// ===== _ZN9ClockItemD0Ev @ 0x258c80 =====
void __fastcall ClockItem::~ClockItem(ClockItem *this)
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


// ===== _ZN9ClockItemC2Ei @ 0x2641f4 =====
// Alternative name is '_ZN9ClockItemC1Ei'
void __fastcall ClockItem::ClockItem(ClockItem *this, __int16 a2)
{
  ClockItem *v2; // r4
  TextureUVCoordinateSet *v3; // r0
  float v4; // s11
  ClockItem *v5; // r4
  int v6; // r1
  float v7; // s13
  float v8; // s14
  _DWORD *v9; // r3

  Item::Item(this, a2);
  *(_DWORD *)this = &off_437F28;
  v2 = (ClockItem *)((char *)this + 72);
  do
  {
    v3 = v2;
    v2 = (ClockItem *)((char *)v2 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v3);
  }
  while ( v2 != (ClockItem *)((char *)this + 2120) );
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 8, "watch-atlas.png", 15);
  v4 = 0.0;
  v5 = this;
  v6 = 0;
  *((_DWORD *)this + 3) = 64;
  do
  {
    ++v6;
    *((_DWORD *)v5 + 18) = 0;
    v7 = v4 * 0.125;
    *((float *)v5 + 20) = 0.125;
    *((_DWORD *)v5 + 23) = 1124073472;
    *((_DWORD *)v5 + 22) = 1124073472;
    *((float *)v5 + 82) = 0.125;
    *((float *)v5 + 84) = 0.25;
    *((_DWORD *)v5 + 87) = 1124073472;
    *((_DWORD *)v5 + 86) = 1124073472;
    *((float *)v5 + 146) = 0.25;
    *((float *)v5 + 148) = 0.375;
    *((_DWORD *)v5 + 151) = 1124073472;
    *((_DWORD *)v5 + 150) = 1124073472;
    *((float *)v5 + 210) = 0.375;
    *((float *)v5 + 212) = 0.5;
    *((_DWORD *)v5 + 215) = 1124073472;
    *((_DWORD *)v5 + 214) = 1124073472;
    v4 = (float)v6;
    *((float *)v5 + 19) = v7;
    *((float *)v5 + 83) = v7;
    *((float *)v5 + 147) = v7;
    *((float *)v5 + 211) = v7;
    v8 = (float)v6 * 0.125;
    *((float *)v5 + 21) = v8;
    *((float *)v5 + 85) = v8;
    *((float *)v5 + 149) = v8;
    *((float *)v5 + 213) = v8;
    *((float *)v5 + 274) = 0.5;
    *((float *)v5 + 276) = 0.625;
    *((float *)v5 + 275) = v7;
    *((float *)v5 + 277) = v8;
    *((_DWORD *)v5 + 279) = 1124073472;
    *((_DWORD *)v5 + 278) = 1124073472;
    *((float *)v5 + 338) = 0.625;
    *((float *)v5 + 340) = 0.75;
    *((float *)v5 + 339) = v7;
    *((float *)v5 + 341) = v8;
    *((_DWORD *)v5 + 343) = 1124073472;
    *((_DWORD *)v5 + 342) = 1124073472;
    *((float *)v5 + 402) = 0.75;
    *((float *)v5 + 404) = 0.875;
    *((float *)v5 + 403) = v7;
    *((float *)v5 + 405) = v8;
    *((_DWORD *)v5 + 407) = 1124073472;
    *((_DWORD *)v5 + 406) = 1124073472;
    *((float *)v5 + 466) = 0.875;
    *((float *)v5 + 468) = 1.0;
    *((float *)v5 + 467) = v7;
    *((float *)v5 + 469) = v8;
    v9 = (_DWORD *)((char *)v5 + 1880);
    *((_DWORD *)v5 + 471) = 1124073472;
    v5 = (ClockItem *)((char *)v5 + 32);
    *v9 = 1124073472;
  }
  while ( v6 != 8 );
}


// ===== DATA _ZTV9ClockItem @ 0x437f20 =====
// hex: 00000000000000009d822500818c250035212500392125003d21250015212500
// ===== DATA _ZTV9ClockItem_ptr @ 0x482f88 =====
// hex: 207f4300a00bfa00c89f430028814300187943006c27fa00b8fd3e0008f73e00
