// ===== _ZN13HangingEntity15isHangingEntityEv @ 0x287234 =====
int __fastcall HangingEntity::isHangingEntity(HangingEntity *this)
{
  return 1;
}


// ===== _ZN13HangingEntity10isPickableEv @ 0x287238 =====
int __fastcall HangingEntity::isPickable(HangingEntity *this)
{
  return 1;
}


// ===== _ZN13HangingEntityD2Ev @ 0x288340 =====
// Alternative name is '_ZN13HangingEntityD1Ev'
void __fastcall HangingEntity::~HangingEntity(HangingEntity *this)
{
  *(_DWORD *)this = &off_43B588;
  Entity::~Entity(this);
}


// ===== _ZN13HangingEntityD0Ev @ 0x288360 =====
void __fastcall HangingEntity::~HangingEntity(HangingEntity *this)
{
  *(_DWORD *)this = &off_43B588;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13HangingEntity13getBrightnessEf @ 0x2899b4 =====
int __fastcall HangingEntity::getBrightness(HangingEntity *this, int a2, int a3, int a4)
{
  int v4; // r4
  float v5; // s14
  int v6; // s15
  bool v7; // fnf
  float v8; // s14
  bool v9; // nf
  int v10; // s15
  bool v11; // fnf
  float v12; // s14
  TileSource *v13; // r0
  float v14; // s13

  v5 = *((float *)this + 6);
  v6 = (int)v5;
  v7 = v5 < (float)(int)v5;
  v8 = *((float *)this + 8);
  v9 = v7;
  if ( v7 )
    a3 = v6;
  else
    a2 = v6;
  v10 = (int)v8;
  v11 = v8 < (float)(int)v8;
  v12 = *((float *)this + 7);
  v13 = (TileSource *)*((_DWORD *)this + 12);
  if ( v9 )
    a2 = a3 - 1;
  if ( v11 )
    v4 = v10;
  else
    a4 = v10;
  v14 = (float)(int)v12;
  if ( v11 )
    a4 = v4 - 1;
  if ( v12 >= v14 )
    a3 = (int)v12;
  else
    v4 = (int)v12;
  if ( v12 < v14 )
    a3 = v4 - 1;
  return TileSource::getBrightness(v13, a2, a3, a4);
}


// ===== _ZN13HangingEntity10normalTickEv @ 0x28a270 =====
int __fastcall HangingEntity::normalTick(int this)
{
  int v1; // r3
  int v2; // r4
  int v3; // r2

  v1 = *(_DWORD *)(this + 340);
  v2 = this;
  *(_DWORD *)(this + 340) = v1 + 1;
  if ( v1 == 100 && !*(_BYTE *)(*(_DWORD *)(this + 56) + 12) )
  {
    v3 = *(unsigned __int8 *)(this + 321);
    *(_DWORD *)(this + 340) = *(unsigned __int8 *)(*(_DWORD *)(this + 56) + 12);
    if ( !v3 )
    {
      this = (*(int (__fastcall **)(int))(*(_DWORD *)this + 404))(this);
      if ( !this )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 12))(v2);
        return (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 416))(v2);
      }
    }
  }
  return this;
}


// ===== _ZN13HangingEntity18interactWithPlayerEP6Player @ 0x28a2bc =====
int __fastcall HangingEntity::interactWithPlayer(HangingEntity *this, Player *a2)
{
  int v4; // r2
  int v5; // r4

  if ( *((_BYTE *)this + 321) )
    return *((unsigned __int8 *)this + 321) ^ 1;
  v4 = *((_DWORD *)this + 14);
  v5 = *(unsigned __int8 *)(v4 + 12);
  if ( *(_BYTE *)(v4 + 12) )
    return *((unsigned __int8 *)this + 321) ^ 1;
  if ( a2 )
  {
    if ( !*((_DWORD *)a2 + 814)
      || !Player::getSelectedItem(a2)
      || Item::bow != *(_DWORD *)(Player::getSelectedItem(a2) + 4)
      || !Item::bow )
    {
      (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 12))(this);
      (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 356))(this);
      v5 = *((unsigned __int8 *)a2 + 3199);
      if ( !*((_BYTE *)a2 + 3199) )
      {
        v5 = 1;
        (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 416))(this);
      }
    }
  }
  else
  {
    v5 = 1;
    (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 12))(this);
    (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 356))(this);
  }
  return v5;
}


