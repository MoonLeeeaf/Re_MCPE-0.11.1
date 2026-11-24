// ===== _ZN4Boat10isPushableEv @ 0x20daf4 =====
int __fastcall Boat::isPushable(Boat *this)
{
  return 1;
}


// ===== _ZN4Boat10isPickableEv @ 0x20db20 =====
int __fastcall Boat::isPickable(Boat *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN4Boat19getShadowHeightOffsEv @ 0x20db2c =====
int __fastcall Boat::getShadowHeightOffs(Boat *this)
{
  return 0;
}


// ===== _ZN4Boat6removeEv @ 0x20f2e0 =====
// attributes: thunk
int __fastcall Boat::remove(Boat *this)
{
  return Entity::remove(this);
}


// ===== _ZN4Boat8addRiderER6Entity @ 0x20f2e4 =====
int __fastcall Boat::addRider(Boat *this, Entity *a2)
{
  int result; // r0

  result = Entity::addRider(this, a2);
  *((_DWORD *)a2 + 23) = -1028390912;
  *((_DWORD *)a2 + 21) = -1028390912;
  return result;
}


// ===== _ZN4Boat18interactWithPlayerEP6Player @ 0x20f5d0 =====
int __fastcall Boat::interactWithPlayer(Boat *this, Player *a2)
{
  int result; // r0
  int v5; // r3

  result = Entity::isRider(this, a2);
  if ( !result )
  {
    v5 = *((_DWORD *)this + 14);
    result = *(unsigned __int8 *)(v5 + 12);
    if ( !*(_BYTE *)(v5 + 12) )
      return (*(int (__fastcall **)(Player *, Boat *))(*(_DWORD *)a2 + 100))(a2, this);
  }
  return result;
}


// ===== _ZN4Boat15canInteractWithEP6Player @ 0x20f67c =====
int __fastcall Boat::canInteractWith(Boat *this, Player *a2)
{
  if ( a2 && !Entity::isRiding(a2) && (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 232))(a2) )
    return (*(int (__fastcall **)(Boat *, Player *))(*(_DWORD *)this + 396))(this, a2);
  else
    return 0;
}


// ===== _ZN4Boat6lerpToERK4Vec3RK4Vec2i @ 0x20f6ac =====
int __fastcall Boat::lerpTo(int a1, int *a2, int *a3, int a4)
{
  return MovementInterpolator::lerpTo((_DWORD *)(a1 + 384), a2, a3, a4);
}


// ===== _ZN4Boat4pushEP6Entity @ 0x210838 =====
float *__fastcall Boat::push(float *this, Entity *a2)
{
  float *v2; // r4
  float v4; // s12
  float v5; // s13
  float v6; // s14
  float v7; // s14
  float v8; // s14
  float v9; // s16
  float v10; // s17
  float v11; // s16
  float v12; // s17
  float v13; // s16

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
        if ( this != (float *)"/linker" && (float)((float)(v2[18] * v2[18]) + (float)(v2[20] * v2[20])) > 0.01 )
        {
          this = (float *)Entity::isRiding(a2);
          if ( !this )
            this = (float *)(*(int (__fastcall **)(Entity *, float *))(*(_DWORD *)a2 + 100))(a2, v2);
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
        Entity::push((Entity *)v2, -v12, 0.0, -v13);
        return (float *)(*(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 204))(
                          a2,
                          v12 * 0.25,
                          0,
                          v13 * 0.25);
      }
    }
  }
  return this;
}


// ===== _ZN4BoatD2Ev @ 0x213958 =====
// Alternative name is '_ZN4BoatD1Ev'
void __fastcall Boat::~Boat(Boat *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 90);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_435D40;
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


// ===== _ZN4BoatD0Ev @ 0x214524 =====
void __fastcall Boat::~Boat(Boat *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 90);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_435D40;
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


// ===== _ZN4Boat15getInteractTextEP6Player @ 0x215d9c =====
Boat *__fastcall Boat::getInteractText(Boat *this, Player *a2)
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

  sub_3AC20C(&v16, "action.interact.ride.boat", &v15);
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


