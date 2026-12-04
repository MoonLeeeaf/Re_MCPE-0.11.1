// ===== _ZN9AgableMobD2Ev @ 0x2880c0 =====
// Alternative name is '_ZN9AgableMobD1Ev'
void __fastcall AgableMob::~AgableMob(AgableMob *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN9AgableMobD0Ev @ 0x2880e0 =====
void __fastcall AgableMob::~AgableMob(AgableMob *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN9AgableMob6getAgeEv @ 0x2a1a58 =====
int __fastcall AgableMob::getAge(AgableMob *this)
{
  return *((_DWORD *)this + 801);
}


// ===== _ZN9AgableMob15internalSetSizeEf @ 0x2a1a60 =====
int __fastcall AgableMob::internalSetSize(AgableMob *this, float a2)
{
  return Mob::setSize(this, a2 * *((float *)this + 802), a2 * *((float *)this + 803));
}


// ===== _ZN9AgableMob10updateSizeEb @ 0x2a1a88 =====
int __fastcall AgableMob::updateSize(AgableMob *this, int a2)
{
  float v2; // r1

  if ( a2 )
    v2 = 0.5;
  else
    v2 = 1.0;
  return AgableMob::internalSetSize(this, v2);
}


// ===== _ZN9AgableMob7setSizeEff @ 0x2a1aa0 =====
float *__fastcall AgableMob::setSize(float *this, float a2, float a3)
{
  float v3; // s15

  v3 = *(this + 802);
  *(this + 802) = a2;
  *(this + 803) = a3;
  if ( v3 <= 0.0 )
    return (float *)AgableMob::internalSetSize((AgableMob *)this, 1.0);
  return this;
}


// ===== _ZN9AgableMob13setAnimalFlagEib @ 0x2a1b00 =====
unsigned __int8 *__fastcall AgableMob::setAnimalFlag(AgableMob *this, char a2, int a3)
{
  SynchedEntityData *v3; // r7
  SynchedEntityData *v6; // r0
  unsigned __int8 *result; // r0
  signed __int8 v8; // r2
  signed __int8 v9; // r3
  unsigned int v10; // r3
  unsigned int v11; // r1
  unsigned int v12; // r2
  signed __int8 v13; // r1
  signed __int8 v14; // r3

  v3 = (AgableMob *)((char *)this + 8);
  v6 = (AgableMob *)((char *)this + 8);
  if ( a3 )
  {
    result = (unsigned __int8 *)SynchedEntityData::_get(v6, 0xEu);
    v13 = result[7];
    v14 = (1 << a2) | v13;
    result[7] = v14;
    if ( ((v13 >> a2) & 1) == ((v14 >> a2) & 1) )
      return result;
  }
  else
  {
    result = (unsigned __int8 *)SynchedEntityData::_get(v6, 0xEu);
    v8 = result[7];
    v9 = v8 & ~(unsigned __int8)(1 << a2);
    result[7] = v9;
    if ( ((v8 >> a2) & 1) == ((v9 >> a2) & 1) )
      return result;
  }
  result = (unsigned __int8 *)SynchedEntityData::_get(v3, 0xEu);
  result[6] = 1;
  v10 = result[5];
  v11 = *((unsigned __int8 *)this + 20);
  v12 = *((unsigned __int8 *)this + 21);
  if ( v10 < v11 )
    LOBYTE(v11) = result[5];
  *((_BYTE *)this + 20) = v11;
  if ( v10 < v12 )
    LOBYTE(v10) = v12;
  *((_BYTE *)this + 21) = v10;
  return result;
}


// ===== _ZN9AgableMob6setAgeEi @ 0x2a1b7c =====
int __fastcall AgableMob::setAge(AgableMob *this, int a2)
{
  int v4; // r3
  int v5; // r1

  if ( *((int *)this + 801) < 0 )
  {
    if ( a2 >= 0 )
      AgableMob::setAnimalFlag(this, 0, 0);
  }
  else if ( a2 < 0 )
  {
    AgableMob::setAnimalFlag(this, 0, 1);
  }
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 801) = a2;
  v5 = (*(int (__fastcall **)(AgableMob *))(v4 + 544))(this);
  return AgableMob::updateSize(this, v5);
}


// ===== _ZN9AgableMob6aiStepEv @ 0x2a1bc0 =====
int __fastcall AgableMob::aiStep(AgableMob *this)
{
  int result; // r0
  int v3; // r1
  int v4; // r1

  result = Mob::aiStep(this);
  v3 = *((_DWORD *)this + 801);
  if ( v3 < 0 )
  {
    result = AgableMob::setAge(this, v3 + 1);
  }
  else if ( v3 )
  {
    result = AgableMob::setAge(this, v3 - 1);
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v4 = (*(int (__fastcall **)(AgableMob *))(*(_DWORD *)this + 544))(this);
    return AgableMob::updateSize(this, v4);
  }
  return result;
}


// ===== _ZN9AgableMobC2ER10TileSource @ 0x2a1c04 =====
// Alternative name is '_ZN9AgableMobC1ER10TileSource'
void __fastcall AgableMob::AgableMob(AgableMob *this, TileSource *a2)
{
  int v3; // r7
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r2
  char v8; // r3

  PathfinderMob::PathfinderMob(this, a2);
  *((_DWORD *)this + 801) = -1;
  *(_DWORD *)this = &off_43ADF0;
  *((_DWORD *)this + 802) = -1082130432;
  *((_DWORD *)this + 803) = 0;
  if ( !SynchedEntityData::_find((AgableMob *)((char *)this + 8), 0xEu) )
  {
    SynchedEntityData::_resizeToContain((AgableMob *)((char *)this + 8), 0xEu);
    v3 = *((_DWORD *)this + 2);
    v4 = operator new(8u);
    *(_BYTE *)(v4 + 5) = 14;
    *(_BYTE *)(v4 + 4) = 0;
    *(_BYTE *)(v4 + 6) = 1;
    *(_BYTE *)(v4 + 7) = 0;
    *(_DWORD *)v4 = &off_427E98;
    v5 = *(_DWORD *)(v3 + 56);
    *(_DWORD *)(v3 + 56) = v4;
    if ( v5 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v6 >= 0xE )
      LOBYTE(v6) = 14;
    *((_BYTE *)this + 20) = v6;
    if ( v7 < 0xE )
      v8 = 14;
    else
      v8 = v7;
    *((_BYTE *)this + 21) = v8;
  }
  AgableMob::setAge(this, 0);
}


// ===== _ZN9AgableMob21addAdditionalSaveDataEP11CompoundTag @ 0x2af2a0 =====
void __fastcall AgableMob::addAdditionalSaveData(AgableMob *this, CompoundTag *a2)
{
  int Age; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  PathfinderMob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "Age", v8);
  Age = AgableMob::getAge(this);
  CompoundTag::putInt((int)a2, v9, Age);
  v5 = (char *)v9[0] - 12;
  if ( (char *)v9[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN9AgableMob22readAdditionalSaveDataEPK11CompoundTag @ 0x2af388 =====
void __fastcall AgableMob::readAdditionalSaveData(AgableMob *this, const CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  PathfinderMob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "Age", v8);
  Int = CompoundTag::getInt((int)a2, v9);
  AgableMob::setAge(this, Int);
  v5 = (char *)v9[0] - 12;
  if ( (char *)v9[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== DATA _ZTV9AgableMob @ 0x43ade8 =====
// hex: 0000000000000000c1802800e1802800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9AgableMob_ptr @ 0x481644 =====
// hex: e8ad4300006f4300988b4200b889420004ccf9000cccf90014ccf9001028fa00
