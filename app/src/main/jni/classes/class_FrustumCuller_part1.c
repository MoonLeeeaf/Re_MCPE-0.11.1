// ===== _ZN13FrustumCuller13cubeInFrustumERK4Vec3S2_ @ 0x1a6e84 =====
int __fastcall FrustumCuller::cubeInFrustum(float *a1, float *a2, float *a3)
{
  float v3; // s13
  float v4; // s14
  float v5; // s15
  float v6; // s4
  float *v7; // r0
  int v8; // r3
  float v9; // s3
  float v10; // s5
  float v11; // s2
  float v12; // s6
  float v13; // s1
  float v14; // s9
  float v15; // s13
  float v16; // s11
  float v17; // s8
  float v18; // s12
  float v19; // s15
  float v20; // s10
  float v22; // s13
  float v23; // s14
  float v24; // s11
  float v25; // s12
  float v26; // s13
  float v27; // s9

  v3 = a1[304];
  v4 = a1[305];
  v5 = a1[306];
  v6 = *a2 - v3;
  v7 = a1 + 3;
  v8 = 5;
  v9 = *a3 - v3;
  v10 = a2[1] - v4;
  v11 = a3[1] - v4;
  v12 = a2[2] - v5;
  v13 = a3[2] - v5;
  while ( 1 )
  {
    v14 = *v7;
    v15 = *(v7 - 3);
    v16 = *(v7 - 2);
    v17 = *(v7 - 1);
    v7 += 16;
    v18 = v15 * v6;
    v19 = v14 + (float)(v17 * v12);
    v20 = (float)(v16 * v10) + (float)(v15 * v6);
    if ( (float)(v19 + v20) <= 0.0 )
    {
      v22 = v15 * v9;
      v23 = v22 + (float)(v16 * v10);
      if ( (float)(v23 + v19) <= 0.0 )
      {
        v24 = v16 * v11;
        v25 = v24 + v18;
        if ( (float)(v25 + v19) <= 0.0 )
        {
          v26 = v24 + v22;
          if ( (float)(v26 + v19) <= 0.0 )
          {
            v27 = v14 + (float)(v17 * v13);
            if ( (float)(v27 + v20) <= 0.0
              && (float)(v27 + v23) <= 0.0
              && (float)(v27 + v25) <= 0.0
              && (float)(v27 + v26) <= 0.0 )
            {
              break;
            }
          }
        }
      }
    }
    if ( !--v8 )
      return 1;
  }
  return 0;
}