// ===== _ZN4Boat6_floatEv @ 0x22cf28 =====
int __fastcall Boat::_float(Boat *this)
{
  float v2; // s15
  float v3; // s10
  float v4; // s16
  unsigned int v5; // r0
  int Material; // r0
  int v7; // r8
  double v8; // r0
  float v9; // s16
  TileSource *v10; // r0
  float v11; // s15
  float v12; // s9
  float v13; // s11
  float v14; // s13
  float v15; // s12
  float v16; // s15
  float v17; // s9
  float v18; // s14
  int v19; // r3
  int v21; // [sp+0h] [bp-18h] BYREF
  int v22; // [sp+4h] [bp-14h]
  int v23; // [sp+8h] [bp-10h]
  int v24; // [sp+Ch] [bp-Ch] BYREF
  int v25; // [sp+10h] [bp-8h]
  int v26; // [sp+14h] [bp-4h]

  v2 = 30.0;
  v3 = sqrt((float)((float)(*((float *)this + 18) * *((float *)this + 18))
                  + (float)(*((float *)this + 20) * *((float *)this + 20))));
  v4 = (float)(v3 * 30.0) + 1.0;
  v5 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
  v26 = *((_DWORD *)this + 8);
  if ( v5 == 30 * (v5 / 0x1E) )
    v2 = 10.0;
  v25 = *((_DWORD *)this + 7);
  v24 = *((_DWORD *)this + 6);
  if ( v5 == 30 * (v5 / 0x1E) )
    v4 = v4 * v2;
  *((double *)this + 47) = *((double *)this + 47) + (float)(v4 * 0.05);
  TilePos::TilePos(&v21, &v24);
  Material = TileSource::getMaterial(*((TileSource **)this + 12), (const TilePos *)&v21);
  v24 = v21;
  v26 = v23;
  v25 = v22 + 1;
  v7 = Material;
  LODWORD(v8) = TileSource::getMaterial(*((TileSource **)this + 12), (const TilePos *)&v24);
  if ( v7 == Material::water )
  {
    if ( v7 == LODWORD(v8) )
    {
      v19 = *((_DWORD *)this + 91);
      v11 = 0.9;
      v9 = 0.01;
      *((_DWORD *)this + 88) = 1063675494;
      v12 = 0.0;
      *((_DWORD *)this + 91) = v19 + 1;
    }
    else
    {
      v9 = (float)((float)((float)((float)v22 - *((float *)this + 7)) * 0.9) + 0.9) + 0.1;
      v8 = sin(*((double *)this + 47));
      *((_DWORD *)this + 88) = 1063675494;
      *((_DWORD *)this + 91) = 0;
      v11 = 0.9;
      v18 = v8;
      v12 = (float)(v18 * 0.035) + 0.035;
    }
  }
  else if ( Material::air )
  {
    v9 = 0.0;
    v10 = (TileSource *)*((_DWORD *)this + 12);
    v24 = v21;
    v26 = v23;
    v25 = v22 - 1;
    LODWORD(v8) = TileSource::getMaterial(v10, (const TilePos *)&v24);
    v11 = 0.35;
    v12 = 0.0;
    if ( !*(_BYTE *)(LODWORD(v8) + 12) )
      v11 = 1.0;
    *((float *)this + 88) = v11;
  }
  else
  {
    v9 = 0.0;
    v11 = *((float *)this + 88);
    v12 = 0.0;
  }
  v13 = *((float *)this + 81);
  v14 = *((float *)this + 19);
  v15 = *((float *)this + 20) * v11;
  *((float *)this + 18) = *((float *)this + 18) * v11;
  *((float *)this + 20) = v15;
  *((float *)this + 81) = v13 * v11;
  *((float *)this + 19) = v14 - 0.04;
  if ( v9 != 0.0 )
  {
    v16 = (float)((float)(v14 - 0.04) * 0.7) + 0.05;
    v17 = (float)((float)(v9 + -0.1) - v12) * 0.15;
    if ( v17 <= v16 )
      v16 = v17;
    *((float *)this + 19) = v16;
  }
  return LODWORD(v8);
}


// ===== _ZN4Boat13setRowingTimeE4Sidef @ 0x22d15c =====
int __fastcall Boat::setRowingTime(unsigned __int8 *a1, int a2, float a3)
{
  unsigned __int8 v4; // r1
  int result; // r0
  unsigned int v7; // r2
  unsigned int v8; // r1
  unsigned int v9; // r3

  if ( a2 )
    v4 = 21;
  else
    v4 = 22;
  result = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), v4);
  if ( result && *(float *)(result + 8) != a3 )
  {
    *(float *)(result + 8) = a3;
    v7 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v8 = a1[20];
    v9 = a1[21];
    if ( v7 < v8 )
      LOBYTE(v8) = v7;
    a1[20] = v8;
    if ( v7 < v9 )
      LOBYTE(v7) = v9;
    a1[21] = v7;
  }
  return result;
}


