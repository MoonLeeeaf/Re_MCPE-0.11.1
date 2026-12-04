// ===== _ZN8Minecart10isPushableEv @ 0x15cde4 =====
int __fastcall Minecart::isPushable(Minecart *this)
{
  return 1;
}


// ===== _ZN8Minecart10isPickableEv @ 0x15cdf4 =====
int __fastcall Minecart::isPickable(Minecart *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN8Minecart16activateMinecartEiiib @ 0x15ce00 =====
void __fastcall Minecart::activateMinecart(Minecart *this, int a2, int a3, int a4, bool a5)
{
  ;
}


// ===== _ZN8Minecart19getShadowHeightOffsEv @ 0x15ce04 =====
int __fastcall Minecart::getShadowHeightOffs(Minecart *this)
{
  return 0;
}


// ===== _ZN8Minecart6removeEv @ 0x15e734 =====
// attributes: thunk
int __fastcall Minecart::remove(Minecart *this)
{
  return Entity::remove(this);
}


// ===== _ZN8Minecart4pushEfff @ 0x15e738 =====
// attributes: thunk
int __fastcall Minecart::push(Minecart *this, float a2, float a3, float a4)
{
  return Entity::push(this, a2, a3, a4);
}


// ===== _ZN8Minecart15canInteractWithEP6Player @ 0x15f278 =====
int __fastcall Minecart::canInteractWith(Minecart *this, Player *a2)
{
  if ( a2 && !Entity::isRiding(a2) )
    return (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 232))(a2);
  else
    return 0;
}


// ===== _ZN8Minecart4pushEP6Entity @ 0x16163c =====
float *__fastcall Minecart::push(float *this, Entity *a2)
{
  float *v2; // r4
  float v4; // s12
  float v5; // s13
  float v6; // s14
  float v7; // s14
  float v8; // s14
  float v9; // s15
  float v10; // s19
  float v11; // s18
  float v12; // s19
  float v13; // s18
  float v14; // s11
  float v15; // s13
  float v16; // s14
  float v17; // s7
  float v18; // s11
  float v19; // s16
  float v20; // s15
  float v21; // s13
  float v22; // s12
  float v23; // s14
  float v24; // s10
  float v25; // s14
  float v26; // s12
  float v27; // s13
  float v28; // s16
  float v29; // s20
  float v30; // s17
  float v31; // s21
  void (__fastcall *v32)(float *, _DWORD, _DWORD, _DWORD); // r5
  float v33; // s20
  float v34; // s17
  float v35; // s13
  int (__fastcall *v36)(Entity *, _DWORD, _DWORD, _DWORD); // r4
  float v37; // s16
  float v38; // s13
  int (__fastcall *v39)(float *, _DWORD, _DWORD, _DWORD); // r5
  float v40; // s14
  float v41; // s15
  float v42; // s13
  int (__fastcall *v43)(Entity *, _DWORD, _DWORD, _DWORD); // r5
  float v44; // s14
  float v45; // s15

  v2 = this;
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    this = (float *)Entity::isRider((Entity *)this, a2);
    if ( !this )
    {
      this = (float *)Entity::isMob(a2);
      if ( this )
      {
        this = (float *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2);
        if ( this != (float *)"/linker" )
        {
          this = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)v2 + 408))(v2);
          if ( !this && (float)((float)(v2[18] * v2[18]) + (float)(v2[20] * v2[20])) > 0.01 )
          {
            this = (float *)Entity::isRide((Entity *)v2);
            if ( !this )
            {
              this = (float *)Entity::isRiding((Entity *)v2);
              if ( !this )
                this = (float *)(*(int (__fastcall **)(Entity *, float *))(*(_DWORD *)a2 + 100))(a2, v2);
            }
          }
        }
      }
      v4 = *((float *)a2 + 6) - v2[6];
      v5 = *((float *)a2 + 8) - v2[8];
      v6 = (float)(v4 * v4) + (float)(v5 * v5);
      if ( v6 >= 0.0001 )
      {
        v7 = sqrt(v6);
        v8 = 1.0 / v7;
        v9 = (float)(1.0 - v2[52]) * 0.05;
        v10 = (float)(v9 * v4) * v8;
        v11 = (float)(v9 * v5) * v8;
        if ( v8 > 1.0 )
          v8 = 1.0;
        v12 = v10 * v8;
        v13 = v11 * v8;
        this = (float *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2);
        if ( this == (float *)&dword_54 )
        {
          v14 = *((float *)a2 + 6) - v2[6];
          v15 = *((float *)a2 + 8) - v2[8];
          v16 = sqrt((float)((float)(v14 * v14) + (float)(v15 * v15)));
          if ( v16 < 0.0001 )
          {
            v18 = Vec3::ZERO;
            v17 = flt_F5AE20;
            v19 = flt_F5AE24;
          }
          else
          {
            v17 = 0.0;
            v18 = (float)(1.0 / v16) * v14;
            v19 = (float)(1.0 / v16) * v15;
          }
          v20 = (float)(0.017453 * v2[21]) * 10430.0;
          v21 = Mth::_sin[(unsigned __int16)(int)v20];
          v22 = Mth::_sin[(unsigned __int16)(int)(float)(v20 + 16384.0)];
          v23 = sqrt((float)((float)(v21 * v21) + (float)(v22 * v22)));
          if ( v23 < 0.0001 )
          {
            v26 = Vec3::ZERO;
            v24 = flt_F5AE20;
            v27 = flt_F5AE24;
          }
          else
          {
            v24 = 0.0;
            v25 = 1.0 / v23;
            v26 = v25 * v22;
            v27 = v25 * v21;
          }
          if ( fabsf((float)((float)(v26 * v18) + (float)(v24 * v17)) + (float)(v27 * v19)) >= 0.8 )
          {
            v28 = *((float *)a2 + 18);
            v29 = v2[18];
            v30 = *((float *)a2 + 20);
            v31 = v2[20];
            if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 408))(a2) != 2
              || (*(int (__fastcall **)(float *))(*(_DWORD *)v2 + 408))(v2) == 2 )
            {
              if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 408))(a2) != 2
                && (*(int (__fastcall **)(float *))(*(_DWORD *)v2 + 408))(v2) == 2 )
              {
                v42 = *((float *)a2 + 20);
                v43 = *(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 204);
                *((float *)a2 + 18) = *((float *)a2 + 18) * 0.2;
                v44 = v2[18];
                *((float *)a2 + 20) = v42 * 0.2;
                this = (float *)v43(a2, v12 + v44, 0, v13 + v2[20]);
                v45 = v2[20] * 0.95;
                v2[18] = v2[18] * 0.95;
                v2[20] = v45;
              }
              else
              {
                v32 = *(void (__fastcall **)(float *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 204);
                v33 = (float)(v29 + v28) * 0.5;
                v34 = (float)(v31 + v30) * 0.5;
                v35 = v2[18] * 0.2;
                v2[20] = v2[20] * 0.2;
                v2[18] = v35;
                v32(v2, v33 - v12, 0, v34 - v13);
                v36 = *(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 204);
                v37 = *((float *)a2 + 20) * 0.2;
                *((float *)a2 + 18) = *((float *)a2 + 18) * 0.2;
                *((float *)a2 + 20) = v37;
                return (float *)v36(a2, v12 + v33, 0, v13 + v34);
              }
            }
            else
            {
              v38 = v2[20];
              v39 = *(int (__fastcall **)(float *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 204);
              v2[18] = v2[18] * 0.2;
              v40 = *((float *)a2 + 18);
              v2[20] = v38 * 0.2;
              this = (float *)v39(v2, v40 - v12, 0, *((float *)a2 + 20) - v13);
              v41 = *((float *)a2 + 20) * 0.95;
              *((float *)a2 + 18) = *((float *)a2 + 18) * 0.95;
              *((float *)a2 + 20) = v41;
            }
          }
        }
        else
        {
          (*(void (__fastcall **)(float *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 204))(v2, -v12, 0, -v13);
          return (float *)(*(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 204))(
                            a2,
                            v12 * 0.25,
                            0,
                            v13 * 0.25);
        }
      }
    }
  }
  return this;
}


// ===== _ZN8MinecartD2Ev @ 0x161f54 =====
// Alternative name is '_ZN8MinecartD1Ev'
void __fastcall Minecart::~Minecart(Minecart *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 82);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_429600;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Entity::~Entity(this);
}


// ===== _ZN8MinecartD0Ev @ 0x162348 =====
void __fastcall Minecart::~Minecart(Minecart *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 82);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_429600;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN8Minecart15getInteractTextEP6Player @ 0x163fa4 =====
Minecart *__fastcall Minecart::getInteractText(Minecart *this, Player *a2)
{
  int *v3; // r4
  int *v4; // r6
  int v5; // r5
  int v6; // t1
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  unsigned int *v11; // r5
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  int v15; // [sp+0h] [bp-18h] BYREF
  int v16; // [sp+8h] [bp-10h] BYREF
  void *v17; // [sp+Ch] [bp-Ch] BYREF
  int *v18; // [sp+10h] [bp-8h]
  int v19; // [sp+14h] [bp-4h]

  sub_3AC20C(&v16, "action.interact.ride.minecart", &v15);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  I18n::get(this, &v16, &v17);
  v3 = (int *)v17;
  v4 = v18;
  if ( v17 == v18 )
  {
    v8 = v17;
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v7);
      }
    }
    while ( v4 != v3 );
    v8 = v17;
  }
  if ( v8 )
    operator delete(v8);
  v9 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  return this;
}


