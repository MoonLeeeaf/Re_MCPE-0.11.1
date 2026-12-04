// ===== _ZN3glm6detail7tmat4x4IfEC2Ev @ 0x1abcbc =====
// Alternative name is '_ZN3glm6detail7tmat4x4IfEC1Ev'
_DWORD *__fastcall glm::detail::tmat4x4<float>::tmat4x4(_DWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  result[6] = 0;
  result[7] = 0;
  result[8] = 0;
  result[9] = 0;
  result[11] = 0;
  result[12] = 0;
  result[13] = 0;
  result[14] = 0;
  *result = 1065353216;
  result[5] = 1065353216;
  result[10] = 1065353216;
  result[15] = 1065353216;
  return result;
}


// ===== _ZN3glm6detailmlIfEENS0_7tmat4x4IT_EERKS4_S6_ @ 0x239290 =====
float *__fastcall glm::detail::operator*<float>(float *result, float *a2, float *a3)
{
  float v3; // s22
  float v4; // s19
  float v5; // s21
  float v6; // s18
  float v7; // s16
  float v8; // s20
  float v9; // s17
  float v10; // s12
  float v11; // s15
  float v12; // s30
  float v13; // s8
  float v14; // s14
  float v15; // s31
  float v16; // s27
  float v17; // s29
  float v18; // s26
  float v19; // s24
  float v20; // s28
  float v21; // s25
  float v22; // s23
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  float v27; // s4
  float v28; // s21
  float v29; // s5
  float v30; // s6
  float v31; // s7
  float v32; // s8
  float v33; // s9
  float v34; // s10
  float v35; // s19
  float v36; // s11
  float v37; // s12
  float v38; // s18
  float v39; // s13
  float v40; // s14
  float v41; // s17
  float v42; // s15
  float v43; // s16
  float v44; // s30
  float v45; // s22
  float v46; // s20
  float v47; // [sp+4h] [bp-24h]
  float v48; // [sp+24h] [bp-4h]

  v3 = a2[7];
  v4 = a2[8];
  v5 = a3[2];
  v6 = a2[9];
  v7 = a2[10];
  v8 = a3[6];
  v9 = a3[10];
  v10 = a2[1];
  v11 = a2[2];
  v12 = a2[3];
  v13 = a3[4];
  v14 = a3[8];
  v15 = a3[12];
  v16 = a2[4];
  v17 = a3[1];
  v18 = a2[5];
  v19 = a2[6];
  v20 = a3[5];
  v21 = a3[9];
  v22 = a3[13];
  v47 = a2[11];
  v48 = a3[14];
  v23 = a3[15];
  v24 = (float)((float)(*a3 * *a2) + (float)(v17 * v16)) + (float)(v5 * v4);
  v25 = (float)((float)(*a3 * v10) + (float)(v17 * v18)) + (float)(v5 * v6);
  v26 = (float)((float)(*a3 * v11) + (float)(v17 * v19)) + (float)(v5 * v7);
  v27 = (float)((float)(*a3 * v12) + (float)(v17 * v3)) + (float)(v5 * v47);
  v28 = a3[3];
  v29 = (float)((float)(v13 * *a2) + (float)(v20 * v16)) + (float)(v8 * v4);
  v30 = (float)((float)(v13 * v10) + (float)(v20 * v18)) + (float)(v8 * v6);
  v31 = (float)((float)(v13 * v11) + (float)(v20 * v19)) + (float)(v8 * v7);
  v32 = (float)((float)(v13 * v12) + (float)(v20 * v3)) + (float)(v8 * v47);
  v33 = (float)((float)(v14 * *a2) + (float)(v21 * v16)) + (float)(v9 * v4);
  v34 = (float)((float)(v15 * *a2) + (float)(v22 * v16)) + (float)(v48 * v4);
  v35 = a3[7];
  v36 = (float)((float)(v14 * v10) + (float)(v21 * v18)) + (float)(v9 * v6);
  v37 = (float)((float)(v15 * v10) + (float)(v22 * v18)) + (float)(v48 * v6);
  v38 = a2[15];
  v39 = (float)((float)(v14 * v11) + (float)(v21 * v19)) + (float)(v9 * v7);
  v40 = (float)((float)(v14 * v12) + (float)(v21 * v3)) + (float)(v9 * v47);
  v41 = a2[14];
  v42 = (float)((float)(v15 * v11) + (float)(v22 * v19)) + (float)(v48 * v7);
  v43 = a2[13];
  v44 = (float)((float)(v15 * v12) + (float)(v22 * v3)) + (float)(v48 * v47);
  v45 = a2[12];
  v46 = a3[11];
  *result = v24 + (float)(v28 * v45);
  result[1] = v25 + (float)(v28 * v43);
  result[2] = v26 + (float)(v28 * v41);
  result[3] = v27 + (float)(v28 * v38);
  result[4] = v29 + (float)(v35 * v45);
  result[5] = v30 + (float)(v35 * v43);
  result[6] = v31 + (float)(v35 * v41);
  result[7] = v32 + (float)(v35 * v38);
  result[8] = v33 + (float)(v46 * v45);
  result[12] = v34 + (float)(v23 * v45);
  result[9] = v36 + (float)(v46 * v43);
  result[13] = v37 + (float)(v23 * v43);
  result[10] = v39 + (float)(v46 * v41);
  result[11] = v40 + (float)(v46 * v38);
  result[14] = v42 + (float)(v23 * v41);
  result[15] = v44 + (float)(v23 * v38);
  return result;
}


