// ===== _ZN10FishRewardD2Ev @ 0x15cb94 =====
// Alternative name is '_ZN10FishRewardD1Ev'
void __fastcall FishReward::~FishReward(FishReward *this)
{
  *(_DWORD *)this = &off_427B30;
}


// ===== _ZN10FishRewardD0Ev @ 0x15da1c =====
void __fastcall FishReward::~FishReward(FishReward *this)
{
  *(_DWORD *)this = &off_427B30;
  operator delete(this);
}


// ===== _ZN10FishRewardC2E12ItemInstancei @ 0x17723c =====
// Alternative name is '_ZN10FishRewardC1E12ItemInstancei'
_DWORD *__fastcall FishReward::FishReward(_DWORD *a1, const ItemInstance *a2, int a3)
{
  a1[1] = a3;
  *a1 = &off_427B30;
  ItemInstance::ItemInstance((ItemInstance *)(a1 + 2), a2);
  a1[6] = 0;
  return a1;
}


// ===== _ZN10FishReward7getItemEP6Random @ 0x177264 =====
FishReward *__fastcall FishReward::getItem(FishReward *this, Random *a2, _DWORD *a3)
{
  ItemInstance *v3; // r6
  float v7; // s16
  unsigned int v8; // r4
  float v9; // s16
  unsigned int v10; // r8
  int MaxDamage; // r10
  unsigned int v12; // r1
  int v13; // r10
  int v14; // r1
  int v16; // r3
  _DWORD *v17; // r4
  int v18; // r3
  _DWORD *v19; // r5
  int v20; // lr
  int v21; // r1
  _DWORD *v22; // r3
  int v23; // r4
  int v24; // r2
  int v25; // r5
  unsigned int v26; // r6
  int v27; // r4
  unsigned int v28; // r3
  int v29; // r0
  unsigned int v30; // r1
  _DWORD *v31; // r2
  int v32; // r3

  v3 = (Random *)((char *)a2 + 8);
  ItemInstance::ItemInstance(this, (Random *)((char *)a2 + 8));
  v7 = *((float *)a2 + 6);
  if ( v7 <= 0.0 )
    return this;
  v8 = 1;
  v9 = (float)(int)ItemInstance::getMaxDamage(v3) * v7;
  v10 = (int)v9;
  MaxDamage = ItemInstance::getMaxDamage(this);
  if ( (int)v9 )
  {
    v16 = a3[625];
    if ( v16 < 624 )
    {
      v27 = v16 + 1;
      v28 = a3[v16 + 1];
    }
    else
    {
      if ( v16 == 625 )
      {
        v30 = 5489;
        v31 = a3;
        v32 = 1;
        a3[1] = 5489;
        do
        {
          ++v31;
          v30 = v32 + 1812433253 * (v30 ^ (v30 >> 30));
          ++v32;
          v31[1] = v30;
        }
        while ( v32 != 624 );
        a3[625] = 624;
      }
      v17 = a3;
      v18 = 0;
      do
      {
        v19 = &a3[v18];
        v20 = v17[398];
        ++v18;
        v21 = v17[2] & 0x7FFFFFFF;
        ++v17;
        v19[1] = v20 ^ ((v21 | v19[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v21 & 1];
      }
      while ( v18 != 227 );
      v22 = a3;
      v23 = 227;
      do
      {
        ++v23;
        v24 = v22[229] & 0x7FFFFFFF;
        v25 = v22[1];
        v26 = v22[228] & 0x80000000;
        ++v22;
        v22[227] = v25 ^ ((v24 | v26) >> 1) ^ Random::genrand_int32(void)::mag01[(v24 | v26) & 1];
      }
      while ( v23 != 623 );
      v27 = 1;
      v28 = a3[1];
      a3[624] = a3[397] ^ ((a3[624] & 0x80000000 | v28 & 0x7FFFFFFF) >> 1) ^ Random::genrand_int32(void)::mag01[v28 & 1];
    }
    v29 = v28 ^ (v28 >> 11);
    a3[625] = v27;
    v12 = ((((v29 << 7) & 0x9D2C5680 ^ v29) << 15)
         & 0xEFC60000
         ^ (v29 << 7)
         & 0x9D2C5680
         ^ v29
         ^ (((((v29 << 7) & 0x9D2C5680 ^ v29) << 15) & 0xEFC60000 ^ (v29 << 7) & 0x9D2C5680 ^ v29) >> 18))
        % v10
        + 1;
    if ( ((((v29 << 7) & 0x9D2C5680 ^ v29) << 15)
        & 0xEFC60000
        ^ (v29 << 7)
        & 0x9D2C5680
        ^ v29
        ^ (((((v29 << 7) & 0x9D2C5680 ^ v29) << 15) & 0xEFC60000 ^ (v29 << 7) & 0x9D2C5680 ^ v29) >> 18))
       % v10 == -1 )
      goto LABEL_4;
    v8 = ((((v29 << 7) & 0x9D2C5680 ^ v29) << 15)
        & 0xEFC60000
        ^ (v29 << 7)
        & 0x9D2C5680
        ^ v29
        ^ (((((v29 << 7) & 0x9D2C5680 ^ v29) << 15) & 0xEFC60000 ^ (v29 << 7) & 0x9D2C5680 ^ v29) >> 18))
       % v10
       + 1;
  }
  v12 = Random::genrand_int32((Random *)a3) % v8;
LABEL_4:
  v13 = MaxDamage - v12;
  if ( v13 < 1 )
    LOWORD(v14) = 1;
  else
    LOWORD(v14) = v13;
  if ( (int)v10 < v13 )
    v14 = (int)v9;
  ItemInstance::setAuxValue(this, v14);
  return this;
}


// ===== _ZN10FishReward9setDamageEf @ 0x17741c =====
int __fastcall FishReward::setDamage(int this, float a2)
{
  *(float *)(this + 24) = a2;
  return this;
}


// ===== DATA _ZTV10FishReward @ 0x427b28 =====
// hex: 000000000000000095cb15001dda1500000000000000000041f3150039101600
// ===== DATA _ZTV10FishReward_ptr @ 0x4815f8 =====
// hex: 287b4200a0f443006c0cfa00907b420014f73e00bcbcf50004f73e0080824200