// ===== _ZN8Minecart6lerpToERK4Vec3RK4Vec2i @ 0x16a038 =====
int __fastcall Minecart::lerpTo(int a1, int *a2, int *a3, int a4)
{
  return MovementInterpolator::lerpTo((_DWORD *)(a1 + 332), a2, a3, a4);
}


// ===== _ZN8Minecart14createMinecartER10TileSourcefffi @ 0x177b80 =====
Minecart *__fastcall Minecart::createMinecart(Minecart *this, TileSource *a2, float a3, float a4, float a5, int a6)
{
  MinecartRideable *v10; // r5

  v10 = (MinecartRideable *)operator new(0x168u);
  MinecartRideable::MinecartRideable(v10, a2, a3, a4, a5);
  *(_DWORD *)this = v10;
  return this;
}


// ===== _ZN8Minecart7destroyEP6Entity @ 0x177bb4 =====
int __fastcall Minecart::destroy(Minecart *this, Entity *a2)
{
  int (__fastcall *v3)(Minecart *, _BYTE *, _DWORD); // r6
  _BYTE v5[16]; // [sp+0h] [bp-10h] BYREF

  (*(void (__fastcall **)(Minecart *, Entity *))(*(_DWORD *)this + 12))(this, a2);
  v3 = *(int (__fastcall **)(Minecart *, _BYTE *, _DWORD))(*(_DWORD *)this + 280);
  ItemInstance::ItemInstance((ItemInstance *)v5, (const Item *)Item::minecart, 1);
  return v3(this, v5, 0);
}


// ===== _ZN8Minecart6getPosER4Vec3fff @ 0x177bec =====
int __fastcall Minecart::getPos(int a1, float *a2, float a3, int a4, float a5)
{
  int v5; // r7
  TileSource *v6; // r8
  float v7; // s17
  float v8; // s15
  BaseRailTile *v11; // r0
  float v12; // s13
  int v13; // s6
  int v14; // r5
  float v15; // s14
  int v16; // r4
  int v17; // r1
  int result; // r0
  int isUsesDataBit; // r0
  int v20; // r6
  int *v21; // r6
  float v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r1
  float v27; // s10
  float v28; // s14
  float v29; // s9
  float v30; // s13
  float v31; // s11
  float v32; // s13
  float v33; // s15
  float v34; // s16
  float v35; // s14
  float v36; // s11
  float v37; // s10
  int v38; // [sp+0h] [bp-28h]
  unsigned __int8 v39; // [sp+8h] [bp-20h] BYREF
  unsigned __int8 v40; // [sp+9h] [bp-1Fh]
  float v41; // [sp+10h] [bp-18h]
  int v42; // [sp+14h] [bp-14h]
  int v43; // [sp+18h] [bp-10h]
  int v44; // [sp+1Ch] [bp-Ch]
  int v45; // [sp+20h] [bp-8h]
  int v46; // [sp+24h] [bp-4h]

  v7 = a3;
  v8 = *(float *)&a4;
  v11 = *(BaseRailTile **)(a1 + 48);
  v12 = (float)(int)a3;
  v13 = (int)*(float *)&a4;
  v14 = (int)*(float *)&a4;
  if ( a3 >= v12 )
    v6 = (TileSource *)(int)a3;
  else
    a4 = (int)a3;
  v15 = (float)(int)a5;
  if ( a3 < v12 )
    v6 = (TileSource *)(a4 - 1);
  if ( v8 < (float)v13 )
    --v14;
  v16 = v14 - 1;
  if ( a5 >= v15 )
    v5 = (int)a5;
  else
    a4 = (int)a5;
  if ( a5 < v15 )
    v5 = a4 - 1;
  if ( !BaseRailTile::isRail(v11, v6, v14 - 1, v5, v38) )
    v16 = v14;
  TileSource::getTileAndData((TileSource *)&v39, *(_DWORD *)(a1 + 48), (int)v6, v16);
  result = BaseRailTile::isRail((BaseRailTile *)v39, v17);
  if ( result )
  {
    isUsesDataBit = BaseRailTile::isUsesDataBit((BaseRailTile *)Tile::tiles[v39]);
    v20 = v40;
    if ( isUsesDataBit )
      v20 = v40 & 7;
    v21 = (int *)((char *)&Minecart::EXITS + 24 * v20);
    v22 = *(float *)v21;
    v23 = v21[1];
    v24 = v21[2];
    v25 = v21[3];
    v21 += 4;
    v41 = v22;
    v42 = v23;
    v43 = v24;
    v44 = v25;
    v26 = v21[1];
    v45 = *v21;
    v46 = v26;
    v27 = (float)((float)((float)SLODWORD(v22) * 0.5) + 0.5) + (float)(int)v6;
    v28 = (float)((float)((float)v42 * 0.5) + 0.5) + (float)v16;
    v29 = (float)((float)((float)((float)v25 * 0.5) + 0.5) + (float)(int)v6) - v27;
    v30 = (float)((float)((float)((float)v45 * 0.5) + 0.5) + (float)v16) - v28;
    v31 = (float)((float)((float)v24 * 0.5) + 0.5) + (float)v5;
    v32 = v30 + v30;
    v33 = (float)((float)((float)((float)v26 * 0.5) + 0.5) + (float)v5) - v31;
    if ( v29 == 0.0 )
    {
      v34 = a5 - (float)v5;
    }
    else
    {
      if ( v33 == 0.0 )
      {
        v34 = v7 - (float)(int)v6;
      }
      else
      {
        v34 = a5 - v31;
        v7 = (float)((float)(v7 - v27) * v29) + (float)((float)(a5 - v31) * v33);
      }
      if ( v33 != 0.0 )
        v34 = v7 + v7;
    }
    result = 1;
    v35 = v28 + (float)(v34 * v32);
    v36 = v31 + (float)(v34 * v33);
    if ( v32 < 0.0 )
      v33 = 1.0;
    a2[2] = v36;
    v37 = v27 + (float)(v34 * v29);
    if ( v32 < 0.0 )
      v35 = v35 + v33;
    *a2 = v37;
    if ( v32 > 0.0 )
      v35 = v35 + 0.5;
    a2[1] = v35;
  }
  return result;
}


// ===== _ZN8Minecart10getPosOffsER4Vec3ffff @ 0x177e08 =====
int __fastcall Minecart::getPosOffs(int a1, float *a2, float a3, float a4, float a5, float a6)
{
  TileSource *v6; // r7
  int v7; // r8
  float *v9; // r9
  BaseRailTile *v11; // r0
  int v12; // s13
  int v13; // r5
  float v14; // s15
  float v15; // s14
  int v16; // r4
  int v17; // r1
  int result; // r0
  int isUsesDataBit; // r0
  int v20; // lr
  int v21; // r5
  bool v22; // cc
  float v23; // s11
  int *v24; // r5
  int v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int *v29; // r5
  int v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r1
  int v34; // r5
  float v35; // s12
  float v36; // s13
  float v37; // s14
  float v38; // s17
  float v39; // s16
  float v40; // s14
  int v41; // r5
  float v42; // s14
  float v43; // s14
  float v44; // s14
  int v45; // [sp+0h] [bp-28h]
  unsigned __int8 v46; // [sp+8h] [bp-20h] BYREF
  unsigned __int8 v47; // [sp+9h] [bp-1Fh]
  int v48; // [sp+10h] [bp-18h]
  int v49; // [sp+14h] [bp-14h]
  int v50; // [sp+18h] [bp-10h]
  int v51; // [sp+1Ch] [bp-Ch]
  int v52; // [sp+20h] [bp-8h]
  int v53; // [sp+24h] [bp-4h]

  v9 = a2;
  v11 = *(BaseRailTile **)(a1 + 48);
  v12 = (int)a4;
  if ( a3 >= (float)(int)a3 )
    v6 = (TileSource *)(int)a3;
  else
    a2 = (float *)(int)a3;
  v13 = (int)a4;
  LODWORD(v14) = (int)a5;
  if ( a3 < (float)(int)a3 )
    v6 = (TileSource *)((char *)a2 - 1);
  v15 = (float)SLODWORD(v14);
  if ( a4 < (float)v12 )
    v13 = v12 - 1;
  v16 = v13 - 1;
  if ( a5 >= v15 )
    v7 = (int)a5;
  else
    a2 = (float *)(int)a5;
  if ( a5 < v15 )
    v7 = (int)a2 - 1;
  if ( !BaseRailTile::isRail(v11, v6, v13 - 1, v7, v45) )
    v16 = v13;
  TileSource::getTileAndData((TileSource *)&v46, *(_DWORD *)(a1 + 48), (int)v6, v16);
  result = BaseRailTile::isRail((BaseRailTile *)v46, v17);
  if ( result )
  {
    isUsesDataBit = BaseRailTile::isUsesDataBit((BaseRailTile *)Tile::tiles[v46]);
    v21 = v47;
    if ( isUsesDataBit )
    {
      v21 = v47 & 7;
      v47 &= 7u;
    }
    v22 = (unsigned __int8)(v21 - 2) > 3u;
    v23 = (float)v16;
    v24 = (int *)((char *)&Minecart::EXITS + 24 * v21);
    v25 = *v24;
    v26 = v24[1];
    v27 = v24[2];
    v28 = v24[3];
    v29 = v24 + 4;
    if ( !v22 )
      v14 = 1.0;
    v48 = v25;
    v49 = v26;
    v50 = v27;
    v51 = v28;
    v30 = v29[1];
    v52 = *v29;
    v53 = v30;
    v31 = v28;
    if ( !v22 )
      v23 = v23 + v14;
    v32 = v48;
    v33 = v50;
    v34 = v53 - v50;
    v35 = (float)(v51 - v48);
    v36 = (float)(v53 - v50);
    v37 = sqrt((float)((float)(v35 * v35) + (float)(v36 * v36)));
    v38 = a3 + (float)((float)(v35 / v37) * a6);
    v39 = a5 + (float)((float)(v36 / v37) * a6);
    if ( !v49 )
      goto LABEL_35;
    v40 = (float)(int)v38;
    if ( v38 >= v40 )
      v34 = (int)v38;
    else
      v20 = (int)v38;
    if ( v38 < v40 )
      v34 = v20 - 1;
    v41 = v34 - (_DWORD)v6;
    if ( v48 != v41 )
      goto LABEL_35;
    v42 = (float)(int)v39;
    if ( v39 >= v42 )
      v32 = (int)v39;
    else
      v41 = (int)v39;
    if ( v39 < v42 )
      v32 = v41 - 1;
    if ( v50 == v32 - v7 )
    {
      v23 = v23 + (float)v49;
    }
    else
    {
LABEL_35:
      if ( v52 )
      {
        v43 = (float)(int)v38;
        if ( v38 >= v43 )
          v33 = (int)v38;
        else
          v20 = (int)v38;
        if ( v38 < v43 )
          v33 = v20 - 1;
        if ( v51 == v33 - (_DWORD)v6 )
        {
          v44 = (float)(int)v39;
          if ( v39 >= v44 )
            v31 = (int)v39;
          else
            v33 = (int)v39;
          if ( v39 < v44 )
            v31 = v33 - 1;
          if ( v53 == v31 - v7 )
            v23 = v23 + (float)v52;
        }
      }
    }
    return Minecart::getPos(a1, v9, v38, SLODWORD(v23), v39);
  }
  return result;
}