// ===== _ZN3glm7inverseIfEENS_6detail7tmat4x4IT_EERKS4_ @ 0x239b9c =====
float *__fastcall glm::inverse<float>(float *result, float *a2)
{
  float v2; // s27
  float v3; // s30
  float v4; // s10
  float v5; // s3
  float v6; // s12
  float v7; // s5
  float v8; // s2
  float v9; // s28
  float v10; // s23
  float v11; // s18
  float v12; // s15
  float v13; // s24
  float v14; // s11
  float v15; // s13
  float v16; // s22
  float v17; // s14
  float v18; // s1
  float v19; // s17
  float v20; // s26
  float v21; // s21
  float v22; // s0
  float v23; // s25
  float v24; // s31
  float v25; // s4
  float v26; // s19
  float v27; // s20
  float v28; // s3
  float v29; // s5
  float v30; // s30
  float v31; // s9
  float v32; // s6
  float v33; // s7
  float v34; // s8
  float v35; // s29
  float v36; // s16
  float v37; // s4
  float v38; // s28
  float v39; // s27
  float v40; // s1
  float v41; // s3
  float v42; // s5
  float v43; // s17
  float v44; // s26
  float v45; // s2
  float v46; // s4
  float v47; // s23
  float v48; // s25
  float v49; // s2
  float v50; // s4
  float v51; // s10
  float v52; // s17
  float v53; // s0
  float v54; // s12
  float v55; // s24
  float v56; // s11
  float v57; // s29
  float v58; // s25
  float v59; // s15
  float v60; // [sp+4h] [bp-14h]
  float v61; // [sp+8h] [bp-10h]
  float v62; // [sp+Ch] [bp-Ch]
  float v63; // [sp+10h] [bp-8h]

  v2 = a2[6];
  v3 = a2[12];
  v4 = a2[7];
  v5 = a2[14];
  v6 = a2[4];
  v7 = a2[13];
  v8 = a2[15];
  v9 = a2[5];
  v10 = a2[10];
  v11 = a2[11];
  v12 = a2[1];
  v13 = a2[9];
  v14 = *a2;
  v15 = a2[3];
  v16 = a2[8];
  v17 = a2[2];
  v18 = (float)(v2 * v8) - (float)(v4 * v5);
  v60 = (float)(v6 * v5) - (float)(v3 * v2);
  v19 = (float)(v9 * v5) - (float)(v7 * v2);
  v20 = (float)(v13 * v5) - (float)(v7 * v10);
  v21 = (float)(v13 * v8) - (float)(v7 * v11);
  v22 = (float)(v8 * v10) - (float)(v11 * v5);
  v23 = (float)(v16 * v7) - (float)(v3 * v13);
  v24 = (float)(v9 * v8) - (float)(v7 * v4);
  v25 = (float)(v6 * v7) - (float)(v3 * v9);
  v26 = (float)(v16 * v5) - (float)(v3 * v10);
  v63 = (float)(v9 * v10) - (float)(v13 * v2);
  v27 = (float)(v16 * v8) - (float)(v3 * v11);
  v28 = (float)(v24 * *a2) + (float)(v25 * v15);
  v61 = (float)(v2 * v11) - (float)(v4 * v10);
  v29 = (float)(v19 * *a2) + (float)(v25 * v17);
  v62 = (float)(v9 * v11) - (float)(v13 * v4);
  v30 = (float)(v6 * v8) - (float)(v3 * v4);
  v31 = (float)(v26 * v9) - (float)((float)(v20 * v6) + (float)(v23 * v2));
  v32 = (float)((float)(v22 * v9) + (float)(v20 * v4)) - (float)(v21 * v2);
  result[12] = v31;
  v33 = (float)(v27 * v2) - (float)((float)(v22 * v6) + (float)(v26 * v4));
  *result = v32;
  v34 = (float)((float)(v21 * v6) + (float)(v23 * v4)) - (float)(v27 * v9);
  result[4] = v33;
  result[8] = v34;
  v35 = *a2;
  v36 = (float)((float)(v18 * v12) + (float)(v19 * v15)) - (float)(v24 * v17);
  result[2] = v36;
  v37 = v20 * v14;
  v38 = (float)(v6 * v13) - (float)(v16 * v9);
  v39 = (float)(v6 * v10) - (float)(v16 * v2);
  v40 = (float)(v30 * v17) - (float)((float)(v18 * v14) + (float)(v60 * v15));
  v41 = v28 - (float)(v30 * v12);
  result[6] = v40;
  v42 = (float)(v60 * v12) - v29;
  result[10] = v41;
  v43 = (float)(v22 * v12) + (float)(v20 * v15);
  result[14] = v42;
  v44 = a2[2];
  v45 = (float)(v21 * v14) + (float)(v23 * v15);
  v46 = v37 + (float)(v23 * v17);
  v47 = v32 * v35;
  v48 = v61 * v14;
  v49 = (float)(v27 * v12) - v45;
  v50 = v46 - (float)(v26 * v12);
  result[9] = v49;
  v51 = (float)(v6 * v11) - (float)(v16 * v4);
  result[13] = v50;
  v52 = (float)(v21 * v17) - v43;
  v53 = (float)((float)(v22 * v14) + (float)(v26 * v15)) - (float)(v27 * v17);
  result[1] = v52;
  result[5] = v53;
  v54 = a2[1];
  v55 = (float)(v51 * v12) - (float)((float)(v62 * v14) + (float)(v38 * v15));
  v56 = (float)((float)(v63 * v14) + (float)(v38 * v17)) - (float)(v39 * v12);
  result[11] = v55;
  result[15] = v56;
  v57 = (float)(v62 * v17) - (float)((float)(v61 * v12) + (float)(v63 * v15));
  v58 = (float)(v48 + (float)(v39 * v15)) - (float)(v51 * v17);
  result[3] = v57;
  result[7] = v58;
  v59 = 1.0 / (float)((float)((float)(v47 + (float)(v34 * v44)) + (float)(v33 * v54)) + (float)(v31 * a2[3]));
  *result = v59 * v32;
  result[1] = v59 * v52;
  result[2] = v59 * v36;
  result[3] = v59 * v57;
  result[4] = v59 * v33;
  result[5] = v59 * v53;
  result[6] = v59 * v40;
  result[7] = v59 * v58;
  result[8] = v59 * v34;
  result[9] = v59 * v49;
  result[10] = v59 * v41;
  result[11] = v59 * v55;
  result[12] = v59 * v31;
  result[13] = v59 * v50;
  result[14] = v59 * v42;
  result[15] = v59 * v56;
  return result;
}