// ===== _ZN4Boat14setPaddleStateE4Sidebb @ 0x22d1ac =====
bool __fastcall Boat::setPaddleState(unsigned __int8 *a1, int a2, int a3, int a4)
{
  unsigned __int8 *v4; // r4
  int v5; // r5
  int v6; // r5
  float v7; // s15
  _BOOL4 result; // r0
  float v9; // s15

  v4 = &a1[4 * a2];
  v5 = *((_DWORD *)v4 + 84);
  if ( v5 == 0x7FFFFFFF )
  {
    if ( a3 )
    {
      if ( a4 )
        goto LABEL_5;
      goto LABEL_14;
    }
  }
  else
  {
    v6 = v5 + 1;
    *((_DWORD *)v4 + 84) = v6;
    if ( a3 )
    {
      if ( a4 || v6 <= 9 )
      {
LABEL_5:
        v7 = 0.55;
        result = 1;
        if ( (float)(*((float *)v4 + 82) - 0.05) >= 0.55 )
          v7 = *((float *)v4 + 82) - 0.05;
        *((float *)v4 + 82) = v7;
        return result;
      }
LABEL_14:
      *((_DWORD *)v4 + 84) = 0;
      *((_DWORD *)v4 + 82) = 1065353216;
      Boat::setRowingTime(a1, a2, 0.0);
      return 1;
    }
    if ( v6 <= 9 )
      goto LABEL_5;
  }
  v9 = *((float *)v4 + 82) - 0.1;
  if ( v9 < 0.0 )
    v9 = 0.0;
  *((float *)v4 + 82) = v9;
  return v9 > 0.0;
}


// ===== _ZN4Boat12_paddleForceE4Side @ 0x22d258 =====
float __fastcall Boat::_paddleForce(int a1, int a2)
{
  return *(float *)(a1 + 4 * a2 + 328) * 0.01375;
}


// ===== _ZN4Boat9setDamageEf @ 0x22d274 =====
int __fastcall Boat::setDamage(Boat *this, float a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Boat *)((char *)this + 8), 0x13u);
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


// ===== _ZN4Boat9getDamageEv @ 0x22d2bc =====
int __fastcall Boat::getDamage(Boat *this)
{
  return SynchedEntityData::getFloat((Boat *)((char *)this + 8), 0x13u);
}


// ===== _ZN4Boat11setHurtTimeEi @ 0x22d2c4 =====
int __fastcall Boat::setHurtTime(Boat *this, int a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Boat *)((char *)this + 8), 0x11u);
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


// ===== _ZN4Boat11getHurtTimeEv @ 0x22d2f8 =====
int __fastcall Boat::getHurtTime(Boat *this)
{
  return SynchedEntityData::getInt((Boat *)((char *)this + 8), 0x11u);
}