// ===== _ZN8Minecart9setDamageEf @ 0x178034 =====
int __fastcall Minecart::setDamage(Minecart *this, float a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x13u);
  if ( result && *(float *)(result + 8) != a2 )
  {
    *(float *)(result + 8) = a2;
    v5 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN8Minecart9getDamageEv @ 0x17807c =====
int __fastcall Minecart::getDamage(Minecart *this)
{
  return SynchedEntityData::getFloat((Minecart *)((char *)this + 8), 0x13u);
}


// ===== _ZN8Minecart11setHurtTimeEi @ 0x178084 =====
int __fastcall Minecart::setHurtTime(Minecart *this, int a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x11u);
  if ( result && *(_DWORD *)(result + 8) != a2 )
  {
    *(_DWORD *)(result + 8) = a2;
    v5 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN8Minecart11getHurtTimeEv @ 0x1780b8 =====
int __fastcall Minecart::getHurtTime(Minecart *this)
{
  return SynchedEntityData::getInt((Minecart *)((char *)this + 8), 0x11u);
}


// ===== _ZN8Minecart10setHurtDirEi @ 0x1780c0 =====
int __fastcall Minecart::setHurtDir(Minecart *this, int a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x12u);
  if ( result && *(_DWORD *)(result + 8) != a2 )
  {
    *(_DWORD *)(result + 8) = a2;
    v5 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN8Minecart10getHurtDirEv @ 0x1780f4 =====
int __fastcall Minecart::getHurtDir(Minecart *this)
{
  return SynchedEntityData::getInt((Minecart *)((char *)this + 8), 0x12u);
}


// ===== _ZN8Minecart11animateHurtEv @ 0x1780fc =====
int __fastcall Minecart::animateHurt(Minecart *this)
{
  int HurtDir; // r0
  float v3; // s16
  float v4; // s14

  HurtDir = Minecart::getHurtDir(this);
  Minecart::setHurtDir(this, -HurtDir);
  Minecart::setHurtTime(this, 10);
  v3 = COERCE_FLOAT(Minecart::getDamage(this));
  v4 = COERCE_FLOAT(Minecart::getDamage(this));
  return Minecart::setDamage(this, v3 + (float)(v4 * 10.0));
}


// ===== _ZN8Minecart21getDefaultDisplayTileEv @ 0x178148 =====
int __fastcall Minecart::getDefaultDisplayTile(Minecart *this)
{
  return 0;
}


// ===== _ZN8Minecart21getDefaultDisplayDataEv @ 0x17814c =====
int __fastcall Minecart::getDefaultDisplayData(Minecart *this)
{
  return 0;
}


// ===== _ZN8Minecart23getDefaultDisplayOffsetEv @ 0x178150 =====
int __fastcall Minecart::getDefaultDisplayOffset(Minecart *this)
{
  return 6;
}


// ===== _ZN8Minecart16hasCustomDisplayEv @ 0x178154 =====
bool __fastcall Minecart::hasCustomDisplay(Minecart *this)
{
  return SynchedEntityData::getByte((Minecart *)((char *)this + 8), 0x16u) == 1;
}


// ===== _ZN8Minecart14getDisplayTileEv @ 0x178168 =====
int __fastcall Minecart::getDisplayTile(Minecart *this)
{
  unsigned __int16 Int; // r0

  if ( !Minecart::hasCustomDisplay(this) )
    return Minecart::getDefaultDisplayTile(this);
  Int = SynchedEntityData::getInt((Minecart *)((char *)this + 8), 0x14u);
  if ( (unsigned int)Int - 1 > 0xFD )
    return 0;
  else
    return Tile::tiles[Int];
}


// ===== _ZN8Minecart14getDisplayDataEv @ 0x1781a8 =====
int __fastcall Minecart::getDisplayData(Minecart *this)
{
  if ( Minecart::hasCustomDisplay(this) )
    return (int)SynchedEntityData::getInt((Minecart *)((char *)this + 8), 0x14u) >> 16;
  else
    return Minecart::getDefaultDisplayData(this);
}


// ===== _ZN8Minecart16getDisplayOffsetEv @ 0x1781cc =====
int __fastcall Minecart::getDisplayOffset(Minecart *this)
{
  if ( Minecart::hasCustomDisplay(this) )
    return SynchedEntityData::getInt((Minecart *)((char *)this + 8), 0x15u);
  else
    return Minecart::getDefaultDisplayOffset(this);
}


// ===== _ZN8Minecart21addAdditionalSaveDataEP11CompoundTag @ 0x1787d4 =====
void __fastcall Minecart::addAdditionalSaveData(Minecart *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  int DisplayTile; // r2
  void *v7; // r0
  int DisplayData; // r0
  void *v9; // r0
  int DisplayOffset; // r0
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v23[2]; // [sp+Ch] [bp-8h] BYREF

  if ( Minecart::hasCustomDisplay(this) )
  {
    sub_3AC20C(v23, "CustomDisplayTile", v22);
    CompoundTag::putBoolean(a2, v23, 1);
    v5 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v23[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v5);
    }
    sub_3AC20C(v23, "DisplayTile", v22);
    DisplayTile = Minecart::getDisplayTile(this);
    if ( DisplayTile )
      DisplayTile = *(unsigned __int8 *)(Minecart::getDisplayTile(this) + 68);
    CompoundTag::putInt(a2, v23, DisplayTile);
    v7 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
    {
      v20 = (unsigned int *)(v23[0] - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v7);
    }
    sub_3AC20C(v23, "DisplayData", v22);
    DisplayData = Minecart::getDisplayData(this);
    CompoundTag::putInt(a2, v23, DisplayData);
    v9 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v23[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(v23, "DisplayOffset", v22);
    DisplayOffset = Minecart::getDisplayOffset(this);
    CompoundTag::putInt(a2, v23, DisplayOffset);
    v11 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
    {
      v12 = (unsigned int *)(v23[0] - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
  }
  if ( *(_DWORD *)(*((_DWORD *)this + 82) - 12) )
  {
    sub_3AC20C(v23, "CustomName", v22);
    CompoundTag::putString(a2, v23, (char *)this + 328);
    v4 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
    {
      v14 = (unsigned int *)(v23[0] - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v4);
    }
  }
}


// ===== _ZN8Minecart16setCustomDisplayEb @ 0x1789a4 =====
unsigned __int8 *__fastcall Minecart::setCustomDisplay(Minecart *this, int a2)
{
  unsigned __int8 *result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = (unsigned __int8 *)SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x16u);
  if ( result && a2 != result[7] )
  {
    result[7] = a2;
    v5 = result[5];
    result[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN8Minecart14setDisplayTileEi @ 0x1789d8 =====
unsigned __int8 *__fastcall Minecart::setDisplayTile(Minecart *this, unsigned __int16 a2)
{
  int v3; // r5
  int v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2

  v3 = a2 | (Minecart::getDisplayData(this) << 16);
  v4 = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x14u);
  if ( v4 && v3 != *(_DWORD *)(v4 + 8) )
  {
    *(_DWORD *)(v4 + 8) = v3;
    v5 = *(unsigned __int8 *)(v4 + 5);
    *(_BYTE *)(v4 + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return Minecart::setCustomDisplay(this, 1);
}


// ===== _ZN8Minecart14setDisplayDataEi @ 0x178a24 =====
unsigned __int8 *__fastcall Minecart::setDisplayData(Minecart *this, int a2)
{
  int DisplayTile; // r0
  int v5; // r3
  int v6; // r5
  int v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r1
  unsigned int v10; // r2

  DisplayTile = Minecart::getDisplayTile(this);
  if ( DisplayTile )
    v5 = *(unsigned __int8 *)(DisplayTile + 68);
  else
    v5 = 0;
  v6 = v5 | (a2 << 16);
  v7 = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x14u);
  if ( v7 && v6 != *(_DWORD *)(v7 + 8) )
  {
    *(_DWORD *)(v7 + 8) = v6;
    v8 = *(unsigned __int8 *)(v7 + 5);
    *(_BYTE *)(v7 + 6) = 1;
    v9 = *((unsigned __int8 *)this + 20);
    v10 = *((unsigned __int8 *)this + 21);
    if ( v8 < v9 )
      LOBYTE(v9) = v8;
    *((_BYTE *)this + 20) = v9;
    if ( v8 < v10 )
      LOBYTE(v8) = v10;
    *((_BYTE *)this + 21) = v8;
  }
  return Minecart::setCustomDisplay(this, 1);
}


// ===== _ZN8Minecart16setDisplayOffsetEi @ 0x178a78 =====
unsigned __int8 *__fastcall Minecart::setDisplayOffset(Minecart *this, int a2)
{
  int v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2

  v4 = SynchedEntityData::_get((Minecart *)((char *)this + 8), 0x15u);
  if ( v4 && *(_DWORD *)(v4 + 8) != a2 )
  {
    *(_DWORD *)(v4 + 8) = a2;
    v5 = *(unsigned __int8 *)(v4 + 5);
    *(_BYTE *)(v4 + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return Minecart::setCustomDisplay(this, 1);
}


// ===== _ZN8Minecart22readAdditionalSaveDataEPK11CompoundTag @ 0x178ab8 =====
void __fastcall Minecart::readAdditionalSaveData(Minecart *this, const CompoundTag *a2)
{
  int Boolean; // r10
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r0
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  _DWORD *String; // r0
  void *v13; // r2
  int v14; // r10
  _BOOL4 v15; // r10
  unsigned __int16 Int; // r0
  void *v17; // r0
  int v18; // r0
  void *v19; // r0
  int v20; // r0
  void *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r2
  int v25; // r1
  unsigned int *v26; // r2
  int v27; // r1
  unsigned int *v28; // r1
  int v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  int v34; // [sp+4h] [bp-10h]
  _BYTE v35[4]; // [sp+Ch] [bp-8h] BYREF
  _BYTE v36[4]; // [sp+10h] [bp-4h] BYREF
  int v37; // [sp+14h] [bp+0h] BYREF
  int v38; // [sp+18h] [bp+4h] BYREF
  int v39; // [sp+1Ch] [bp+8h] BYREF

  sub_3AC20C(&v39, "CustomDisplayTile", &v37);
  Boolean = CompoundTag::getBoolean(a2, &v39);
  v5 = (void *)(v39 - 12);
  if ( (int *)(v39 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v5);
  }
  if ( Boolean )
  {
    sub_3AC20C(&v39, "DisplayTile", &v37);
    Int = CompoundTag::getInt(a2, &v39);
    Minecart::setDisplayTile(this, Int);
    v17 = (void *)(v39 - 12);
    if ( (int *)(v39 - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v17);
    }
    sub_3AC20C(&v39, "DisplayData", &v37);
    v18 = CompoundTag::getInt(a2, &v39);
    Minecart::setDisplayData(this, v18);
    v19 = (void *)(v39 - 12);
    if ( (int *)(v39 - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v19);
    }
    sub_3AC20C(&v39, "DisplayOffset", &v37);
    v20 = CompoundTag::getInt(a2, &v39);
    Minecart::setDisplayOffset(this, v20);
    v21 = (void *)(v39 - 12);
    if ( (int *)(v39 - 12) != &dword_FAFC38 )
    {
      v22 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v21);
    }
  }
  sub_3AC20C(&v38, "CustomName", v35);
  v6 = CompoundTag::contains(a2, &v38);
  if ( v6 )
  {
    sub_3AC20C(&v39, "CustomName", v36);
    String = (_DWORD *)CompoundTag::getString(a2, &v39);
    v13 = (void *)(v39 - 12);
    v14 = *(_DWORD *)(*String - 12);
    v15 = v14 != 0;
    if ( (int *)(v39 - 12) != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v13);
    }
    v6 = v15;
  }
  v7 = (void *)(v38 - 12);
  if ( (int *)(v38 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
    {
      v34 = v6;
      operator delete(v7);
      v6 = v34;
    }
  }
  if ( v6 )
  {
    sub_3AC20C(&v39, "CustomName", &v37);
    v8 = CompoundTag::getString(a2, &v39);
    sub_3AB964((char *)this + 328, v8);
    v9 = (void *)(v39 - 12);
    if ( (int *)(v39 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
  }
}


// ===== _ZN8Minecart13setCustomNameERKSs @ 0x178d38 =====
int __fastcall Minecart::setCustomName(int a1, int a2)
{
  return sub_3BE6EC(a1 + 328, a2);
}


// ===== _ZN8Minecart8getANameEv @ 0x178d40 =====
Minecart *__fastcall Minecart::getAName(Minecart *this, int a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( *(_DWORD *)(*(_DWORD *)(a2 + 328) - 12) )
    sub_3AB8DC(this, a2 + 328);
  else
    sub_3AC20C(this, &byte_3DA938, v4);
  return this;
}


// ===== _ZN8Minecart13hasCustomNameEv @ 0x178d74 =====
bool __fastcall Minecart::hasCustomName(Minecart *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 82) - 12) != 0;
}


// ===== _ZN8Minecart4hurtER18EntityDamageSourcei @ 0x178d88 =====
int __fastcall Minecart::hurt(Minecart *this, Entity **a2, int a3)
{
  Entity *v7; // r9
  int v8; // r0
  float v9; // r0
  int v10; // r9
  float v11; // s22
  unsigned int v12; // r0
  float v13; // s23
  float v14; // s14
  float v15; // s22
  unsigned int v16; // r0
  _DWORD *v17; // lr
  float v18; // s13
  int v19; // r3
  float v20; // s14
  float v21; // s23
  bool v22; // zf
  _DWORD *v23; // r3
  int v24; // r1
  unsigned int *v25; // r4
  int v26; // r0
  int v27; // r2
  unsigned int v28; // r6
  int v29; // r5
  _DWORD *v30; // r1
  _DWORD *v31; // r0
  unsigned int v32; // r4
  int v33; // r7
  int v34; // r1
  unsigned int v35; // r3
  unsigned int v36; // r3
  float v37; // s14
  int HurtDir; // r0
  float v39; // r0
  int v40; // r0
  float v41; // r4
  float v42; // r5
  int v43; // r2
  unsigned int v44; // r0
  _DWORD *v45; // r1
  _DWORD *v46; // r4
  Entity *v47; // [sp+18h] [bp-24h]
  int v48; // [sp+1Ch] [bp-20h]
  float v49; // [sp+20h] [bp-1Ch] BYREF
  float v50; // [sp+24h] [bp-18h]
  float v51; // [sp+28h] [bp-14h]
  float v52; // [sp+2Ch] [bp-10h] BYREF
  float v53; // [sp+30h] [bp-Ch]
  float v54; // [sp+34h] [bp-8h]

  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) || *((_BYTE *)this + 321) )
    return 1;
  if ( !(*((int (__fastcall **)(Entity **))*a2 + 3))(a2) )
  {
    HurtDir = Minecart::getHurtDir(this);
    Minecart::setHurtDir(this, -HurtDir);
    Minecart::setHurtTime(this, 10);
    (*(void (__fastcall **)(Minecart *))(*(_DWORD *)this + 356))(this);
    v39 = COERCE_FLOAT(Minecart::getDamage(this));
    Minecart::setDamage(this, v39 + (float)(10 * a3));
    goto LABEL_22;
  }
  v7 = a2[2];
  v8 = Minecart::getHurtDir(this);
  Minecart::setHurtDir(this, -v8);
  Minecart::setHurtTime(this, 10);
  (*(void (__fastcall **)(Minecart *))(*(_DWORD *)this + 356))(this);
  v9 = COERCE_FLOAT(Minecart::getDamage(this));
  Minecart::setDamage(this, v9 + (float)(10 * a3));
  if ( !v7 )
  {
LABEL_22:
    v40 = *((_DWORD *)this + 14);
    v41 = *((float *)this + 8);
    v50 = *((float *)this + 7);
    v42 = *((float *)this + 6);
    v51 = v41;
    v52 = 0.0;
    v49 = v42;
    v53 = 0.0;
    v54 = 0.0;
    Level::addParticle(v40, 3, &v49, &v52, 0);
    (*(void (__fastcall **)(Minecart *))(*(_DWORD *)this + 12))(this);
    return 1;
  }
  if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 308))(v7) == 319 && *((_BYTE *)v7 + 3199) )
  {
    v48 = 1;
  }
  else
  {
    if ( COERCE_FLOAT(Minecart::getDamage(this)) <= 40.0 )
      return 1;
    v48 = 0;
  }
  Entity::removeAllRiders(this);
  v47 = v7;
  v10 = 4;
  do
  {
    v11 = *((float *)this + 6) + -0.15;
    v12 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
    v13 = *((float *)this + 7);
    v14 = (double)v12 * 2.32830644e-10;
    v15 = v11 + (float)(v14 * 0.3);
    v16 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
    v17 = (_DWORD *)*((_DWORD *)this + 14);
    v18 = *((float *)this + 8);
    v19 = v17[649];
    v20 = (double)v16 * 2.32830644e-10;
    v21 = v13 + (float)(v20 * 0.1);
    if ( v19 < 624 )
    {
      v34 = v19 + 1;
      v35 = v17[v19 + 25];
    }
    else
    {
      v22 = v19 == 625;
      v23 = v17 + 24;
      if ( v22 )
      {
        v43 = 1;
        v44 = 5489;
        v45 = v17 + 24;
        v17[25] = 5489;
        do
        {
          v46 = v45 + 24;
          ++v45;
          v44 = v43 + 1812433253 * (v44 ^ (v44 >> 30));
          ++v43;
          *(v46 - 22) = v44;
        }
        while ( v43 != 624 );
        v17[649] = 624;
      }
      v24 = 96;
      v25 = v17 + 24;
      v26 = v17[25];
      v27 = 227;
      do
      {
        v28 = v26 & 0x80000000;
        ++v25;
        --v27;
        v26 = *(_DWORD *)((char *)v23 + v24 - 88);
        v24 = (char *)v25 - (char *)v17;
        *v25 = v25[397] ^ ((v26 & 0x7FFFFFFF | v28) >> 1) ^ Random::genrand_int32(void)::mag01[v26 & 1 | v28 & 1];
      }
      while ( v27 );
      v29 = v17[252];
      v30 = v17 + 24;
      do
      {
        v31 = v30 + 24;
        v32 = v29 & 0x80000000;
        v33 = *(_DWORD *)((char *)v23 + v27 + 4);
        v27 += 4;
        v29 = v30[229];
        ++v30;
        v31[204] = v33 ^ ((v29 & 0x7FFFFFFF | v32) >> 1) ^ Random::genrand_int32(void)::mag01[v29 & 1 | v32 & 1];
      }
      while ( v27 != 1584 );
      v34 = 1;
      v35 = v17[25];
      v17[648] = v17[421]
               ^ ((v35 & 0x7FFFFFFF | v17[648] & 0x80000000) >> 1)
               ^ Random::genrand_int32(void)::mag01[v35 & 1];
    }
    v17[649] = v34;
    v49 = v15;
    v50 = v21;
    v36 = ((((v35 ^ (v35 >> 11)) << 7) & 0x9D2C5680 ^ v35 ^ (v35 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v35 ^ (v35 >> 11)) << 7)
        & 0x9D2C5680
        ^ v35
        ^ (v35 >> 11);
    v52 = 0.0;
    v53 = 0.0;
    v54 = 0.0;
    v37 = (double)(v36 ^ (v36 >> 18)) * 2.32830644e-10;
    v51 = (float)(v18 + -0.15) + (float)(v37 * 0.3);
    Level::addParticle(v17, 3, &v49, &v52, 0);
    --v10;
  }
  while ( v10 );
  if ( v48 && !Minecart::hasCustomName(this) )
  {
    (*(void (__fastcall **)(Minecart *))(*(_DWORD *)this + 12))(this);
    return 1;
  }
  Minecart::destroy(this, v47);
  return 1;
}


// ===== _ZN8Minecart13getCustomNameEv @ 0x179138 =====
char *__fastcall Minecart::getCustomName(Minecart *this)
{
  return (char *)this + 328;
}


// ===== _ZN8Minecart12comeOffTrackEf @ 0x179140 =====
int __fastcall Minecart::comeOffTrack(Minecart *this, float a2)
{
  float v2; // s14
  float v3; // s15
  float v4; // s12
  int v5; // r3
  float v7; // s13
  int result; // r0
  float v9; // s13
  float v10; // s14
  float v11; // s12

  v2 = *((float *)this + 18);
  v3 = *((float *)this + 20);
  v4 = -a2;
  v5 = *((unsigned __int8 *)this + 269);
  if ( v2 < (float)-a2 )
  {
    v2 = -a2;
    *((float *)this + 18) = v4;
  }
  if ( a2 < v2 )
  {
    *((float *)this + 18) = a2;
    v2 = a2;
  }
  if ( v4 > v3 )
  {
    *((float *)this + 20) = v4;
    v3 = -a2;
  }
  if ( a2 < v3 )
  {
    v3 = a2;
    *((float *)this + 20) = a2;
  }
  if ( v5 )
  {
    v11 = *((float *)this + 19);
    v2 = v2 * 0.5;
    v3 = v3 * 0.5;
    *((float *)this + 18) = v2;
    v7 = v11 * 0.5;
    *((float *)this + 20) = v3;
    *((float *)this + 19) = v11 * 0.5;
  }
  else
  {
    v7 = *((float *)this + 19);
  }
  result = (*(int (__fastcall **)(Minecart *, float, float, float))(*(_DWORD *)this + 44))(
             this,
             COERCE_FLOAT(LODWORD(v2)),
             COERCE_FLOAT(LODWORD(v7)),
             COERCE_FLOAT(LODWORD(v3)));
  if ( !*((_BYTE *)this + 269) )
  {
    v9 = *((float *)this + 20);
    v10 = *((float *)this + 19) * 0.95;
    *((float *)this + 18) = *((float *)this + 18) * 0.95;
    *((float *)this + 19) = v10;
    *((float *)this + 20) = v9 * 0.95;
  }
  return result;
}


// ===== _ZN8Minecart20applyNaturalSlowdownEv @ 0x179210 =====
int __fastcall Minecart::applyNaturalSlowdown(Minecart *this)
{
  int result; // r0
  float v3; // s15
  float v4; // s13
  float v5; // s14

  result = Entity::isRide(this);
  if ( result )
    v3 = 0.997;
  else
    v3 = 0.96;
  v4 = *((float *)this + 20);
  v5 = *((float *)this + 18) * v3;
  *((_DWORD *)this + 19) = 0;
  *((float *)this + 18) = v5;
  *((float *)this + 20) = v4 * v3;
  return result;
}


// ===== _ZN8Minecart14moveAlongTrackEiiiffii @ 0x17924c =====
int __fastcall Minecart::moveAlongTrack(Minecart *this, int a2, int a3, int a4, float a5, float a6, int a7, int a8)
{
  float v11; // r2
  int v12; // r3
  int v13; // r6
  int Pos; // r0
  int v15; // r10
  float v16; // s15
  float v17; // s14
  int *v18; // lr
  int v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  float v24; // s10
  int v25; // s11
  Entity **v26; // r5
  Entity **v27; // r1
  float v28; // s11
  float v29; // s9
  float v30; // s12
  float v31; // s14
  Entity **v32; // r9
  Entity *v33; // r7
  Entity *v34; // t1
  int isMob; // r0
  float *v36; // r3
  float v37; // s13
  float v38; // s14
  float v39; // s12
  float *v40; // r1
  float v41; // s12
  float v42; // s10
  float v43; // s12
  float v44; // s11
  float v45; // s13
  float v46; // s15
  float v47; // s14
  float v48; // s8
  float v49; // s9
  void (__fastcall *v50)(Minecart *, _DWORD, _DWORD, _DWORD); // r5
  float v51; // s13
  float v52; // s12
  float v53; // s19
  float v54; // s18
  float v55; // s15
  float v56; // r1
  float v57; // r3
  int v58; // r1
  int v59; // r2
  float v60; // s15
  float v61; // s13
  float v62; // s13
  int v63; // r2
  int (__fastcall *v64)(Minecart *, _DWORD, _DWORD, _DWORD); // r5
  float v65; // r2
  int v66; // r3
  int result; // r0
  int v68; // r1
  int v69; // r2
  int v70; // r3
  float v71; // s12
  float v72; // s13
  float v73; // s11
  float v74; // s14
  float v75; // s12
  float v76; // s13
  float v77; // s14
  float v78; // s14
  int v79; // s15
  bool v80; // fnf
  float v81; // s14
  float v82; // s13
  bool v83; // zf
  float v84; // s14
  float v85; // s12
  float v86; // s13
  float v87; // s14
  float v88; // s14
  float v89; // s14
  float v90; // s12
  float v91; // s12
  float v92; // s12
  float v93; // [sp+0h] [bp-54h]
  float v94; // [sp+0h] [bp-54h]
  int v96; // [sp+Ch] [bp-48h]
  int v97; // [sp+10h] [bp-44h]
  int v98; // [sp+14h] [bp-40h]
  int v99; // [sp+18h] [bp-3Ch]
  int (__fastcall *v100)(Minecart *, _DWORD, _DWORD, _DWORD); // [sp+1Ch] [bp-38h]
  int v101; // [sp+20h] [bp-34h] BYREF
  float v102; // [sp+24h] [bp-30h]
  int v103; // [sp+28h] [bp-2Ch]
  int v104; // [sp+2Ch] [bp-28h] BYREF
  float v105; // [sp+30h] [bp-24h]
  int v106; // [sp+34h] [bp-20h]
  int v107; // [sp+38h] [bp-1Ch]
  int v108; // [sp+3Ch] [bp-18h]
  int v109; // [sp+40h] [bp-14h]
  int v110; // [sp+44h] [bp-10h]
  int v111; // [sp+48h] [bp-Ch]
  int v112; // [sp+4Ch] [bp-8h]

  v11 = *((float *)this + 6);
  v12 = *((_DWORD *)this + 7);
  v93 = *((float *)this + 8);
  *((_DWORD *)this + 66) = 0;
  v101 = 0;
  v102 = 0.0;
  v103 = 0;
  v13 = a8;
  Pos = Minecart::getPos((int)this, (float *)&v101, v11, v12, v93);
  *((float *)this + 7) = (float)a3;
  v100 = (int (__fastcall *)(Minecart *, _DWORD, _DWORD, _DWORD))Pos;
  v15 = *(unsigned __int8 *)(Tile::goldenRail + 68);
  if ( BaseRailTile::isUsesDataBit((BaseRailTile *)Tile::tiles[a7]) )
    v13 = a8 & 7;
  if ( (unsigned int)(v13 - 2) <= 3 )
  {
    *((float *)this + 7) = (float)a3 + 1.0;
    if ( v13 == 2 )
    {
      v17 = *((float *)this + 18) - a6;
      *((float *)this + 18) = v17;
LABEL_71:
      v16 = *((float *)this + 20);
      goto LABEL_6;
    }
    if ( v13 == 3 )
    {
      v17 = a6 + *((float *)this + 18);
      v16 = *((float *)this + 20);
      *((float *)this + 18) = v17;
      goto LABEL_6;
    }
  }
  if ( v13 == 4 )
  {
    v16 = a6 + *((float *)this + 20);
    v17 = *((float *)this + 18);
    *((float *)this + 20) = v16;
    goto LABEL_6;
  }
  v17 = *((float *)this + 18);
  if ( v13 != 5 )
    goto LABEL_71;
  v16 = *((float *)this + 20) - a6;
  *((float *)this + 20) = v16;
LABEL_6:
  v18 = (int *)((char *)&Minecart::EXITS + 24 * v13);
  v19 = *v18;
  v20 = v18[1];
  v21 = v18[2];
  v22 = v18[3];
  v18 += 4;
  v107 = v19;
  v108 = v20;
  v109 = v21;
  v110 = v22;
  v23 = v18[1];
  v111 = *v18;
  v112 = v23;
  v97 = v22;
  v96 = v19;
  v99 = v23;
  v24 = (float)(v22 - v19);
  v98 = v21;
  v25 = v23 - v21;
  v26 = (Entity **)*((_DWORD *)this + 60);
  v27 = (Entity **)*((_DWORD *)this + 59);
  v28 = (float)v25;
  v29 = (float)(v17 * v24) + (float)(v16 * v28);
  v30 = sqrt((float)((float)(v24 * v24) + (float)(v28 * v28)));
  v31 = sqrt((float)((float)(v17 * v17) + (float)(v16 * v16)));
  if ( v29 < 0.0 )
  {
    v24 = -v24;
    v28 = -v28;
  }
  if ( v31 > 2.0 )
    v31 = 2.0;
  *((float *)this + 18) = (float)(v31 * v24) / v30;
  *((float *)this + 20) = (float)(v31 * v28) / v30;
  if ( v27 != v26 )
  {
    v32 = v27;
    do
    {
      v34 = *v32++;
      v33 = v34;
      isMob = Entity::isMob(v34);
      v36 = (float *)((char *)v34 + 2960);
      if ( isMob )
      {
        if ( *v36 > 0.0 )
        {
          v37 = *((float *)this + 18);
          v38 = *((float *)this + 20);
          v39 = (float)(0.017453 * *((float *)v33 + 21)) * 10430.0;
          v40 = &Mth::_sin[(unsigned __int16)(int)v39];
          v41 = Mth::_sin[(unsigned __int16)(int)(float)(v39 + 16384.0)];
          if ( (float)((float)(v37 * v37) + (float)(v38 * v38)) < 0.01 )
          {
            *((float *)this + 18) = v37 - (float)(*v40 * 0.1);
            *((float *)this + 20) = v38 + (float)(v41 * 0.1);
          }
        }
      }
    }
    while ( v26 != v32 );
  }
  v42 = (float)a2;
  v43 = (float)((float)((float)v96 * 0.5) + 0.5) + (float)a2;
  v44 = (float)((float)((float)((float)v97 * 0.5) + 0.5) + (float)a2) - v43;
  v45 = (float)((float)((float)v98 * 0.5) + 0.5) + (float)a4;
  v46 = (float)((float)((float)((float)v99 * 0.5) + 0.5) + (float)a4) - v45;
  if ( v44 == 0.0 )
  {
    v47 = *((float *)this + 8) - (float)a4;
  }
  else
  {
    if ( v46 == 0.0 )
    {
      v88 = *((float *)this + 6);
    }
    else
    {
      v88 = *((float *)this + 8) - v45;
      v42 = *((float *)this + 6);
    }
    if ( v46 == 0.0 )
      v47 = v88 - v42;
    else
      v47 = (float)(v88 * v46) + (float)((float)(v42 - v43) * v44);
    if ( v46 != 0.0 )
      v47 = v47 + v47;
  }
  v48 = *((float *)this + 7);
  v49 = *((float *)this + 42);
  v50 = *(void (__fastcall **)(Minecart *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
  v51 = v45 + (float)(v47 * v46);
  v52 = v43 + (float)(v47 * v44);
  *((float *)this + 8) = v51;
  *((float *)this + 6) = v52;
  v50(this, LODWORD(v52), (float)(v48 + v49) + 0.00001, LODWORD(v51));
  v53 = *((float *)this + 18);
  v54 = *((float *)this + 20);
  if ( Entity::isRide(this) )
  {
    v53 = v53 * 0.75;
    v54 = v54 * 0.75;
  }
  v55 = -a5;
  if ( v53 < (float)-a5 )
    v53 = -a5;
  if ( v54 >= (float)-a5 )
    v55 = v54;
  if ( v53 <= a5 )
    v56 = v53;
  else
    v56 = a5;
  if ( v55 <= a5 )
    v57 = v55;
  else
    v57 = a5;
  (*(void (__fastcall **)(Minecart *, float, _DWORD, float))(*(_DWORD *)this + 44))(
    this,
    COERCE_FLOAT(LODWORD(v56)),
    0,
    COERCE_FLOAT(LODWORD(v57)));
  if ( v108 )
  {
    v60 = *((float *)this + 6);
    v61 = (float)(int)v60;
    if ( v60 >= v61 )
      v59 = (int)v60;
    else
      v58 = (int)v60;
    if ( v60 < v61 )
      v59 = v58 - 1;
    v59 -= a2;
    if ( v96 == v59 )
    {
      v89 = *((float *)this + 8);
      v90 = (float)(int)v89;
      if ( v89 >= v90 )
        v59 = (int)v89;
      else
        v58 = (int)v89;
      if ( v89 < v90 )
        v59 = v58 - 1;
      v59 -= a4;
      if ( v98 == v59 )
      {
        v91 = (float)v108;
LABEL_93:
        (*(void (__fastcall **)(Minecart *, float, _DWORD, float))(*(_DWORD *)this + 16))(
          this,
          COERCE_FLOAT(LODWORD(v60)),
          v91 + *((float *)this + 7),
          COERCE_FLOAT(LODWORD(v89)));
        goto LABEL_45;
      }
    }
  }
  if ( v111 )
  {
    v60 = *((float *)this + 6);
    v62 = (float)(int)v60;
    if ( v60 >= v62 )
      v59 = (int)v60;
    else
      v58 = (int)v60;
    if ( v60 < v62 )
      v59 = v58 - 1;
    v63 = v59 - a2;
    if ( v97 == v63 )
    {
      v89 = *((float *)this + 8);
      v92 = (float)(int)v89;
      if ( v89 >= v92 )
        v63 = (int)v89;
      else
        v58 = (int)v89;
      if ( v89 < v92 )
        v63 = v58 - 1;
      if ( v99 == v63 - a4 )
      {
        v91 = (float)v111;
        goto LABEL_93;
      }
    }
  }
LABEL_45:
  v64 = 0;
  Minecart::applyNaturalSlowdown(this);
  v65 = *((float *)this + 6);
  v66 = *((_DWORD *)this + 7);
  v94 = *((float *)this + 8);
  v104 = 0;
  v105 = 0.0;
  v106 = 0;
  result = Minecart::getPos((int)this, (float *)&v104, v65, v66, v94);
  if ( result )
  {
    v64 = v100;
    if ( v100 )
    {
      v71 = *((float *)this + 18);
      v72 = *((float *)this + 20);
      v73 = v105;
      v74 = sqrt((float)((float)(v71 * v71) + (float)(v72 * v72)));
      if ( v74 > 0.0 )
      {
        v75 = v71 / v74;
        v76 = v72 / v74;
        v77 = v74 + (float)((float)(v102 - v105) * 0.05);
        *((float *)this + 18) = v77 * v75;
        *((float *)this + 20) = v76 * v77;
      }
      v64 = *(int (__fastcall **)(Minecart *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
      result = v64(this, *((_DWORD *)this + 6), LODWORD(v73), *((_DWORD *)this + 8));
    }
  }
  v78 = *((float *)this + 6);
  v79 = (int)v78;
  v80 = v78 < (float)(int)v78;
  v81 = *((float *)this + 8);
  if ( v80 )
    v68 = v79;
  else
    v69 = v79;
  v82 = (float)(int)v81;
  if ( v80 )
    v69 = v68 - 1;
  if ( v81 >= v82 )
    v70 = (int)v81;
  else
    v64 = (int (__fastcall *)(Minecart *, _DWORD, _DWORD, _DWORD))(int)v81;
  if ( v81 < v82 )
    v70 = (int)v64 - 1;
  v83 = a2 == v69;
  if ( a2 == v69 )
    v83 = a4 == v70;
  if ( !v83 )
  {
    v84 = sqrt((float)((float)(*((float *)this + 18) * *((float *)this + 18))
                     + (float)(*((float *)this + 20) * *((float *)this + 20))));
    *((float *)this + 18) = v84 * (float)(v69 - a2);
    *((float *)this + 20) = v84 * (float)(v70 - a4);
  }
  if ( v15 == a7 )
  {
    v85 = *((float *)this + 18);
    v86 = *((float *)this + 20);
    v87 = sqrt((float)((float)(v85 * v85) + (float)(v86 * v86)));
    if ( v87 > 0.01 )
    {
      *((float *)this + 18) = v85 + (float)((float)(v85 / v87) * 0.06);
      *((float *)this + 20) = v86 + (float)((float)(v86 / v87) * 0.06);
    }
    else if ( (unsigned __int8)BaseRailTile::DIR_FLAT_X == v13 )
    {
      result = TileSource::isSolidBlockingTile(*((TileSource **)this + 12), a2 - 1, a3, a4);
      if ( result )
      {
        *((_DWORD *)this + 18) = 1017370378;
      }
      else
      {
        result = TileSource::isSolidBlockingTile(*((TileSource **)this + 12), a2 + 1, a3, a4);
        if ( result )
          *((_DWORD *)this + 18) = -1130113270;
      }
    }
    else if ( (unsigned __int8)BaseRailTile::DIR_FLAT_Z == v13 )
    {
      result = TileSource::isSolidBlockingTile(*((TileSource **)this + 12), a2, a3, a4 - 1);
      if ( result )
      {
        *((_DWORD *)this + 20) = 1017370378;
      }
      else
      {
        result = TileSource::isSolidBlockingTile(*((TileSource **)this + 12), a2, a3, a4 + 1);
        if ( result )
          *((_DWORD *)this + 20) = -1130113270;
      }
    }
  }
  return result;
}


// ===== _ZN8Minecart10normalTickEv @ 0x179930 =====
void __fastcall Minecart::normalTick(Minecart *this)
{
  int v1; // r8
  TileSource *v2; // r9
  int v4; // r2
  int v5; // r3
  int HurtTime; // r0
  int v7; // r3
  float v8; // r0
  float v9; // s15
  float v10; // s13
  BaseRailTile *v11; // r0
  int v12; // s12
  int v13; // r7
  float v14; // s14
  float v15; // s13
  int v16; // r6
  int v17; // r1
  float v18; // s11
  float v19; // s13
  float v20; // s10
  float v21; // s10
  float v22; // s16
  float v23; // r0
  float v24; // s15
  _BOOL4 v25; // r3
  TileSource *v26; // r7
  int Entities; // r5
  unsigned int v28; // r0
  char *v29; // r0
  int v30; // r2
  char *v31; // r8
  size_t v32; // r2
  char *v33; // r7
  Entity **v34; // r6
  Entity *v35; // r5
  Entity *v36; // t1
  double v37; // r0
  int v38; // r3
  float v39; // s16
  int v40; // [sp+0h] [bp-44h]
  _BYTE v41[8]; // [sp+10h] [bp-34h] BYREF
  float v42[3]; // [sp+18h] [bp-2Ch] BYREF
  _BYTE v43[32]; // [sp+24h] [bp-20h] BYREF

  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 17) = v5;
  MovementInterpolator::tick((int)this + 332, this);
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    if ( Minecart::getHurtTime(this) > 0 )
    {
      HurtTime = Minecart::getHurtTime(this);
      Minecart::setHurtTime(this, HurtTime - 1);
    }
    if ( COERCE_FLOAT(Minecart::getDamage(this)) > 0.0 )
    {
      v8 = COERCE_FLOAT(Minecart::getDamage(this));
      Minecart::setDamage(this, v8 - 1.0);
    }
    v9 = *((float *)this + 7);
    if ( v9 < -16.0 )
    {
      (*(void (__fastcall **)(Minecart *))(*(_DWORD *)this + 352))(this);
      v9 = *((float *)this + 7);
    }
    v10 = *((float *)this + 6);
    v11 = (BaseRailTile *)*((_DWORD *)this + 12);
    *((float *)this + 19) = *((float *)this + 19) - 0.04;
    v12 = (int)v9;
    if ( v10 >= (float)(int)v10 )
      v2 = (TileSource *)(int)v10;
    else
      v7 = (int)v10;
    v13 = (int)v9;
    v14 = *((float *)this + 8);
    if ( v10 < (float)(int)v10 )
      v2 = (TileSource *)(v7 - 1);
    v15 = (float)(int)v14;
    if ( (float)v12 > v9 )
      v13 = v12 - 1;
    v16 = v13 - 1;
    if ( v14 >= v15 )
      v1 = (int)v14;
    else
      v7 = (int)v14;
    if ( v14 < v15 )
      v1 = v7 - 1;
    if ( !BaseRailTile::isRail(v11, v2, v13 - 1, v1, v40) )
      v16 = v13;
    TileSource::getTileAndData((TileSource *)v41, *((_DWORD *)this + 12), (int)v2, v16);
    if ( BaseRailTile::isRail((BaseRailTile *)v41[0], v17) )
    {
      Minecart::moveAlongTrack(this, (int)v2, v16, v1, 0.4, 0.0078125, v41[0], v41[1]);
      if ( v41[0] == *(unsigned __int8 *)(Tile::activatorRail + 68) )
        (*(void (__fastcall **)(Minecart *, TileSource *, int, int, _DWORD))(*(_DWORD *)this + 404))(
          this,
          v2,
          v16,
          v1,
          0);
    }
    else
    {
      Minecart::comeOffTrack(this, 0.4);
    }
    (*(void (__fastcall **)(Minecart *, int))(*(_DWORD *)this + 380))(this, 981668463);
    v18 = *((float *)this + 15) - *((float *)this + 6);
    v19 = *((float *)this + 8);
    v20 = *((float *)this + 17);
    *((_DWORD *)this + 22) = 0;
    v21 = v20 - v19;
    if ( (float)((float)(v18 * v18) + (float)(v21 * v21)) > 0.001 )
    {
      v37 = atan2(v21, v18);
      v38 = *((unsigned __int8 *)this + 324);
      v39 = v37;
      v22 = (float)(v39 * 180.0) / 3.1416;
      *((float *)this + 21) = v22;
      if ( v38 )
      {
        v22 = v22 + 180.0;
        *((float *)this + 21) = v22;
      }
    }
    else
    {
      v22 = *((float *)this + 21);
    }
    v23 = fmodf(v22 - *((float *)this + 23), 360.0);
    v24 = v23;
    if ( v23 >= 180.0 )
      v24 = v23 - 360.0;
    if ( v24 < -180.0 )
      v24 = v24 + 360.0;
    v25 = v24 >= 170.0;
    if ( v24 < -170.0 )
      v25 = 1;
    if ( v25 )
    {
      v22 = v22 + 180.0;
      *((_BYTE *)this + 324) ^= 1u;
      *((float *)this + 21) = v22;
    }
    (*(void (__fastcall **)(Minecart *, float, _DWORD))(*(_DWORD *)this + 40))(this, COERCE_FLOAT(LODWORD(v22)), 0);
    v26 = (TileSource *)*((_DWORD *)this + 12);
    v42[1] = 0.0;
    v42[0] = 0.2;
    v42[2] = 0.2;
    AABB::grow((int)v43, (float *)this + 35, v42);
    Entities = TileSource::getEntities(v26, this, (const AABB *)v43);
    v28 = (*(_DWORD *)(Entities + 4) - *(_DWORD *)Entities) >> 2;
    if ( v28 )
    {
      if ( v28 >= 0x40000000 )
        sub_3AC550(v28);
      v29 = (char *)operator new(4 * v28);
      v30 = (*(_DWORD *)(Entities + 4) - *(_DWORD *)Entities) >> 2;
      v31 = v29;
      if ( v30 )
      {
        v32 = 4 * v30;
        v33 = &v29[v32];
        memmove(v29, *(const void **)Entities, v32);
        if ( v31 != v33 )
        {
          v34 = (Entity **)v31;
          do
          {
            v36 = *v34++;
            v35 = v36;
            if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v36 + 220))(v36)
              && (*(int (__fastcall **)(Entity *))(*(_DWORD *)v35 + 308))(v35) == 84
              && !Entity::isRider(this, v35) )
            {
              (*(void (__fastcall **)(Entity *, Minecart *))(*(_DWORD *)v35 + 200))(v35, this);
            }
          }
          while ( v33 != (char *)v34 );
        }
      }
      if ( v31 )
        operator delete(v31);
    }
  }
}


// ===== _ZN8MinecartC2ER10TileSource @ 0x1834f4 =====
// Alternative name is '_ZN8MinecartC1ER10TileSource'
void __fastcall Minecart::Minecart(Minecart *this, TileSource *a2)
{
  int v3; // r3
  float v4; // s14
  int v5; // r9
  int v6; // r8
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r1
  unsigned int v11; // r2
  int v12; // r5
  int v13; // r0
  int v14; // r3
  unsigned int v15; // r3
  unsigned int v16; // r2
  char v17; // r3
  int v18; // r9
  int v19; // r8
  int v20; // r3
  int v21; // r0
  unsigned int v22; // r3
  unsigned int v23; // r1
  unsigned int v24; // r2
  int v25; // r9
  int v26; // r8
  int v27; // r3
  int v28; // r0
  unsigned int v29; // r3
  unsigned int v30; // r1
  unsigned int v31; // r2
  int v32; // r7
  int v33; // r0
  int v34; // r3
  unsigned int v35; // r3
  unsigned int v36; // r2
  char v37; // r3
  int v38; // r9
  int v39; // r8
  int v40; // r3
  int v41; // r0
  unsigned int v42; // r3
  unsigned int v43; // r1
  unsigned int v44; // r2
  char v45[8]; // [sp+0h] [bp-34h] BYREF
  char v46[8]; // [sp+8h] [bp-2Ch] BYREF
  char v47[8]; // [sp+10h] [bp-24h] BYREF
  char v48[8]; // [sp+18h] [bp-1Ch] BYREF
  _BYTE v49[8]; // [sp+20h] [bp-14h] BYREF
  int v50; // [sp+28h] [bp-Ch] BYREF
  _DWORD v51[2]; // [sp+2Ch] [bp-8h] BYREF

  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_429600;
  *((_DWORD *)this + 82) = &dword_FAFC44;
  MovementInterpolator::MovementInterpolator((Minecart *)((char *)this + 332));
  v3 = *(_DWORD *)this;
  *((_DWORD *)this + 89) = 0;
  *((_BYTE *)this + 268) = 1;
  (*(void (__fastcall **)(Minecart *, int, int))(v3 + 344))(this, 1065017672, 1060320051);
  v4 = *((float *)this + 44);
  *((_BYTE *)this + 312) = 0;
  *((_DWORD *)this + 58) = 32;
  v50 = 0;
  v45[0] = 17;
  *((float *)this + 42) = v4 * 0.5;
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x11u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), v45[0]);
    v5 = (unsigned __int8)v45[0];
    v6 = *((_DWORD *)this + 2);
    make_unique<DataItem2<int>,DataTypeMap::typeFor<int> &,unsigned char &,int const&>(v51, (int)v49, v45, &v50);
    v7 = v51[0];
    v51[0] = 0;
    v8 = *(_DWORD *)(v6 + 4 * v5);
    *(_DWORD *)(v6 + 4 * v5) = v7;
    if ( v8 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    if ( v51[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v51[0] + 4))(v51[0]);
    v9 = (unsigned __int8)v45[0];
    v10 = *((unsigned __int8 *)this + 20);
    v11 = *((unsigned __int8 *)this + 21);
    if ( v10 >= (unsigned __int8)v45[0] )
      LOBYTE(v10) = v45[0];
    *((_BYTE *)this + 20) = v10;
    if ( v11 >= v9 )
      LOBYTE(v9) = v11;
    *((_BYTE *)this + 21) = v9;
  }
  v46[0] = 18;
  v50 = 1;
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x12u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), v46[0]);
    v38 = (unsigned __int8)v46[0];
    v39 = *((_DWORD *)this + 2);
    make_unique<DataItem2<int>,DataTypeMap::typeFor<int> &,unsigned char &,int const&>(v51, (int)v49, v46, &v50);
    v40 = v51[0];
    v51[0] = 0;
    v41 = *(_DWORD *)(v39 + 4 * v38);
    *(_DWORD *)(v39 + 4 * v38) = v40;
    if ( v41 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v41 + 4))(v41);
    if ( v51[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v51[0] + 4))(v51[0]);
    v42 = (unsigned __int8)v46[0];
    v43 = *((unsigned __int8 *)this + 20);
    v44 = *((unsigned __int8 *)this + 21);
    if ( v43 >= (unsigned __int8)v46[0] )
      LOBYTE(v43) = v46[0];
    *((_BYTE *)this + 20) = v43;
    if ( v44 >= v42 )
      LOBYTE(v42) = v44;
    *((_BYTE *)this + 21) = v42;
  }
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x13u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), 0x13u);
    v32 = *((_DWORD *)this + 2);
    v33 = operator new(0xCu);
    *(_BYTE *)(v33 + 5) = 19;
    *(_BYTE *)(v33 + 4) = 3;
    *(_BYTE *)(v33 + 6) = 1;
    *(_DWORD *)(v33 + 8) = 0;
    *(_DWORD *)v33 = &off_427E80;
    v34 = *(_DWORD *)(v32 + 76);
    *(_DWORD *)(v32 + 76) = v33;
    if ( v34 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
    v35 = *((unsigned __int8 *)this + 20);
    v36 = *((unsigned __int8 *)this + 21);
    if ( v35 >= 0x13 )
      LOBYTE(v35) = 19;
    *((_BYTE *)this + 20) = v35;
    if ( v36 < 0x13 )
      v37 = 19;
    else
      v37 = v36;
    *((_BYTE *)this + 21) = v37;
  }
  v47[0] = 20;
  v50 = 0;
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x14u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), v47[0]);
    v25 = (unsigned __int8)v47[0];
    v26 = *((_DWORD *)this + 2);
    make_unique<DataItem2<int>,DataTypeMap::typeFor<int> &,unsigned char &,int const&>(v51, (int)v49, v47, &v50);
    v27 = v51[0];
    v51[0] = 0;
    v28 = *(_DWORD *)(v26 + 4 * v25);
    *(_DWORD *)(v26 + 4 * v25) = v27;
    if ( v28 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v28 + 4))(v28);
    if ( v51[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v51[0] + 4))(v51[0]);
    v29 = (unsigned __int8)v47[0];
    v30 = *((unsigned __int8 *)this + 20);
    v31 = *((unsigned __int8 *)this + 21);
    if ( v30 >= (unsigned __int8)v47[0] )
      LOBYTE(v30) = v47[0];
    *((_BYTE *)this + 20) = v30;
    if ( v31 >= v29 )
      LOBYTE(v29) = v31;
    *((_BYTE *)this + 21) = v29;
  }
  v48[0] = 21;
  v50 = 6;
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x15u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), v48[0]);
    v18 = (unsigned __int8)v48[0];
    v19 = *((_DWORD *)this + 2);
    make_unique<DataItem2<int>,DataTypeMap::typeFor<int> &,unsigned char &,int const&>(v51, (int)v49, v48, &v50);
    v20 = v51[0];
    v51[0] = 0;
    v21 = *(_DWORD *)(v19 + 4 * v18);
    *(_DWORD *)(v19 + 4 * v18) = v20;
    if ( v21 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
    if ( v51[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v51[0] + 4))(v51[0]);
    v22 = (unsigned __int8)v48[0];
    v23 = *((unsigned __int8 *)this + 20);
    v24 = *((unsigned __int8 *)this + 21);
    if ( v23 >= (unsigned __int8)v48[0] )
      LOBYTE(v23) = v48[0];
    *((_BYTE *)this + 20) = v23;
    if ( v24 >= v22 )
      LOBYTE(v22) = v24;
    *((_BYTE *)this + 21) = v22;
  }
  if ( !SynchedEntityData::_find((Minecart *)((char *)this + 8), 0x16u) )
  {
    SynchedEntityData::_resizeToContain((Minecart *)((char *)this + 8), 0x16u);
    v12 = *((_DWORD *)this + 2);
    v13 = operator new(8u);
    *(_BYTE *)(v13 + 5) = 22;
    *(_BYTE *)(v13 + 4) = 0;
    *(_BYTE *)(v13 + 6) = 1;
    *(_BYTE *)(v13 + 7) = 0;
    *(_DWORD *)v13 = &off_427E98;
    v14 = *(_DWORD *)(v12 + 88);
    *(_DWORD *)(v12 + 88) = v13;
    if ( v14 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
    v15 = *((unsigned __int8 *)this + 20);
    v16 = *((unsigned __int8 *)this + 21);
    if ( v15 >= 0x16 )
      LOBYTE(v15) = 22;
    *((_BYTE *)this + 20) = v15;
    if ( v16 < 0x16 )
      v17 = 22;
    else
      v17 = v16;
    *((_BYTE *)this + 21) = v17;
  }
  Entity::enableAutoSendPosRot(this, 1);
  *((_BYTE *)this + 4) = 0;
}


// ===== _ZN8MinecartC2ER10TileSourcefff @ 0x1837fc =====
// Alternative name is '_ZN8MinecartC1ER10TileSourcefff'
void __fastcall Minecart::Minecart(Minecart *this, TileSource *a2, float a3, float a4, float a5)
{
  Minecart::Minecart(this, a2);
  (*(void (__fastcall **)(Minecart *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5));
  *((float *)this + 15) = a3;
  *((float *)this + 16) = a4;
  *((float *)this + 17) = a5;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
}


// ===== DATA _ZN8Minecart5EXITSE @ 0x3da7e0 =====
// hex: 0000000000000000ffffffff000000000000000001000000ffffffff00000000
// ===== DATA _ZTV8Minecart @ 0x4295f8 =====
// hex: 0000000000000000551f160049231600d5dd2b0035e71500e9b12c0039f72a00
// ===== DATA _ZTV8Minecart_ptr @ 0x481720 =====
// hex: f8954200e0824300487d4200b0784200a087420090884200308b4200e8a04200
// ===== DATA _ZN8Minecart5EXITSE_ptr @ 0x481900 =====
// hex: e0a73d0024cbf90000ff3e0001ff3e0020cbf900f87b4200000b4800100b4800