// ===== _ZN13HangingEntity4moveEfff @ 0x28a344 =====
int __fastcall HangingEntity::move(int this, float a2, float a3, float a4)
{
  int v4; // r4

  v4 = this;
  if ( !*(_BYTE *)(*(_DWORD *)(this + 56) + 12)
    && !*(_BYTE *)(this + 321)
    && (float)((float)((float)(a4 * a4) + (float)(a3 * a3)) + (float)(a2 * a2)) > 0.0 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)this + 416))(this);
    return (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 12))(v4);
  }
  return this;
}


// ===== _ZN13HangingEntity4pushEfff @ 0x28a388 =====
int __fastcall HangingEntity::push(int this, float a2, float a3, float a4)
{
  int v4; // r4

  v4 = this;
  if ( !*(_BYTE *)(*(_DWORD *)(this + 56) + 12)
    && !*(_BYTE *)(this + 321)
    && (float)((float)((float)(a4 * a4) + (float)(a3 * a3)) + (float)(a2 * a2)) > 0.0 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)this + 416))(this);
    return (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 12))(v4);
  }
  return this;
}


// ===== _ZN13HangingEntity4hurtER18EntityDamageSourcei @ 0x28a3cc =====
int __fastcall HangingEntity::hurt(int a1, _DWORD *a2)
{
  int v4; // r5
  int v6; // r0

  if ( !*(_BYTE *)(a1 + 321) && !*(_BYTE *)(*(_DWORD *)(a1 + 56) + 12) )
  {
    if ( ((*(void (__fastcall **)(int))(*(_DWORD *)a1 + 12))(a1),
          (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 356))(a1),
          !(*(int (__fastcall **)(_DWORD *))(*a2 + 12))(a2))
      || (v4 = a2[2], (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 308))(v4) != 319)
      || ((*(int (__fastcall **)(int))(*(_DWORD *)v4 + 308))(v4) != 319 ? (v6 = 0) : (v6 = v4), !*(_BYTE *)(v6 + 3199)) )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 416))(a1);
    }
  }
  return 1;
}


