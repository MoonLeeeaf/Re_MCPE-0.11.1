// ===== _ZN6Matrix10transform3ER4Vec3Rf @ 0x167c8c =====
float *__fastcall Matrix::transform3(float *result, float *a2, float *a3)
{
  float v3; // s9
  float v4; // s10
  float v5; // s11
  float v6; // s7
  float v7; // s8
  float v8; // s14
  float v9; // s15
  float v10; // s13

  v3 = a2[1];
  v4 = a2[2];
  v5 = *a3;
  v6 = result[14];
  v7 = result[15];
  v8 = (float)((float)(*a2 * result[2]) + (float)(v3 * result[6])) + (float)(v4 * result[10]);
  v9 = (float)((float)(*a2 * result[3]) + (float)(v3 * result[7])) + (float)(v4 * result[11]);
  v10 = (float)((float)((float)(*a2 * result[1]) + (float)(v3 * result[5])) + (float)(v4 * result[9]))
      + (float)(*a3 * result[13]);
  *a2 = (float)((float)((float)(*a2 * *result) + (float)(v3 * result[4])) + (float)(v4 * result[8]))
      + (float)(*a3 * result[12]);
  a2[1] = v10;
  a2[2] = v8 + (float)(v5 * v6);
  *a3 = v9 + (float)(v5 * v7);
  return result;
}


// ===== _ZN6Matrix9translateERK4Vec3 @ 0x167d38 =====
float *__fastcall Matrix::translate(float *result, float *a2)
{
  float v2; // s13
  float v3; // s11
  float v4; // s4
  float v5; // s15
  float v6; // s8
  float v7; // s9
  float v8; // s12
  float v9; // s10
  float v10; // s13
  float v11; // s12

  v2 = a2[1];
  v3 = v2 * result[4];
  v4 = result[14];
  v5 = a2[2];
  v6 = result[10];
  v7 = result[11];
  v8 = v2 * result[5];
  v9 = (float)(v2 * result[6]) + (float)(*a2 * result[2]);
  v10 = (float)((float)(v2 * result[7]) + (float)(*a2 * result[3])) + result[15];
  v11 = (float)((float)(v8 + (float)(*a2 * result[1])) + result[13]) + (float)(v5 * result[9]);
  result[12] = (float)((float)(v3 + (float)(*a2 * *result)) + result[12]) + (float)(v5 * result[8]);
  result[13] = v11;
  result[14] = (float)(v9 + v4) + (float)(v5 * v6);
  result[15] = v10 + (float)(v5 * v7);
  return result;
}


