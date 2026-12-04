// ===== _ZN9PrimedTnt10isPickableEv @ 0x20dd94 =====
int __fastcall PrimedTnt::isPickable(PrimedTnt *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN9PrimedTnt19getShadowHeightOffsEv @ 0x20dda0 =====
int __fastcall PrimedTnt::getShadowHeightOffs(PrimedTnt *this)
{
  return 0;
}


// ===== _ZN9PrimedTntD2Ev @ 0x20f298 =====
// Alternative name is '_ZN9PrimedTntD1Ev'
void __fastcall PrimedTnt::~PrimedTnt(PrimedTnt *this)
{
  *(_DWORD *)this = &off_4365F0;
  Entity::~Entity(this);
}


// ===== _ZN9PrimedTntD0Ev @ 0x20f2b8 =====
void __fastcall PrimedTnt::~PrimedTnt(PrimedTnt *this)
{
  *(_DWORD *)this = &off_4365F0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN9PrimedTntC1ER10TileSource @ 0x230220 =====
// Alternative name is '_ZN9PrimedTntC2ER10TileSource'
void __fastcall PrimedTnt::PrimedTnt(PrimedTnt *this, TileSource *a2)
{
  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 81) = 80;
  *((_BYTE *)this + 268) = 1;
  *((_DWORD *)this + 58) = 2;
  *(_DWORD *)this = &off_4365F0;
  Entity::setSize(this, 0.98, 0.98);
  *((float *)this + 42) = *((float *)this + 44) * 0.5;
}


// ===== _ZN9PrimedTntC2ER10TileSourcefff @ 0x230274 =====
// Alternative name is '_ZN9PrimedTntC1ER10TileSourcefff'
void __fastcall PrimedTnt::PrimedTnt(PrimedTnt *this, TileSource *a2, float a3, float a4, float a5)
{
  int (__fastcall *v8)(PrimedTnt *, _DWORD, _DWORD, _DWORD); // r12
  Mth *v9; // r0
  float v10; // s14
  float v11; // s13
  float v12; // s15

  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 58) = 2;
  *((_DWORD *)this + 81) = 80;
  *((_BYTE *)this + 268) = 1;
  *(_DWORD *)this = &off_4365F0;
  Entity::setSize(this, 0.98, 0.98);
  v8 = *(int (__fastcall **)(PrimedTnt *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
  *((float *)this + 42) = *((float *)this + 44) * 0.5;
  v9 = (Mth *)v8(this, LODWORD(a3), LODWORD(a4), LODWORD(a5));
  v10 = (float)((float)((float)(3.1416 * 0.017453) + (float)(3.1416 * 0.017453)) * 10430.0)
      * COERCE_FLOAT(Mth::random(v9));
  v11 = Mth::_sin[(unsigned __int16)(int)v10] * -0.02;
  *((_DWORD *)this + 19) = 1045220557;
  *((float *)this + 18) = v11;
  v12 = Mth::_sin[(unsigned __int16)(int)(float)(v10 + 16384.0)] * -0.02;
  *((float *)this + 15) = a3;
  *((float *)this + 16) = a4;
  *((float *)this + 17) = a5;
  *((_BYTE *)this + 312) = 0;
  *((float *)this + 20) = v12;
}


// ===== _ZN9PrimedTnt7explodeEv @ 0x230528 =====
int __fastcall PrimedTnt::explode(PrimedTnt *this)
{
  return Level::explode(
           *((Level **)this + 14),
           this,
           *((float *)this + 6),
           *((float *)this + 7),
           *((float *)this + 8),
           3.1);
}


// ===== _ZN9PrimedTnt10normalTickEv @ 0x23054c =====
int __fastcall PrimedTnt::normalTick(PrimedTnt *this)
{
  float v1; // s15
  float v2; // r3
  int v4; // r1
  int v5; // r2
  void (__fastcall *v6)(PrimedTnt *, _DWORD, _DWORD, int); // r5
  int v7; // r3
  float v8; // s14
  float v9; // s12
  int v10; // r3
  float v11; // s13
  int v12; // r0
  int v13; // r2
  int v14; // r3
  float v15; // s14
  int v16; // r5
  _DWORD v18[3]; // [sp+8h] [bp-18h] BYREF
  _DWORD v19[3]; // [sp+14h] [bp-Ch] BYREF

  v1 = *((float *)this + 19) - 0.04;
  v2 = *(float *)this;
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 8);
  v6 = *(void (__fastcall **)(PrimedTnt *, _DWORD, _DWORD, int))(LODWORD(v2) + 44);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 17) = v5;
  v7 = *((_DWORD *)this + 20);
  *((float *)this + 19) = v1;
  v6(this, *((_DWORD *)this + 18), LODWORD(v1), v7);
  v8 = *((float *)this + 18) * 0.98;
  v9 = *((float *)this + 20);
  v10 = *((unsigned __int8 *)this + 269);
  v11 = *((float *)this + 19) * 0.98;
  *((float *)this + 18) = v8;
  *((float *)this + 19) = v11;
  *((float *)this + 20) = v9 * 0.98;
  if ( v10 )
  {
    *((float *)this + 19) = v11 * -0.5;
    *((float *)this + 18) = v8 * 0.7;
    *((float *)this + 20) = (float)(v9 * 0.98) * 0.7;
  }
  v12 = *((_DWORD *)this + 14);
  v13 = *(unsigned __int8 *)(v12 + 12);
  v14 = *((_DWORD *)this + 81) - 1;
  *((_DWORD *)this + 81) = v14;
  if ( v13 || v14 > 0 )
  {
    v15 = *((float *)this + 7);
    v16 = *((_DWORD *)this + 6);
    v18[2] = *((_DWORD *)this + 8);
    v18[0] = v16;
    memset(v19, 0, sizeof(v19));
    *(float *)&v18[1] = v15 + 0.5;
    return Level::addParticle(v12, 3, v18, v19, 0);
  }
  else
  {
    (*(void (__fastcall **)(PrimedTnt *))(*(_DWORD *)this + 12))(this);
    return PrimedTnt::explode(this);
  }
}


// ===== _ZN9PrimedTnt22readAdditionalSaveDataEPK11CompoundTag @ 0x240340 =====
void __fastcall PrimedTnt::readAdditionalSaveData(PrimedTnt *this, const CompoundTag *a2)
{
  int Byte; // r0
  char *v5; // r1
  char *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  char *v10; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v10, "Fuse", v9);
  Byte = CompoundTag::getByte((int)a2, (const void **)&v10);
  v5 = v10;
  v6 = v10 - 12;
  *((_DWORD *)this + 81) = Byte;
  if ( v6 != (char *)&dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9PrimedTnt21addAdditionalSaveDataEP11CompoundTag @ 0x24cf0c =====
void __fastcall PrimedTnt::addAdditionalSaveData(PrimedTnt *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r2
  int v6; // r3
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  char *v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, "Fuse", v7);
  CompoundTag::putByte((int)a2, (const void **)&v8, *((unsigned __int8 *)this + 324));
  v4 = v8 - 12;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== DATA _ZTV9PrimedTnt @ 0x4365e8 =====
// hex: 000000000000000099f22000b9f22000d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9PrimedTnt_ptr @ 0x482600 =====
// hex: e8654300b047430010484300b0484300f0f8f900b84a430048634300d85c4300
