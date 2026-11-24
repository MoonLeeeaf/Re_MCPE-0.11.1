// ===== _ZN17MobEffectInstanceC2Ei @ 0x232758 =====
// Alternative name is '_ZN17MobEffectInstanceC1Ei'
void __fastcall MobEffectInstance::MobEffectInstance(MobEffectInstance *this, int a2)
{
  *(_DWORD *)this = a2;
  *((_BYTE *)this + 15) = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)this + 14) = 0;
}


// ===== _ZN17MobEffectInstanceC2Eii @ 0x232770 =====
// Alternative name is '_ZN17MobEffectInstanceC1Eii'
void __fastcall MobEffectInstance::MobEffectInstance(MobEffectInstance *this, int a2, int a3)
{
  *(_DWORD *)this = a2;
  *((_BYTE *)this + 15) = 1;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)this + 14) = 0;
}


// ===== _ZN17MobEffectInstanceC1Eiii @ 0x232788 =====
// Alternative name is '_ZN17MobEffectInstanceC2Eiii'
void __fastcall MobEffectInstance::MobEffectInstance(MobEffectInstance *this, int a2, int a3, int a4)
{
  *(_DWORD *)this = a2;
  *((_BYTE *)this + 15) = 1;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a4;
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)this + 14) = 0;
}


// ===== _ZN17MobEffectInstanceC1Eiiibb @ 0x2327a0 =====
// Alternative name is '_ZN17MobEffectInstanceC2Eiiibb'
void __fastcall MobEffectInstance::MobEffectInstance(MobEffectInstance *this, int a2, int a3, int a4, bool a5, bool a6)
{
  *((_BYTE *)this + 14) = 0;
  *((_BYTE *)this + 13) = a5;
  *((_BYTE *)this + 15) = a6;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a4;
}


// ===== _ZN17MobEffectInstance6updateERKS_ @ 0x2327bc =====
_DWORD *__fastcall MobEffectInstance::update(_DWORD *this, const MobEffectInstance *a2)
{
  _DWORD *v2; // r4
  int v4; // r3
  int v5; // r2
  signed int v6; // r1
  char v7; // r3
  int v8; // r2
  char v9; // r3
  int v10; // r3

  v2 = this;
  if ( *this != *(_DWORD *)a2 )
    this = (_DWORD *)printf("This method should only be called for matching effects!");
  v4 = *((_DWORD *)a2 + 2);
  v5 = v2[2];
  v6 = abs32(v4);
  if ( v5 < 0 )
    v5 = -v5;
  if ( v6 <= v5 )
  {
    if ( v6 == v5 )
    {
      v10 = *((_DWORD *)a2 + 1);
      if ( v2[1] >= v10 )
      {
        v7 = *((_BYTE *)a2 + 13);
        if ( !v7 )
        {
LABEL_8:
          if ( *((_BYTE *)v2 + 13) )
            *((_BYTE *)v2 + 13) = v7;
        }
      }
      else
      {
        v2[1] = v10;
      }
    }
    else
    {
      v7 = *((_BYTE *)a2 + 13);
      if ( !v7 )
        goto LABEL_8;
    }
    *((_BYTE *)v2 + 15) = *((_BYTE *)a2 + 15);
    return this;
  }
  v8 = *((_DWORD *)a2 + 1);
  v2[2] = v4;
  v9 = *((_BYTE *)a2 + 15);
  v2[1] = v8;
  *((_BYTE *)v2 + 15) = v9;
  return this;
}


// ===== _ZN17MobEffectInstance11applyEffectEP3Mob @ 0x232820 =====
_DWORD *__fastcall MobEffectInstance::applyEffect(_DWORD *this, Mob *a2)
{
  _DWORD *v2; // r4

  v2 = this;
  if ( (int)*(this + 1) > 0 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)&MobEffect::mobEffects + *this) + 16))(*((_DWORD *)&MobEffect::mobEffects
                                                                                              + *this)) )
      return (_DWORD *)(*(int (__fastcall **)(_DWORD, Mob *, _DWORD, int))(**((_DWORD **)&MobEffect::mobEffects + *v2)
                                                                         + 12))(
                         *((_DWORD *)&MobEffect::mobEffects + *v2),
                         a2,
                         v2[2],
                         1065353216);
    else
      return (_DWORD *)(*(int (__fastcall **)(_DWORD, Mob *, _DWORD))(**((_DWORD **)&MobEffect::mobEffects + *v2) + 8))(
                         *((_DWORD *)&MobEffect::mobEffects + *v2),
                         a2,
                         v2[2]);
  }
  return this;
}


// ===== _ZN17MobEffectInstance4tickEP3Mob @ 0x232874 =====
bool __fastcall MobEffectInstance::tick(MobEffectInstance *this, Mob *a2)
{
  int v3; // r1

  v3 = *((_DWORD *)this + 1);
  if ( v3 > 0 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)&MobEffect::mobEffects + *(_DWORD *)this) + 20))(*((_DWORD *)&MobEffect::mobEffects + *(_DWORD *)this)) )
      MobEffectInstance::applyEffect(this, a2);
    v3 = *((_DWORD *)this + 1) - 1;
    *((_DWORD *)this + 1) = v3;
  }
  return v3 > 0;
}


// ===== _ZN17MobEffectInstance12setNoCounterEb @ 0x232918 =====
int __fastcall MobEffectInstance::setNoCounter(int this, bool a2)
{
  *(_BYTE *)(this + 14) = a2;
  return this;
}