// ===== _ZN4Boat10setHurtDirEi @ 0x22d300 =====
int __fastcall Boat::setHurtDir(Boat *this, int a2)
{
  int result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = SynchedEntityData::_get((Boat *)((char *)this + 8), 0x12u);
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


// ===== _ZN4Boat10getHurtDirEv @ 0x22d334 =====
int __fastcall Boat::getHurtDir(Boat *this)
{
  return SynchedEntityData::getInt((Boat *)((char *)this + 8), 0x12u);
}


// ===== _ZN4Boat14_addPaddleTimeE4Sidef @ 0x22d33c =====
int __fastcall Boat::_addPaddleTime(unsigned __int8 *a1, int a2, float a3)
{
  float v5; // s15

  v5 = COERCE_FLOAT(Boat::getRowingTime((int)a1, a2)) + a3;
  if ( v5 > 1000.0 )
    v5 = v5 - 1000.0;
  return Boat::setRowingTime(a1, a2, v5);
}


// ===== _ZN4Boat8_controlEv @ 0x22d380 =====
int __fastcall Boat::_control(Boat *this)
{
  float v2; // s19
  float v3; // s24
  float v4; // s25
  float v5; // s18
  float v6; // s16
  float v7; // s17
  float v8; // s23
  float v9; // s20
  float v10; // s22
  float v11; // s21
  float v12; // s18
  float v13; // s18
  float v14; // s19
  float v15; // s14
  float v16; // s15
  float v17; // s14
  float v18; // s23
  double v19; // r0
  float v20; // s14

  if ( Entity::isRide(this) && *((int *)this + 91) <= 24 )
  {
    v2 = Vec3::UNIT_X * 3.0;
    v3 = flt_F5AE08 * 3.0;
    v4 = flt_F5AE0C * 3.0;
    v5 = Boat::_paddleForce((int)this, 0);
    if ( v5 == 0.0 )
    {
      v6 = 0.0;
      v7 = 0.0;
      v8 = 0.0;
      v9 = 0.0;
      v10 = 0.0;
      v11 = 0.0;
    }
    else
    {
      if ( Boat::isInAir(this) )
      {
        v6 = 0.0;
        v7 = 0.0;
        v8 = 0.0;
        v9 = 0.0;
        v10 = 0.0;
        v11 = 0.0;
      }
      else
      {
        v11 = v5 * Vec3::UNIT_Z;
        v10 = v5 * flt_F5ADD8;
        v9 = v5 * flt_F5ADDC;
        v8 = (float)((float)(v5 * flt_F5ADDC) * (float)-v3) - (float)((float)(v5 * flt_F5ADD8) * (float)-v4);
        v6 = (float)((float)(v5 * flt_F5ADD8) * (float)-v2) - (float)((float)(v5 * Vec3::UNIT_Z) * (float)-v3);
        v7 = (float)((float)(v5 * Vec3::UNIT_Z) * (float)-v4) - (float)((float)(v5 * flt_F5ADDC) * (float)-v2);
      }
      Boat::_addPaddleTime((unsigned __int8 *)this, 0, v5);
    }
    v12 = Boat::_paddleForce((int)this, 1);
    if ( v12 != 0.0 )
    {
      if ( !Boat::isInAir(this) )
      {
        v6 = (float)(v6 + (float)((float)(v12 * flt_F5ADD8) * v2)) - (float)((float)(v12 * Vec3::UNIT_Z) * v3);
        v7 = (float)(v7 + (float)((float)(v12 * Vec3::UNIT_Z) * v4)) - (float)((float)(v12 * flt_F5ADDC) * v2);
        v8 = (float)(v8 + (float)((float)(v12 * flt_F5ADDC) * v3)) - (float)((float)(v12 * flt_F5ADD8) * v4);
        v11 = v11 + (float)(v12 * Vec3::UNIT_Z);
        v10 = v10 + (float)(v12 * flt_F5ADD8);
        v9 = v9 + (float)(v12 * flt_F5ADDC);
      }
      Boat::_addPaddleTime((unsigned __int8 *)this, 1, v12);
    }
    v13 = *((float *)this + 18);
    v14 = *((float *)this + 20);
    v15 = sqrt((float)((float)(v13 * v13) + (float)(v14 * v14)));
    if ( v15 < 0.1 && (v8 != 0.0 || v7 != 0.0 || v6 != 0.0) )
    {
      v11 = v11 * 0.35;
      v10 = v10 * 0.35;
      v9 = v9 * 0.35;
      v7 = v7 * 1.6;
    }
    v16 = *((float *)this + 81) + (float)(v7 * 10.0);
    v17 = v16 + *((float *)this + 21);
    *((float *)this + 81) = v16;
    *((float *)this + 21) = v17;
    v18 = cos((float)((float)(90.0 - v17) * 0.017453));
    v19 = sin((float)((float)(90.0 - v17) * 0.017453));
    *((float *)this + 19) = *((float *)this + 19) + v10;
    v20 = v19;
    *((float *)this + 20) = (float)(v14 + (float)(v18 * v9)) - (float)(v20 * v11);
    *((float *)this + 18) = (float)((float)(v20 * v9) + (float)(v18 * v11)) + v13;
  }
  else
  {
    LODWORD(v19) = Entity::isRide(this);
    if ( LODWORD(v19) )
      LODWORD(v19) = Entity::removeAllRiders(this);
  }
  return LODWORD(v19);
}


// ===== _ZN4Boat10normalTickEv @ 0x22d5f8 =====
void __fastcall Boat::normalTick(Boat *this)
{
  int HurtTime; // r0
  float v3; // s15
  int v4; // r3
  int v5; // r2
  TileSource *v6; // r4
  void **Entities; // r4
  unsigned int v8; // r0
  char *v9; // r0
  int v10; // r2
  char *v11; // r8
  size_t v12; // r2
  char *v13; // r7
  Entity **v14; // r5
  Entity *v15; // r4
  Entity *v16; // t1
  int v17; // r9
  __int64 *UniqueID; // r4
  int Float; // r0
  __int64 v20; // r4
  int v21; // r11
  int v22; // r8
  void (__fastcall *v23)(int, _DWORD *); // r11
  int v24; // r0
  __int64 v25; // r4
  int v26; // r10
  void (__fastcall *v27)(int, _DWORD *); // [sp+4h] [bp-38h]
  float v28[3]; // [sp+Ch] [bp-30h] BYREF
  _DWORD v29[4]; // [sp+18h] [bp-24h] BYREF
  __int64 v30; // [sp+28h] [bp-14h]
  char v31; // [sp+30h] [bp-Ch]
  int v32; // [sp+34h] [bp-8h]

  if ( Boat::getHurtTime(this) > 0 )
  {
    HurtTime = Boat::getHurtTime(this);
    Boat::setHurtTime(this, HurtTime - 1);
  }
  v3 = *((float *)this + 7);
  if ( v3 < -16.0 )
  {
    (*(void (__fastcall **)(Boat *))(*(_DWORD *)this + 352))(this);
    v3 = *((float *)this + 7);
  }
  v4 = *((_DWORD *)this + 8);
  *((float *)this + 16) = v3;
  v5 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 17) = v4;
  *((_DWORD *)this + 15) = v5;
  *((_DWORD *)this + 86) = Boat::getRowingTime((int)this, 0);
  *((_DWORD *)this + 87) = Boat::getRowingTime((int)this, 1);
  Entity::baseTick(this);
  MovementInterpolator::tick((int)this + 384, this);
  Boat::_float(this);
  Boat::_control(this);
  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) && Entity::isControlledByLocalInstance(this) )
  {
    Entity::sendMotionToServer(this);
    v17 = *(_DWORD *)(*((_DWORD *)this + 14) + 88);
    v27 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v17 + 8);
    UniqueID = (__int64 *)Entity::getUniqueID(this);
    Float = SynchedEntityData::getFloat((Boat *)((char *)this + 8), 0x15u);
    v20 = *UniqueID;
    v21 = Float;
    Packet::Packet((Packet *)v29);
    v31 = 0x80;
    v30 = v20;
    v32 = v21;
    v29[0] = &off_42D0D0;
    v27(v17, v29);
    v22 = *(_DWORD *)(*((_DWORD *)this + 14) + 88);
    v23 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 8);
    LODWORD(v20) = Entity::getUniqueID(this);
    v24 = SynchedEntityData::getFloat((Boat *)((char *)this + 8), 0x16u);
    v25 = *(_QWORD *)v20;
    v26 = v24;
    Packet::Packet((Packet *)v29);
    v29[0] = &off_42D0D0;
    v32 = v26;
    v30 = v25;
    v31 = -127;
    v23(v22, v29);
  }
  (*(void (__fastcall **)(Boat *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    *((_DWORD *)this + 18),
    *((_DWORD *)this + 19),
    *((_DWORD *)this + 20));
  (*(void (__fastcall **)(Boat *, int))(*(_DWORD *)this + 380))(this, 1067030938);
  v6 = (TileSource *)*((_DWORD *)this + 12);
  v28[1] = 0.0;
  v28[0] = 0.2;
  v28[2] = 0.2;
  AABB::grow((int)v29, (float *)this + 35, v28);
  Entities = TileSource::getEntities(v6, this, (const AABB *)v29);
  v8 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  if ( v8 )
  {
    if ( v8 >= 0x40000000 )
      sub_3AC550(v8);
    v9 = (char *)operator new(4 * v8);
    v10 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
    v11 = v9;
    if ( v10 )
    {
      v12 = 4 * v10;
      v13 = &v9[v12];
      memmove(v9, *Entities, v12);
      if ( v11 != v13 )
      {
        v14 = (Entity **)v11;
        do
        {
          v16 = *v14++;
          v15 = v16;
          if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v16 + 220))(v16) && Entity::isRider(this, v15) )
            (*(void (__fastcall **)(Entity *, Boat *))(*(_DWORD *)v15 + 200))(v15, this);
        }
        while ( v13 != (char *)v14 );
      }
    }
    if ( v11 )
      operator delete(v11);
  }
}