// ===== _ZN13HangingEntity8survivesEv @ 0x28c4dc =====
int __fastcall HangingEntity::survives(TileSource **this)
{
  AABB *v1; // r6
  void **Cubes; // r0
  int v6; // r0
  int v7; // r2
  int v8; // r2
  int v9; // r0
  int v10; // r3
  int v11; // r7
  bool v12; // cf
  int v13; // r0
  int v14; // r7
  int v15; // r10
  int v16; // r3
  float v17; // s15
  float v18; // s13
  int v19; // r11
  int v20; // r5
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int Material; // r0
  int v25; // r6
  void **Entities; // r5
  unsigned int v27; // r0
  char *v28; // r0
  void *v29; // r1
  int v30; // r2
  char *v31; // r8
  int v32; // r2
  float v33; // s15
  float v34; // s14
  size_t v35; // r2
  char *v36; // r5
  char *v37; // r9
  int v38; // t1
  int v39; // r2
  float v40; // s15
  float v41; // s14
  float v42; // s15
  int v43; // r2
  float v44; // s15
  float v45; // s14
  int v46; // [sp+4h] [bp-18h]
  int v47; // [sp+8h] [bp-14h]
  int v48; // [sp+Ch] [bp-10h]
  AABB *v49; // [sp+10h] [bp-Ch]
  int v50; // [sp+14h] [bp-8h]

  v1 = (AABB *)(this + 35);
  Cubes = TileSource::getCubes(*(this + 12), (const AABB *)(this + 35), 0, 1);
  if ( *Cubes == Cubes[1] )
  {
    v6 = (*((int (__fastcall **)(TileSource **))*this + 102))(this);
    v7 = (v6 + 15) & (v6 >> 31);
    if ( v6 >= 0 )
      v7 = v6;
    v8 = v7 >> 4;
    if ( v8 < 1 )
      v8 = 1;
    v50 = v8;
    v9 = (*((int (__fastcall **)(TileSource **))*this + 103))(this);
    v10 = (int)*(this + 81);
    v46 = (int)*(this + 82);
    v47 = (int)*(this + 84);
    v11 = v9 + 15;
    v12 = v9 < 0;
    v13 = v9 & ~(v9 >> 31);
    if ( v12 )
      v13 = v11;
    v14 = v13 >> 4;
    if ( v13 >> 4 < 1 )
      v14 = 1;
    if ( v10 == 2 )
    {
      v44 = *((float *)this + 6) - vcvts_n_f32_s32((*((int (__fastcall **)(TileSource **))*this + 102))(this), 5u);
      v45 = (float)(int)v44;
      v46 = (int)v44;
      if ( v44 >= v45 )
        v10 = (int)*(this + 81);
      else
        v43 = (int)v44;
      if ( v44 < v45 )
      {
        v10 = (int)*(this + 81);
        v46 = v43 - 1;
      }
    }
    if ( v10 == 1 )
    {
      v33 = *((float *)this + 8) - vcvts_n_f32_s32((*((int (__fastcall **)(TileSource **))*this + 102))(this), 5u);
      v34 = (float)(int)v33;
      v47 = (int)v33;
      if ( v33 >= v34 )
        v10 = (int)*(this + 81);
      else
        v32 = (int)v33;
      if ( v33 < v34 )
      {
        v10 = (int)*(this + 81);
        v47 = v32 - 1;
      }
    }
    if ( !v10 )
    {
      v40 = *((float *)this + 6) - vcvts_n_f32_s32((*((int (__fastcall **)(TileSource **))*this + 102))(this), 5u);
      v41 = (float)(int)v40;
      v46 = (int)v40;
      if ( v40 >= v41 )
        v10 = (int)*(this + 81);
      else
        v39 = (int)v40;
      if ( v40 < v41 )
      {
        v10 = (int)*(this + 81);
        v46 = v39 - 1;
      }
    }
    if ( v10 == 3 )
    {
      v42 = *((float *)this + 8) - vcvts_n_f32_s32((*((int (__fastcall **)(TileSource **))*this + 102))(this), 5u);
      v47 = (int)v42;
      if ( v42 < (float)(int)v42 )
        v47 = (int)v42 - 1;
    }
    v15 = 0;
    v49 = v1;
    v17 = *((float *)this + 7) - vcvts_n_f32_s32((*((int (__fastcall **)(TileSource **))*this + 103))(this), 5u);
    v18 = (float)(int)v17;
    if ( v17 >= v18 )
      v48 = (int)v17;
    else
      v16 = (int)v17;
    if ( v17 < v18 )
      v48 = v16 - 1;
LABEL_21:
    v19 = 0;
    v20 = v48;
    while ( 1 )
    {
      if ( ((unsigned int)*(this + 81) & 0xFFFFFFFD) != 0 )
      {
        v22 = v20;
        v21 = (int)*(this + 82);
        v23 = v47 + v15;
      }
      else
      {
        v21 = v46 + v15;
        v22 = v20;
        v23 = (int)*(this + 84);
      }
      Material = TileSource::getMaterial(*(this + 12), v21, v22, v23);
      v25 = *(unsigned __int8 *)(Material + 13);
      if ( !*(_BYTE *)(Material + 13) )
        break;
      ++v19;
      ++v20;
      if ( v19 >= v14 )
      {
        Entities = TileSource::getEntities(*(this + 12), (Entity *)this, v49);
        v27 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
        if ( v27 )
        {
          if ( v27 >= 0x40000000 )
            sub_3AC550(v27);
          v28 = (char *)operator new(4 * v27);
          v29 = *Entities;
          v30 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
          v31 = v28;
          if ( v30 )
          {
            v35 = 4 * v30;
            v36 = &v28[v35];
            memmove(v28, v29, v35);
            if ( v31 != v36 )
            {
              v37 = v31;
              while ( 1 )
              {
                v38 = *(_DWORD *)v37;
                v37 += 4;
                if ( (*(int (__fastcall **)(int))(*(_DWORD *)v38 + 320))(v38) )
                  break;
                if ( v36 == v37 )
                  goto LABEL_32;
              }
              if ( v31 )
                operator delete(v31);
              return 0;
            }
          }
LABEL_32:
          if ( v31 )
            operator delete(v31);
        }
        if ( v50 > ++v15 )
          goto LABEL_21;
        return v25;
      }
    }
  }
  return 0;
}