// ===== _ZN6Matrix6rotateEfRK4Vec3 @ 0x167de0 =====
float __fastcall Matrix::rotate(float *a1, float a2, float *a3)
{
  float v3; // s17
  float v6; // s16
  float result; // r0
  float v8; // s12
  float v9; // s10
  float v10; // s11
  float v11; // s14
  float v12; // s30
  float v13; // s24
  float v14; // s23
  float v15; // s22
  float v16; // s21
  float v17; // s20
  float v18; // s19
  float v19; // s18
  float v20; // s17
  float v21; // s3
  float v22; // s12
  float v23; // s15
  float v24; // s3
  float v25; // s27
  float v26; // s26
  float v27; // s25
  float v28; // s28
  float v29; // s7
  float v30; // s13
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s15
  float v35; // s8
  float v36; // s9
  float v37; // s29
  float v38; // s28
  float v39; // s16

  v3 = a2 * 0.017453;
  v6 = cosf(a2 * 0.017453);
  result = sinf(v3);
  v8 = a3[1];
  v9 = a3[2];
  v10 = a1[1];
  v11 = a1[2];
  v12 = a1[3];
  v13 = a1[4];
  v14 = a1[5];
  v15 = a1[6];
  v16 = a1[7];
  v17 = a1[8];
  v18 = a1[9];
  v19 = a1[10];
  v20 = a1[11];
  v21 = 1.0 / sqrtf((float)((float)(*a3 * *a3) + (float)(v8 * v8)) + (float)(v9 * v9));
  v22 = v21 * v8;
  v23 = v21 * *a3;
  v24 = v21 * v9;
  v25 = v23 * (float)(1.0 - v6);
  v26 = v22 * (float)(1.0 - v6);
  v27 = v24 * (float)(1.0 - v6);
  v28 = v23 * result;
  v29 = v6 + (float)(v25 * v23);
  v30 = (float)(v26 * v23) - (float)(v24 * result);
  v31 = (float)(v24 * result) + (float)(v25 * v22);
  v32 = v6 + (float)(v26 * v22);
  v33 = (float)(v27 * v22) - (float)(v23 * result);
  v34 = (float)(v22 * result) + (float)(v27 * v23);
  v35 = v30 * *a1;
  v36 = v34 * *a1;
  v37 = (float)(v25 * v24) - (float)(v22 * result);
  v38 = v28 + (float)(v26 * v24);
  v39 = v6 + (float)(v27 * v24);
  *a1 = (float)((float)(*a1 * v29) + (float)(v13 * v31)) + (float)(v17 * v37);
  a1[1] = (float)((float)(v10 * v29) + (float)(v14 * v31)) + (float)(v18 * v37);
  a1[2] = (float)((float)(v11 * v29) + (float)(v15 * v31)) + (float)(v19 * v37);
  a1[3] = (float)((float)(v12 * v29) + (float)(v16 * v31)) + (float)(v20 * v37);
  a1[4] = (float)(v35 + (float)(v32 * v13)) + (float)(v38 * v17);
  a1[8] = (float)(v36 + (float)(v33 * v13)) + (float)(v39 * v17);
  a1[5] = (float)((float)(v30 * v10) + (float)(v32 * v14)) + (float)(v38 * v18);
  a1[9] = (float)((float)(v34 * v10) + (float)(v33 * v14)) + (float)(v39 * v18);
  a1[6] = (float)((float)(v30 * v11) + (float)(v32 * v15)) + (float)(v38 * v19);
  a1[7] = (float)((float)(v30 * v12) + (float)(v32 * v16)) + (float)(v38 * v20);
  a1[10] = (float)((float)(v34 * v11) + (float)(v33 * v15)) + (float)(v39 * v19);
  a1[11] = (float)((float)(v34 * v12) + (float)(v33 * v16)) + (float)(v39 * v20);
  return result;
}


// ===== _ZN6Matrix5scaleERK4Vec3 @ 0x168054 =====
float *__fastcall Matrix::scale(float *result, float *a2)
{
  float v2; // s13
  float v3; // s4
  float v4; // s3
  float v5; // s14
  float v6; // s15
  float v7; // s5
  float v8; // s7
  float v9; // s6
  float v10; // s8
  float v11; // s10
  float v12; // s9
  float v13; // s11
  float v14; // s12
  float v15; // s2

  v2 = *a2;
  v3 = result[2];
  v4 = result[3];
  v5 = a2[1];
  v6 = a2[2];
  v7 = result[4];
  v8 = result[5];
  v9 = result[6];
  v10 = result[7];
  v11 = result[8];
  v12 = result[9];
  v13 = result[10];
  v14 = result[11];
  v15 = *a2 * result[1];
  *result = *result * *a2;
  result[1] = v15;
  result[2] = v2 * v3;
  result[3] = v2 * v4;
  result[4] = v5 * v7;
  result[5] = v5 * v8;
  result[6] = v5 * v9;
  result[7] = v5 * v10;
  result[8] = v6 * v11;
  result[9] = v6 * v12;
  result[10] = v6 * v13;
  result[11] = v6 * v14;
  return result;
}


// ===== _ZN6Matrix14setPerspectiveEffff @ 0x19e2a0 =====
float __fastcall Matrix::setPerspective(Matrix *this, float a2, float a3, float a4, float a5)
{
  float result; // r0

  result = tanf(a2 * 0.0087266);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 11) = -1082130432;
  *(float *)this = 1.0 / (float)(result * a3);
  *((float *)this + 10) = (float)(a5 + a4) / (float)(a4 - a5);
  *((float *)this + 5) = 1.0 / result;
  *((float *)this + 14) = (float)((float)(a4 + a4) * a5) / (float)(a4 - a5);
  return result;
}


// ===== DATA _ZN6Matrix8IDENTITYE_ptr @ 0x481f9c =====
// hex: 28bdf90021ab1900f0bcf900e0bcf900d0bcf900c0bcf90015b319009cbcf500
// ===== DATA _ZN6Matrix8IDENTITYE @ 0xf9bd28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