// ===== _ZN3glm9unProjectIffEENS_6detail5tvec3IT_EERKS4_RKNS1_7tmat4x4IS3_EESA_RKNS1_5tvec4IT0_EE @ 0x23a07c =====
float *__fastcall glm::unProject<float,float>(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // s22
  float v6; // s19
  float v7; // s21
  float v8; // s18
  float v9; // s16
  float v10; // s20
  float v11; // s17
  float v12; // s12
  float v13; // s15
  float v14; // s30
  float v15; // s8
  float v16; // s14
  float v17; // s31
  float v18; // s27
  float v19; // s29
  float v20; // s26
  float v21; // s24
  float v22; // s28
  float v23; // s25
  float v24; // s23
  float v25; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  float v32; // s4
  float v33; // s21
  float v34; // s5
  float v35; // s6
  float v36; // s7
  float v37; // s8
  float v38; // s9
  float v39; // s10
  float v40; // s19
  float v41; // s11
  float v42; // s12
  float v43; // s18
  float v44; // s13
  float v45; // s14
  float v46; // s17
  float v47; // s15
  float v48; // s16
  float v49; // s30
  float v50; // s20
  float v51; // s22
  float v52; // s9
  float v54; // s11
  float v55; // s8
  float v56; // s9
  float v57; // s11
  float v58; // s12
  float v59; // s15
  float v60; // s14
  float v61; // [sp+4h] [bp-A4h]
  float v62; // [sp+24h] [bp-84h]
  float v63[16]; // [sp+28h] [bp-80h] BYREF
  float v64[16]; // [sp+68h] [bp-40h] BYREF

  v5 = a4[7];
  v6 = a4[8];
  v7 = a3[2];
  v8 = a4[9];
  v9 = a4[10];
  v10 = a3[6];
  v11 = a3[10];
  v12 = a4[1];
  v13 = a4[2];
  v14 = a4[3];
  v15 = a3[4];
  v16 = a3[8];
  v17 = a3[12];
  v18 = a4[4];
  v19 = a3[1];
  v20 = a4[5];
  v21 = a4[6];
  v22 = a3[5];
  v23 = a3[9];
  v24 = a3[13];
  v61 = a4[11];
  v62 = a3[14];
  v25 = a3[15];
  v29 = (float)((float)(*a3 * *a4) + (float)(v19 * v18)) + (float)(v7 * v6);
  v30 = (float)((float)(*a3 * v12) + (float)(v19 * v20)) + (float)(v7 * v8);
  v31 = (float)((float)(*a3 * v13) + (float)(v19 * v21)) + (float)(v7 * v9);
  v32 = (float)((float)(*a3 * v14) + (float)(v19 * v5)) + (float)(v7 * v61);
  v33 = a3[3];
  v34 = (float)((float)(v15 * *a4) + (float)(v22 * v18)) + (float)(v10 * v6);
  v35 = (float)((float)(v15 * v12) + (float)(v22 * v20)) + (float)(v10 * v8);
  v36 = (float)((float)(v15 * v13) + (float)(v22 * v21)) + (float)(v10 * v9);
  v37 = (float)((float)(v15 * v14) + (float)(v22 * v5)) + (float)(v10 * v61);
  v38 = (float)((float)(v16 * *a4) + (float)(v23 * v18)) + (float)(v11 * v6);
  v39 = (float)((float)(v17 * *a4) + (float)(v24 * v18)) + (float)(v62 * v6);
  v40 = a3[7];
  v41 = (float)((float)(v16 * v12) + (float)(v23 * v20)) + (float)(v11 * v8);
  v42 = (float)((float)(v17 * v12) + (float)(v24 * v20)) + (float)(v62 * v8);
  v43 = a4[15];
  v44 = (float)((float)(v16 * v13) + (float)(v23 * v21)) + (float)(v11 * v9);
  v45 = (float)((float)(v16 * v14) + (float)(v23 * v5)) + (float)(v11 * v61);
  v46 = a4[14];
  v47 = (float)((float)(v17 * v13) + (float)(v24 * v21)) + (float)(v62 * v9);
  v48 = a4[13];
  v49 = (float)((float)(v17 * v14) + (float)(v24 * v5)) + (float)(v62 * v61);
  v50 = a3[11];
  v51 = a4[12];
  v64[1] = v30 + (float)(v33 * v48);
  v64[2] = v31 + (float)(v33 * v46);
  v64[3] = v32 + (float)(v33 * v43);
  v64[4] = v34 + (float)(v40 * v51);
  v64[5] = v35 + (float)(v40 * v48);
  v64[6] = v36 + (float)(v40 * v46);
  v64[7] = v37 + (float)(v40 * v43);
  v64[8] = v38 + (float)(v50 * v51);
  v64[12] = v39 + (float)(v25 * v51);
  v64[9] = v41 + (float)(v50 * v48);
  v64[13] = v42 + (float)(v25 * v48);
  v64[10] = v44 + (float)(v50 * v46);
  v64[11] = v45 + (float)(v50 * v43);
  v64[0] = v29 + (float)(v33 * v51);
  v64[14] = v47 + (float)(v25 * v46);
  v64[15] = v49 + (float)(v25 * v43);
  glm::inverse<float>(v63, v64);
  v52 = (float)(*a2 - *a5) / a5[2];
  v54 = (float)(a2[1] - a5[1]) / a5[3];
  v55 = (float)(a2[2] + a2[2]) - 1.0;
  v56 = (float)(v52 + v52) - 1.0;
  v57 = (float)(v54 + v54) - 1.0;
  v58 = 1.0
      / (float)((float)((float)(v63[15] + (float)(v55 * v63[11])) + (float)(v56 * v63[3])) + (float)(v57 * v63[7]));
  v59 = (float)((float)(v63[14] + (float)(v55 * v63[10])) + (float)(v56 * v63[2])) + (float)(v57 * v63[6]);
  v60 = v58 * (float)((float)((float)(v63[13] + (float)(v55 * v63[9])) + (float)(v56 * v63[1])) + (float)(v57 * v63[5]));
  *a1 = v58 * (float)((float)((float)(v63[12] + (float)(v55 * v63[8])) + (float)(v56 * v63[0])) + (float)(v57 * v63[4]));
  a1[1] = v60;
  a1[2] = v58 * v59;
  return a1;
}