// ===== _ZN13HangingEntity21addAdditionalSaveDataEP11CompoundTag @ 0x28e3dc =====
void __fastcall HangingEntity::addAdditionalSaveData(HangingEntity *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  unsigned int *v12; // r3
  unsigned int *v13; // r3
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r2
  int v21; // r3
  _BYTE v22[4]; // [sp+4h] [bp-Ch] BYREF
  char *v23; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v23, "Direction", v22);
  CompoundTag::putByte((int)a2, (const void **)&v23, *((unsigned __int8 *)this + 324));
  v4 = v23 - 12;
  if ( v23 - 12 != (char *)&dword_FAFC38 )
  {
    v20 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v23, "TileX", v22);
  CompoundTag::putInt((int)a2, (const void **)&v23, *((_DWORD *)this + 82));
  v5 = v23 - 12;
  if ( v23 - 12 != (char *)&dword_FAFC38 )
  {
    v16 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v23, "TileY", v22);
  CompoundTag::putInt((int)a2, (const void **)&v23, *((_DWORD *)this + 83));
  v6 = v23 - 12;
  if ( v23 - 12 != (char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v23, "TileZ", v22);
  CompoundTag::putInt((int)a2, (const void **)&v23, *((_DWORD *)this + 84));
  v7 = v23 - 12;
  if ( v23 - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v7);
  }
  switch ( *((_DWORD *)this + 81) )
  {
    case 0:
      sub_3AC20C(&v23, "Dir", v22);
      CompoundTag::putByte((int)a2, (const void **)&v23, 2);
      v8 = v23 - 12;
      if ( v23 - 12 != (char *)&dword_FAFC38 )
      {
        v9 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        goto LABEL_9;
      }
      break;
    case 1:
      sub_3AC20C(&v23, "Dir", v22);
      CompoundTag::putByte((int)a2, (const void **)&v23, 1);
      v8 = v23 - 12;
      if ( v23 - 12 != (char *)&dword_FAFC38 )
      {
        v13 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v13);
        while ( __strex(v10 - 1, v13) );
        goto LABEL_9;
      }
      break;
    case 2:
      sub_3AC20C(&v23, "Dir", v22);
      CompoundTag::putByte((int)a2, (const void **)&v23, 0);
      v8 = v23 - 12;
      if ( v23 - 12 != (char *)&dword_FAFC38 )
      {
        v12 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v12);
        while ( __strex(v10 - 1, v12) );
        goto LABEL_9;
      }
      break;
    case 3:
      sub_3AC20C(&v23, "Dir", v22);
      CompoundTag::putByte((int)a2, (const void **)&v23, 3);
      v8 = v23 - 12;
      if ( v23 - 12 != (char *)&dword_FAFC38 )
      {
        v11 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v11);
        while ( __strex(v10 - 1, v11) );
LABEL_9:
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v8);
      }
      break;
    default:
      return;
  }
}


// ===== _ZN13HangingEntity11setPositionEiii @ 0x29dd40 =====
_DWORD *__fastcall HangingEntity::setPosition(_DWORD *this, int a2, int a3, int a4)
{
  *(this + 82) = a2;
  *(this + 83) = a3;
  *(this + 84) = a4;
  return this;
}


// ===== _ZN13HangingEntity4initEv @ 0x29dd50 =====
int __fastcall HangingEntity::init(HangingEntity *this)
{
  int v1; // r3
  int result; // r0

  v1 = *(_DWORD *)this;
  *((_DWORD *)this + 42) = 0;
  result = (*(int (__fastcall **)(HangingEntity *, int, int))(v1 + 344))(this, 1056964608, 1056964608);
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 85) = 0;
  return result;
}


// ===== _ZN13HangingEntityC2ER10TileSource @ 0x29dd74 =====
// Alternative name is '_ZN13HangingEntityC1ER10TileSource'
void __fastcall HangingEntity::HangingEntity(HangingEntity *this, TileSource *a2)
{
  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_43B588;
  HangingEntity::init(this);
}