// ===== _ZN4Boat7destroyEP6Entity @ 0x22d844 =====
int __fastcall Boat::destroy(Boat *this, Entity *a2)
{
  int (__fastcall *v3)(Boat *, _BYTE *, _DWORD); // r6
  const Item *v4; // r7
  int WoodID; // r0
  _BYTE v7[20]; // [sp+0h] [bp-14h] BYREF

  (*(void (__fastcall **)(Boat *, Entity *))(*(_DWORD *)this + 12))(this, a2);
  v3 = *(int (__fastcall **)(Boat *, _BYTE *, _DWORD))(*(_DWORD *)this + 280);
  v4 = (const Item *)Item::boat;
  WoodID = Boat::getWoodID(this);
  ItemInstance::ItemInstance((ItemInstance *)v7, v4, 1, WoodID);
  return v3(this, v7, 0);
}


// ===== _ZN4Boat4hurtER18EntityDamageSourcei @ 0x22d888 =====
int __fastcall Boat::hurt(Boat *this, Entity **a2, int a3)
{
  Entity *v7; // r5
  int v8; // r0
  float v9; // r0
  int v10; // r11
  int v11; // r6
  float v12; // s22
  unsigned int v13; // r0
  float v14; // s21
  unsigned int v15; // s12
  float v16; // s14
  unsigned int v17; // r0
  float v18; // s23
  unsigned int v19; // s13
  float v20; // s14
  unsigned int v21; // r0
  int v22; // lr
  float v23; // s14
  int HurtDir; // r0
  float v25; // r0
  float v26[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v27[4]; // [sp+14h] [bp-10h] BYREF

  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && !*((_BYTE *)this + 321) )
  {
    if ( (*((int (__fastcall **)(Entity **))*a2 + 3))(a2) && (v7 = a2[2]) != 0 )
    {
      if ( Entity::isRider(this, v7) )
        return 1;
      HurtDir = Boat::getHurtDir(this);
      Boat::setHurtDir(this, -HurtDir);
      Boat::setHurtTime(this, 10);
      (*(void (__fastcall **)(Boat *))(*(_DWORD *)this + 356))(this);
      v25 = COERCE_FLOAT(Boat::getDamage(this));
      Boat::setDamage(this, v25 + (float)a3);
      if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 308))(v7) == 319 && *((_BYTE *)v7 + 3199) )
      {
        v10 = 1;
LABEL_9:
        Entity::removeAllRiders(this);
        v11 = 4;
        do
        {
          v12 = *((float *)this + 6) + -0.15;
          v13 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
          v14 = *((float *)this + 7);
          v15 = v13;
          v17 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
          v18 = *((float *)this + 8);
          v19 = v17;
          v21 = Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96));
          v22 = *((_DWORD *)this + 14);
          v16 = (double)v15 * 2.32830644e-10;
          v26[0] = v12 + (float)(v16 * 0.3);
          memset(v27, 0, 12);
          v20 = (double)v19 * 2.32830644e-10;
          v26[1] = v14 + (float)(v20 * 0.1);
          v23 = (double)v21 * 2.32830644e-10;
          v26[2] = (float)(v18 + -0.15) + (float)(v23 * 0.3);
          Level::addParticle(v22, 3, v26, v27, 0);
          --v11;
        }
        while ( v11 );
        if ( v10 )
          (*(void (__fastcall **)(Boat *))(*(_DWORD *)this + 12))(this);
        else
          Boat::destroy(this, v7);
        return 1;
      }
    }
    else
    {
      v7 = 0;
      v8 = Boat::getHurtDir(this);
      Boat::setHurtDir(this, -v8);
      Boat::setHurtTime(this, 10);
      (*(void (__fastcall **)(Boat *))(*(_DWORD *)this + 356))(this);
      v9 = COERCE_FLOAT(Boat::getDamage(this));
      Boat::setDamage(this, v9 + (float)a3);
    }
    if ( COERCE_FLOAT(Boat::getDamage(this)) <= 40.0 )
      return 1;
    v10 = 0;
    goto LABEL_9;
  }
  return 1;
}