// ===== _ZN3glm6detailmlIfEENS0_7tmat4x4IT_E8col_typeERKS4_RKNS4_8row_typeE @ 0x26e91c =====
float *__fastcall glm::detail::operator*<float>(float *result, float *a2, float *a3)
{
  float v3; // s9
  float v4; // s10
  float v5; // s11
  float v6; // s7
  float v7; // s8
  float v8; // s14
  float v9; // s15
  float v10; // s13

  v3 = a3[1];
  v4 = a3[2];
  v5 = a3[3];
  v6 = a2[15];
  v7 = a2[12];
  v8 = (float)((float)(*a3 * a2[3]) + (float)(v3 * a2[7])) + (float)(v4 * a2[11]);
  v9 = (float)((float)(*a3 * *a2) + (float)(v3 * a2[4])) + (float)(v4 * a2[8]);
  v10 = (float)((float)((float)(*a3 * a2[2]) + (float)(v3 * a2[6])) + (float)(v4 * a2[10])) + (float)(v5 * a2[14]);
  result[1] = (float)((float)((float)(*a3 * a2[1]) + (float)(v3 * a2[5])) + (float)(v4 * a2[9])) + (float)(v5 * a2[13]);
  result[2] = v10;
  result[3] = v8 + (float)(v5 * v6);
  *result = v9 + (float)(v5 * v7);
  return result;
}