// ===== _ZN17MobEffectInstance13getColorValueERKSt6vectorIPS_SaIS1_EE @ 0x232920 =====
int __fastcall MobEffectInstance::getColorValue(int *a1)
{
  int v2; // r3
  int v3; // r1
  float v4; // s16
  unsigned int v5; // r4
  float v6; // s17
  float v7; // s19
  float v8; // s18
  int v9; // r5
  int Color; // r0
  int v11; // r2
  int v12; // r2
  int v13; // r3

  v2 = *a1;
  v3 = a1[1];
  if ( *a1 == v3 || !((unsigned int)(v3 - v2) >> 2) )
    return 3694022;
  v4 = 0.0;
  v5 = 0;
  v6 = 0.0;
  v7 = 0.0;
  v8 = 0.0;
  do
  {
    v9 = *(_DWORD *)(v2 + 4 * v5);
    if ( v9 && *(_BYTE *)(v9 + 15) )
    {
      Color = MobEffect::getColor(*((MobEffect **)&MobEffect::mobEffects + *(_DWORD *)v9));
      v11 = *(_DWORD *)(v9 + 8);
      if ( v11 >= 0 )
      {
        v12 = v11 + 1;
        v13 = 0;
        do
        {
          ++v13;
          v8 = v8 + (float)((float)BYTE2(Color) * 0.0039216);
          v7 = v7 + (float)((float)BYTE1(Color) * 0.0039216);
          v6 = v6 + (float)((float)(unsigned __int8)Color * 0.0039216);
          v4 = v4 + 1.0;
        }
        while ( v13 != v12 );
      }
      v2 = *a1;
      v3 = a1[1];
    }
    ++v5;
  }
  while ( v5 < (v3 - v2) >> 2 );
  if ( v4 == 0.0 )
    return 3694022;
  else
    return ((int)(float)((float)(v7 * 255.0) * (float)(1.0 / v4)) << 8)
         | ((int)(float)((float)(v8 * 255.0) * (float)(1.0 / v4)) << 16)
         | (int)(float)((float)(v6 * 255.0) * (float)(1.0 / v4));
}


// ===== _ZN17MobEffectInstance20areAllEffectsAmbientERKSt6vectorIPS_SaIS1_EE @ 0x232a40 =====
int __fastcall MobEffectInstance::areAllEffectsAmbient(_DWORD *a1)
{
  int v1; // r4
  int v2; // r1
  int v3; // r3
  int v4; // r2
  int v5; // t1
  int result; // r0

  v1 = (a1[1] - *a1) >> 2;
  if ( !v1 )
    return 1;
  v2 = *a1 - 4;
  v3 = 0;
  while ( 1 )
  {
    v5 = *(_DWORD *)(v2 + 4);
    v2 += 4;
    v4 = v5;
    ++v3;
    if ( v5 )
    {
      result = *(unsigned __int8 *)(v4 + 13);
      if ( !*(_BYTE *)(v4 + 13) )
        break;
    }
    if ( v3 == v1 )
      return 1;
  }
  return result;
}


// ===== _ZN17MobEffectInstance4loadEP11CompoundTag @ 0x2405f4 =====
MobEffectInstance *__fastcall MobEffectInstance::load(MobEffectInstance *this, CompoundTag *a2)
{
  int Byte; // r9
  char *v5; // r0
  int v6; // r11
  char *v7; // r0
  int Int; // r10
  char *v9; // r0
  char *v10; // r0
  int v11; // r12
  char *v12; // r0
  char v13; // r4
  char *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r2
  int v19; // r1
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // [sp+8h] [bp-Ch]
  bool Boolean; // [sp+Ch] [bp-8h]
  int v30; // [sp+14h] [bp+0h] BYREF
  const void *v31[2]; // [sp+1Ch] [bp+8h] BYREF

  sub_3AC20C(v31, "Id", &v30);
  Byte = CompoundTag::getByte((int)a2, v31);
  v5 = (char *)v31[0] - 12;
  if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
  {
    v20 = (unsigned int *)((char *)v31[0] - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v5);
  }
  if ( (unsigned int)(Byte - 1) <= 0x1E && MobEffect::mobEffects[Byte] )
  {
    sub_3AC20C(v31, "Amplifier", &v30);
    v6 = CompoundTag::getByte((int)a2, v31);
    v7 = (char *)v31[0] - 12;
    if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
    {
      v22 = (unsigned int *)((char *)v31[0] - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v7);
    }
    sub_3AC20C(v31, "Duration", &v30);
    Int = CompoundTag::getInt((int)a2, v31);
    v9 = (char *)v31[0] - 12;
    if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
    {
      v26 = (unsigned int *)((char *)v31[0] - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(v31, "Ambient", &v30);
    Boolean = CompoundTag::getBoolean((int)a2, v31);
    v10 = (char *)v31[0] - 12;
    if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
    {
      v24 = (unsigned int *)((char *)v31[0] - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v10);
    }
    sub_3AC20C(v31, "ShowParticles", &v30);
    v11 = CompoundTag::contains((int)a2, v31, 1);
    v12 = (char *)v31[0] - 12;
    if ( (char *)v31[0] - 12 == (char *)&dword_FAFC38 )
      goto LABEL_8;
    v18 = (unsigned int *)((char *)v31[0] - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 > 0 )
    {
LABEL_8:
      if ( v11 )
        goto LABEL_12;
    }
    else
    {
      v28 = v11;
      operator delete(v12);
      if ( v28 )
      {
LABEL_12:
        sub_3AC20C(v31, "ShowParticles", &v30);
        v13 = CompoundTag::getBoolean((int)a2, v31);
        v15 = (char *)v31[0] - 12;
        if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
        {
          v16 = (unsigned int *)((char *)v31[0] - 4);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v15);
        }
        goto LABEL_10;
      }
    }
    v13 = 1;
LABEL_10:
    MobEffectInstance::MobEffectInstance(this, Byte, Int, v6, Boolean, v13);
    return this;
  }
  MobEffectInstance::MobEffectInstance(this, 0);
  return this;
}