// ===== _ZN4BoatC1ER10TileSourceh @ 0x2388d0 =====
// Alternative name is '_ZN4BoatC2ER10TileSourceh'
void __fastcall Boat::Boat(Boat *this, TileSource *a2, unsigned __int8 a3)
{
  int v5; // r3
  int v6; // [sp+4h] [bp-8h] BYREF

  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 88) = 0;
  *(_DWORD *)this = &off_435D40;
  *((_DWORD *)this + 92) = 1065353216;
  *((_QWORD *)this + 47) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 90) = &dword_FAFC44;
  MovementInterpolator::MovementInterpolator((Boat *)((char *)this + 384));
  Entity::enableAutoSendPosRot(this, 1);
  v5 = *(_DWORD *)this;
  *((_BYTE *)this + 268) = 1;
  (*(void (__fastcall **)(Boat *, int, int))(v5 + 344))(this, 1069295862, 1055454659);
  v6 = 0;
  *((_DWORD *)this + 58) = 33;
  *((_DWORD *)this + 42) = 1052770304;
  *((_BYTE *)this + 312) = 0;
  SynchedEntityData::define<int>((int)this + 8, 0x11u, &v6);
  v6 = 1;
  SynchedEntityData::define<int>((int)this + 8, 0x12u, &v6);
  v6 = 0;
  SynchedEntityData::define<float>((int)this + 8, 0x13u, &v6);
  LOBYTE(v6) = a3;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x14u, (unsigned __int8 *)&v6);
  v6 = 0;
  SynchedEntityData::define<float>((int)this + 8, 0x16u, &v6);
  v6 = 0;
  SynchedEntityData::define<float>((int)this + 8, 0x15u, &v6);
  *((_BYTE *)this + 4) = 1;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 85) = 0x7FFFFFFF;
  *((_DWORD *)this + 84) = 0x7FFFFFFF;
}


