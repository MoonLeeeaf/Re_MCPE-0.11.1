// ===== _ZN20MovementInterpolatorC2Ev @ 0x16a004 =====
// Alternative name is '_ZN20MovementInterpolatorC1Ev'
void __fastcall MovementInterpolator::MovementInterpolator(MovementInterpolator *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
}


// ===== _ZN20MovementInterpolator6lerpToERK4Vec3RK4Vec2i @ 0x16a018 =====
int __fastcall MovementInterpolator::lerpTo(_DWORD *a1, int *a2, int *a3, int a4)
{
  int *v6; // r5
  int v7; // r0
  int v8; // r1
  int v9; // r2
  _DWORD *v10; // t0
  int result; // r0
  int v12; // r1

  v6 = a1 + 3;
  v7 = *a2;
  v10 = a2 + 1;
  v8 = a2[1];
  v9 = v10[1];
  *a1 = v7;
  a1[1] = v8;
  a1[2] = v9;
  result = *a3;
  v12 = a3[1];
  *v6 = *a3;
  v6[1] = v12;
  a1[5] = a4;
  return result;
}


// ===== _ZN20MovementInterpolator4tickER6Entity @ 0x16a040 =====
int __fastcall MovementInterpolator::tick(int this, Entity *a2)
{
  int v2; // r4
  void (__fastcall *v4)(Entity *, float *); // r8
  float v5; // s13
  float v6; // s10
  float v7; // s15
  float v8; // s16
  float i; // s15
  float v10; // s13
  float v11[3]; // [sp+4h] [bp-24h] BYREF
  float v12; // [sp+10h] [bp-18h] BYREF
  float v13; // [sp+14h] [bp-14h]
  float v14; // [sp+18h] [bp-10h]
  float v15; // [sp+1Ch] [bp-Ch] BYREF
  float v16; // [sp+20h] [bp-8h]
  float v17; // [sp+24h] [bp-4h]

  v2 = this;
  if ( *(int *)(this + 20) > 0 )
  {
    v4 = *(void (__fastcall **)(Entity *, float *))(*(_DWORD *)a2 + 20);
    (*(void (__fastcall **)(float *))(*(_DWORD *)a2 + 24))(&v12);
    (*(void (__fastcall **)(float *, Entity *))(*(_DWORD *)a2 + 24))(&v15, a2);
    v5 = 1.0 / (float)*(int *)(v2 + 20);
    v6 = *(float *)(v2 + 8) - v17;
    v7 = v12 + (float)(v5 * (float)(*(float *)v2 - v15));
    v11[1] = v13 + (float)(v5 * (float)(*(float *)(v2 + 4) - v16));
    v11[0] = v7;
    v11[2] = v14 + (float)(v5 * v6);
    v4(a2, v11);
    Entity::getRotation((Entity *)&v12);
    v8 = *(float *)(v2 + 16);
    Entity::getRotation((Entity *)&v15);
    for ( i = v8 - v16; i < -180.0; i = i + 360.0 )
      ;
    for ( ; i >= 180.0; i = i - 360.0 )
      ;
    v10 = (float)*(int *)(v2 + 20);
    v12 = (float)((float)(*(float *)(v2 + 12) - v12) / v10) + v12;
    v13 = v13 + (float)(i / v10);
    this = Entity::setRot(a2, &v12);
    --*(_DWORD *)(v2 + 20);
  }
  return this;
}


