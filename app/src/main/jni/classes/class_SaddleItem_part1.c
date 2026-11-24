// ===== _ZN10SaddleItem13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x25210c =====
void SaddleItem::interactEnemy()
{
  ;
}


// ===== _ZN10SaddleItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x254e08 =====
int __fastcall SaddleItem::hurtEnemy(int a1, int a2, int a3, int a4)
{
  int result; // r0

  result = (*(int (__fastcall **)(int))(*(_DWORD *)a4 + 308))(a4);
  if ( result == 319 )
    return (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)a1 + 92))(a1, a2, a3, a4);
  return result;
}


// ===== _ZN10SaddleItemD2Ev @ 0x258614 =====
// Alternative name is '_ZN10SaddleItemD1Ev'
void __fastcall SaddleItem::~SaddleItem(SaddleItem *this)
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


// ===== _ZN10SaddleItemD0Ev @ 0x258d98 =====
void __fastcall SaddleItem::~SaddleItem(SaddleItem *this)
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


// ===== DATA _ZTV10SaddleItem @ 0x437d40 =====
// hex: 000000000000000015862500998d250035212500392125003d21250051212500
// ===== DATA _ZTV10SaddleItem_ptr @ 0x4830b4 =====
// hex: 407d4300b87a4300280cfa00187a4300c07f430048434300007c43005c27fa00