// ===== _ZN4BoatC2ER10TileSourceRK4Vec3h @ 0x2389ec =====
// Alternative name is '_ZN4BoatC1ER10TileSourceRK4Vec3h'
Boat *__fastcall Boat::Boat(Boat *a1, TileSource *a2, int a3, unsigned __int8 a4)
{
  Boat::Boat(a1, a2, a4);
  (*(void (__fastcall **)(Boat *, int))(*(_DWORD *)a1 + 20))(a1, a3);
  *((_DWORD *)a1 + 18) = 0;
  *((_DWORD *)a1 + 19) = 0;
  *((_DWORD *)a1 + 20) = 0;
  return a1;
}


// ===== _ZN4Boat22readAdditionalSaveDataEPK11CompoundTag @ 0x2402a8 =====
unsigned __int8 *__fastcall Boat::readAdditionalSaveData(Boat *this, const CompoundTag *a2)
{
  unsigned __int8 Byte; // r0
  char *v5; // r3
  int v6; // r5
  unsigned __int8 *result; // r0
  unsigned int v8; // r2
  unsigned int v9; // r1
  unsigned int v10; // r3
  unsigned int *v11; // r2
  int v12; // r1
  _BYTE v13[4]; // [sp+4h] [bp-Ch] BYREF
  char *v14; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v14, "woodID", v13);
  Byte = CompoundTag::getByte((int)a2, (const void **)&v14);
  v5 = v14 - 12;
  v6 = Byte;
  if ( v14 - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  result = (unsigned __int8 *)SynchedEntityData::_get((Boat *)((char *)this + 8), 0x14u);
  if ( result && v6 != result[7] )
  {
    result[7] = v6;
    v8 = result[5];
    result[6] = 1;
    v9 = *((unsigned __int8 *)this + 20);
    v10 = *((unsigned __int8 *)this + 21);
    if ( v8 < v9 )
      LOBYTE(v9) = v8;
    *((_BYTE *)this + 20) = v9;
    if ( v8 < v10 )
      LOBYTE(v8) = v10;
    *((_BYTE *)this + 21) = v8;
  }
  return result;
}


// ===== _ZN4Boat21addAdditionalSaveDataEP11CompoundTag @ 0x24cea0 =====
void __fastcall Boat::addAdditionalSaveData(Boat *this, CompoundTag *a2)
{
  int WoodID; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-Ch] BYREF
  char *v9; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v9, "woodID", v8);
  WoodID = Boat::getWoodID(this);
  CompoundTag::putByte((int)a2, (const void **)&v9, WoodID);
  v5 = v9 - 12;
  if ( v9 - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== DATA _ZTV4Boat @ 0x435d38 =====
// hex: 00000000000000005939210025452100d5dd2b00e1f22000e9b12c0039f72a00
// ===== DATA _ZTV4Boat_ptr @ 0x482664 =====
// hex: 385d430010524300e04f4300b05443007046430030534300f048430050494300
