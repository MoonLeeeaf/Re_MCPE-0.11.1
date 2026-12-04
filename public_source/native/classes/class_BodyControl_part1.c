// ===== _ZN11BodyControlC1EP3Mob @ 0x297b24 =====
// Alternative name is '_ZN11BodyControlC2EP3Mob'
void __fastcall BodyControl::BodyControl(BodyControl *this, Mob *a2)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
}


// ===== _ZN11BodyControl10clientTickEv @ 0x297b30 =====
float __fastcall BodyControl::clientTick(float **this)
{
  float *v2; // r4
  float v3; // s15
  float v4; // s14
  float v5; // s17
  float v6; // r0
  float v7; // s15
  float v8; // s16
  float v9; // s13
  float result; // r0
  float v11; // s15
  float v12; // s16
  float v13; // s16
  float v14; // s18
  float v15; // s17
  float v16; // s15
  float v17; // s16
  int v18; // r2
  float v19; // s15

  v2 = *this;
  v3 = (*this)[6] - (*this)[15];
  v4 = (*this)[8] - (*this)[17];
  if ( (float)((float)(v3 * v3) + (float)(v4 * v4)) <= 0.00000025 )
  {
    v13 = v2[87];
    if ( fabsf(v13 - *((float *)this + 2)) <= 15.0 )
    {
      v18 = (int)*(this + 1);
      *(this + 1) = (float *)(v18 + 1);
      if ( v18 + 1 <= 10 )
      {
        v14 = -75.0;
        v15 = 75.0;
      }
      else
      {
        v19 = 1.0 - (float)((float)(v18 - 9) * 0.1);
        if ( v19 < 0.0 )
          v19 = 0.0;
        v15 = v19 * 75.0;
        v14 = -(float)(v19 * 75.0);
      }
    }
    else
    {
      *((float *)this + 2) = v13;
      v14 = -75.0;
      *(this + 1) = 0;
      v15 = 75.0;
    }
    result = fmodf(v13 - v2[85], 360.0);
    v16 = result;
    if ( result >= 180.0 )
      v16 = result - 360.0;
    if ( v16 < -180.0 )
      v16 = v16 + 360.0;
    if ( v16 < v14 )
      v16 = v14;
    if ( v16 > v15 )
      v16 = v15;
    v17 = v13 - v16;
    v2[85] = v17;
    v2[21] = v17;
  }
  else
  {
    v5 = v2[85];
    v6 = fmodf(v2[21] - v5, 360.0);
    v7 = v6;
    if ( v6 >= 180.0 )
      v7 = v6 - 360.0;
    if ( v7 < -180.0 )
      v7 = v7 + 360.0;
    if ( v7 > 25.0 )
      v7 = 25.0;
    if ( v7 < -25.0 )
      v7 = -25.0;
    v8 = v7 + v5;
    v9 = (float)(v7 + v5) - v2[87];
    v2[85] = v7 + v5;
    result = fmodf(v9, 360.0);
    v11 = result;
    if ( result >= 180.0 )
      v11 = result - 360.0;
    if ( v11 < -180.0 )
      v11 = v11 + 360.0;
    if ( v11 < -75.0 )
      v11 = -75.0;
    if ( v11 > 75.0 )
      v11 = 75.0;
    v12 = v8 - v11;
    v2[87] = v12;
    *((float *)this + 2) = v12;
    *(this + 1) = 0;
  }
  return result;
}


// ===== DATA _ZN11BodyControl13maxClampAngleE @ 0x3eff14 =====
// hex: 000096429a99993e0000003f0000000000000000080000000800000004000000