// ===== _ZN3glm6rotateIfEENS_6detail7tmat4x4IT_EERKS4_RKS3_RKNS1_5tvec3IS3_EE @ 0x26e9c8 =====
float *__fastcall glm::rotate<float>(float *a1, int a2, float *a3, float *a4)
{
  float v4; // s17
  float v8; // s16
  float v9; // r0
  float v10; // s8
  float v11; // s10
  float v12; // s11
  float v13; // s7
  float v14; // s21
  float v15; // s17
  float v16; // s12
  float v17; // s20
  float v18; // s2
  float v19; // s14
  float v20; // s19
  float v21; // s0
  float v22; // s1
  float v23; // s3
  float v25; // s9
  float v26; // s8
  float v27; // s11
  float v28; // s6
  float v29; // s9
  float v30; // s15
  float v31; // s5
  float v32; // s13
  float v33; // s7
  float v34; // s12
  float v35; // s14
  float v36; // s15
  float v37; // s5
  float v38; // s6
  float v39; // s10
  float v40; // s12
  float v41; // s7
  float v42; // s2
  float v43; // s18
  float v44; // s14
  float v45; // s0
  float v46; // s12
  float v47; // s21
  float v48; // s14
  float v49; // s20
  float v50; // s17
  float v51; // s1
  float v52; // s6
  float v53; // s3
  float v54; // s12
  float v55; // s14
  float v56; // s15
  float v57; // s10
  float v58; // s12
  float v59; // s7
  float v60; // s14
  float v61; // s15
  float v62; // s10
  float v63; // s6
  float v64; // s13
  float v65; // s12
  float v66; // s0
  float v67; // s4
  float v68; // s15
  float v69; // s14
  float v70; // s1
  float v71; // s5
  float v72; // s10
  float v73; // s15
  float v74; // s2
  float v75; // s8
  float v76; // s10
  float v77; // s9
  float v78; // s12
  float v79; // s14
  float v80; // s15
  float v81; // s16
  float v82; // s13
  int v83; // r3
  int v84; // r2
  int v85; // r3

  v4 = *a3 * 0.017453;
  v8 = cosf(v4);
  v9 = sinf(v4);
  v10 = *a4;
  v11 = a4[1];
  v12 = a4[2];
  *a1 = 0.0;
  a1[4] = 0.0;
  a1[8] = 0.0;
  a1[12] = 0.0;
  v13 = *(float *)a2;
  a1[1] = 0.0;
  v14 = *(float *)(a2 + 16);
  a1[5] = 0.0;
  v15 = *(float *)(a2 + 32);
  a1[9] = 0.0;
  a1[13] = 0.0;
  v16 = *(float *)(a2 + 4);
  a1[2] = 0.0;
  v17 = *(float *)(a2 + 20);
  a1[6] = 0.0;
  v18 = *(float *)(a2 + 36);
  a1[10] = 0.0;
  a1[14] = 0.0;
  v19 = *(float *)(a2 + 8);
  a1[3] = 0.0;
  v20 = *(float *)(a2 + 24);
  a1[7] = 0.0;
  v21 = *(float *)(a2 + 40);
  a1[11] = 0.0;
  a1[15] = 0.0;
  v22 = *(float *)(a2 + 44);
  v23 = v9;
  v25 = 1.0 / sqrtf((float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(v12 * v12));
  v26 = v25 * v10;
  v27 = v25 * v12;
  v28 = v26 * (float)(1.0 - v8);
  v29 = v25 * v11;
  v30 = v8 + (float)(v28 * v26);
  v31 = (float)(v27 * v23) + (float)(v28 * v29);
  v32 = v29 * v23;
  v33 = (float)(v30 * v13) + (float)(v31 * v14);
  v34 = (float)(v30 * v16) + (float)(v31 * v17);
  v35 = (float)(v30 * v19) + (float)(v31 * v20);
  v36 = (float)(v30 * *(float *)(a2 + 12)) + (float)(v31 * *(float *)(a2 + 28));
  v37 = v29 * (float)(1.0 - v8);
  v38 = (float)(v28 * v27) - (float)(v29 * v23);
  v39 = (float)(v37 * v26) - (float)(v27 * v23);
  v40 = v34 + (float)(v38 * v18);
  *a1 = v33 + (float)(v38 * v15);
  v41 = *(float *)a2;
  v42 = *(float *)(a2 + 32);
  v43 = *(float *)(a2 + 16);
  v44 = v35 + (float)(v38 * v21);
  a1[1] = v40;
  v45 = *(float *)(a2 + 36);
  v46 = *(float *)(a2 + 4);
  v47 = *(float *)(a2 + 20);
  a1[2] = v44;
  v48 = *(float *)(a2 + 8);
  v49 = *(float *)(a2 + 24);
  v50 = *(float *)(a2 + 40);
  a1[3] = v36 + (float)(v38 * v22);
  v51 = *(float *)(a2 + 44);
  v52 = v8 + (float)(v37 * v29);
  v53 = v26 * v23;
  v54 = v39 * v46;
  v55 = v39 * v48;
  v56 = v39 * *(float *)(a2 + 12);
  v57 = v39 * v41;
  v58 = v54 + (float)(v52 * v47);
  v59 = v53 + (float)(v37 * v27);
  v60 = v55 + (float)(v52 * v49);
  v61 = v56 + (float)(v52 * *(float *)(a2 + 28));
  v62 = v57 + (float)(v52 * v43);
  v63 = v27 * (float)(1.0 - v8);
  v64 = v32 + (float)(v63 * v26);
  a1[5] = v58 + (float)(v59 * v45);
  v65 = *(float *)(a2 + 4);
  v66 = *(float *)(a2 + 20);
  v67 = *(float *)(a2 + 36);
  v68 = v61 + (float)(v59 * v51);
  a1[6] = v60 + (float)(v59 * v50);
  v69 = *(float *)(a2 + 8);
  v70 = *(float *)(a2 + 24);
  v71 = *(float *)(a2 + 40);
  v72 = v62 + (float)(v59 * v42);
  a1[7] = v68;
  v73 = *(float *)(a2 + 12);
  v74 = *(float *)(a2 + 28);
  v75 = *(float *)(a2 + 44);
  a1[4] = v72;
  v76 = *(float *)(a2 + 32);
  v77 = (float)(v63 * v29) - v53;
  v78 = v64 * v65;
  v79 = v64 * v69;
  v80 = v64 * v73;
  v81 = v8 + (float)(v63 * v27);
  v82 = (float)(v64 * *(float *)a2) + (float)(v77 * *(float *)(a2 + 16));
  a1[9] = (float)(v78 + (float)(v77 * v66)) + (float)(v81 * v67);
  a1[8] = v82 + (float)(v81 * v76);
  a1[10] = (float)(v79 + (float)(v77 * v70)) + (float)(v81 * v71);
  v83 = *(_DWORD *)(a2 + 52);
  a1[12] = *(float *)(a2 + 48);
  *((_DWORD *)a1 + 13) = v83;
  v84 = *(_DWORD *)(a2 + 56);
  a1[11] = (float)(v80 + (float)(v77 * v74)) + (float)(v81 * v75);
  v85 = *(_DWORD *)(a2 + 60);
  *((_DWORD *)a1 + 14) = v84;
  *((_DWORD *)a1 + 15) = v85;
  return a1;
}