// ===== _ZN13HangingEntityC2ER10TileSourceiiii @ 0x29dda0 =====
// Alternative name is '_ZN13HangingEntityC1ER10TileSourceiiii'
void __fastcall HangingEntity::HangingEntity(HangingEntity *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 82) = a3;
  *((_DWORD *)this + 83) = a4;
  *(_DWORD *)this = &off_43B588;
  *((_DWORD *)this + 84) = a5;
  HangingEntity::init(this);
}


// ===== _ZN13HangingEntity4offsEi @ 0x29dddc =====
int __fastcall HangingEntity::offs(HangingEntity *this, int a2)
{
  if ( a2 == 32 || a2 == 64 )
    return 1056964608;
  else
    return 0;
}


// ===== _ZN13HangingEntity6setDirEi @ 0x29ddf0 =====
int __fastcall HangingEntity::setDir(HangingEntity *this, int a2)
{
  int v3; // r1
  int (*v4)(void); // r3
  int v6; // r9
  float v7; // s19
  int v8; // r0
  unsigned int v9; // r1
  float v10; // s17
  float v11; // s20
  int v12; // r2
  float v13; // s18
  float v14; // s17
  float v15; // s18
  float v16; // s16
  float v17; // s21
  float v18; // s19
  int v19; // r0
  float v20; // s18
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  float v26[3]; // [sp+0h] [bp-1Ch] BYREF
  float v27[4]; // [sp+Ch] [bp-10h] BYREF

  v3 = 90 * a2;
  v4 = *(int (**)(void))(*(_DWORD *)this + 408);
  *((_DWORD *)this + 81) = a2;
  *((float *)this + 21) = (float)v3;
  *((float *)this + 23) = (float)v3;
  v6 = v4();
  v7 = (float)(*(int (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 412))(this);
  v8 = (*(int (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 408))(this);
  v9 = a2 & 0xFFFFFFFD;
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    v17 = 0.0625;
    v11 = (float)v8 * 0.03125;
    v18 = v7 * 0.03125;
    v14 = (float)*((int *)this + 82) + 0.5;
    v15 = (float)*((int *)this + 83) + 0.5;
    v16 = (float)*((int *)this + 84) + 0.5;
  }
  else
  {
    v10 = (float)*((int *)this + 82);
    v11 = 0.0625;
    v12 = Direction::DIRECTION_OPPOSITE[a2];
    v13 = (float)*((int *)this + 83);
    *((float *)this + 23) = (float)(90 * v12);
    *((float *)this + 21) = (float)(90 * v12);
    v14 = v10 + 0.5;
    v15 = v13 + 0.5;
    v16 = (float)*((int *)this + 84) + 0.5;
    v17 = (float)v6 * 0.03125;
    v18 = v7 * 0.03125;
    if ( a2 == 2 )
    {
      v16 = v16 - 0.5625;
      goto LABEL_4;
    }
  }
  if ( a2 == 1 )
  {
    v14 = v14 - 0.5625;
    v22 = (*(int (__fastcall **)(HangingEntity *, unsigned int))(*(_DWORD *)this + 408))(this, v9);
    v16 = v16 + COERCE_FLOAT(HangingEntity::offs(this, v22));
    goto LABEL_9;
  }
LABEL_4:
  if ( a2 )
  {
    if ( a2 == 3 )
    {
      v14 = v14 + 0.5625;
      v24 = (*(int (__fastcall **)(HangingEntity *, unsigned int))(*(_DWORD *)this + 408))(this, v9);
      v16 = v16 - COERCE_FLOAT(HangingEntity::offs(this, v24));
      goto LABEL_9;
    }
  }
  else
  {
    v16 = v16 + 0.5625;
  }
  if ( a2 == 2 )
  {
    v25 = (*(int (__fastcall **)(HangingEntity *, unsigned int))(*(_DWORD *)this + 408))(this, v9);
    v14 = v14 - COERCE_FLOAT(HangingEntity::offs(this, v25));
  }
  else if ( !a2 )
  {
    v23 = (*(int (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 408))(this);
    v14 = v14 + COERCE_FLOAT(HangingEntity::offs(this, v23));
  }
LABEL_9:
  v19 = (*(int (__fastcall **)(HangingEntity *))(*(_DWORD *)this + 412))(this);
  v20 = v15 + COERCE_FLOAT(HangingEntity::offs(this, v19));
  (*(void (__fastcall **)(HangingEntity *, float, _DWORD, float))(*(_DWORD *)this + 16))(
    this,
    COERCE_FLOAT(LODWORD(v14)),
    LODWORD(v20),
    COERCE_FLOAT(LODWORD(v16)));
  v26[1] = (float)(v20 - v18) + 0.03125;
  v26[0] = (float)(v14 + 0.03125) - v17;
  v26[2] = (float)(v16 + 0.03125) - v11;
  v27[0] = (float)(v14 + v17) + -0.03125;
  v27[2] = (float)(v16 + v11) + -0.03125;
  v27[1] = (float)(v18 + -0.03125) + v20;
  return AABB::set((int)this + 140, v26, v27);
}


// ===== _ZN13HangingEntity22readAdditionalSaveDataEPK11CompoundTag @ 0x29e06c =====
int __fastcall HangingEntity::readAdditionalSaveData(HangingEntity *this, const CompoundTag *a2)
{
  _BOOL4 v4; // r9
  char *v5; // r0
  int v6; // r9
  char *v7; // r0
  int Byte; // r0
  char *v9; // r2
  char *v10; // r3
  bool v11; // zf
  unsigned int *v12; // r2
  int v13; // r1
  int Int; // r0
  char *v15; // r2
  char *v16; // r3
  int v17; // r0
  char *v18; // r2
  char *v19; // r3
  int v20; // r0
  char *v21; // r2
  char *v22; // r3
  unsigned int *v24; // r2
  int v25; // r1
  unsigned int *v26; // r2
  int v27; // r1
  unsigned int *v28; // r2
  int v29; // r1
  unsigned int *v30; // r2
  int v31; // r1
  unsigned int *v32; // r3
  int v33; // r2
  int v34; // [sp+4h] [bp+0h] BYREF
  const void *v35[2]; // [sp+Ch] [bp+8h] BYREF

  sub_3AC20C(v35, "Direction", &v34);
  v4 = CompoundTag::contains((int)a2, v35);
  v5 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v35, "Direction", &v34);
    Byte = CompoundTag::getByte((int)a2, v35);
    v9 = (char *)v35[0];
    v10 = (char *)v35[0] - 12;
    v11 = (char *)v35[0] - 12 == (char *)&dword_FAFC38;
    *((_DWORD *)this + 81) = Byte;
    if ( !v11 )
    {
      v12 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v10);
    }
  }
  else
  {
    sub_3AC20C(v35, "Dir", &v34);
    v6 = CompoundTag::getByte((int)a2, v35);
    v7 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v32 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v7);
    }
    switch ( v6 )
    {
      case 0:
        *((_DWORD *)this + 81) = 2;
        break;
      case 1:
        *((_DWORD *)this + 81) = 1;
        break;
      case 2:
        *((_DWORD *)this + 81) = 0;
        break;
      case 3:
        *((_DWORD *)this + 81) = 3;
        break;
      default:
        break;
    }
  }
  sub_3AC20C(v35, "TileX", &v34);
  Int = CompoundTag::getInt((int)a2, v35);
  v15 = (char *)v35[0];
  v16 = (char *)v35[0] - 12;
  v11 = (char *)v35[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 82) = Int;
  if ( !v11 )
  {
    v30 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v35, "TileY", &v34);
  v17 = CompoundTag::getInt((int)a2, v35);
  v18 = (char *)v35[0];
  v19 = (char *)v35[0] - 12;
  v11 = (char *)v35[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 83) = v17;
  if ( !v11 )
  {
    v28 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v35, "TileZ", &v34);
  v20 = CompoundTag::getInt((int)a2, v35);
  v21 = (char *)v35[0];
  v22 = (char *)v35[0] - 12;
  v11 = (char *)v35[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 84) = v20;
  if ( !v11 )
  {
    v26 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v22);
  }
  return HangingEntity::setDir(this, *((_DWORD *)this + 81));
}


// ===== DATA _ZTV13HangingEntity @ 0x43b580 =====
// hex: 00000000000000004183280061832800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13HangingEntity_ptr @ 0x48168c =====
// hex: 80b54300e8914200109a4200387b420090954200a08e4200fcf8f90078fbf900
