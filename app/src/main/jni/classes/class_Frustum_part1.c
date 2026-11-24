// ===== _ZN7Frustum16calculateFrustumEv @ 0x2397d0 =====
float __fastcall Frustum::calculateFrustum(Frustum *this)
{
  int v2; // r1
  float *v3; // r1
  int v4; // r2
  int v5; // r2
  float v6; // s23
  float v7; // s22
  float v8; // s27
  float v9; // s21
  float v10; // s19
  float v11; // s16
  float v12; // s18
  float v13; // s28
  float v14; // s0
  float v15; // s20
  float v16; // s2
  float v17; // s5
  float v18; // s3
  float v19; // s17
  float v20; // s6
  float v21; // s1
  float result; // r0
  float v23; // s4
  float v24; // s7
  int v25; // r7
  float v26; // s10
  float v27; // s9
  float v28; // s11
  float v29; // s13
  float v30; // s12
  float v31; // s14
  float v32; // s30
  float v33; // s29
  float v34; // s26
  float v35; // s25
  float v36; // s8
  float v37; // s15
  float v38; // s27
  float v39[16]; // [sp+0h] [bp-84h] BYREF
  float v40; // [sp+40h] [bp-44h] BYREF
  float v41; // [sp+44h] [bp-40h]
  float v42; // [sp+48h] [bp-3Ch]
  float v43; // [sp+4Ch] [bp-38h]
  float v44; // [sp+50h] [bp-34h]
  float v45; // [sp+54h] [bp-30h]
  float v46; // [sp+58h] [bp-2Ch]
  float v47; // [sp+5Ch] [bp-28h]
  float v48; // [sp+60h] [bp-24h]
  float v49; // [sp+64h] [bp-20h]
  float v50; // [sp+68h] [bp-1Ch]
  float v51; // [sp+6Ch] [bp-18h]
  float v52; // [sp+70h] [bp-14h]
  float v53; // [sp+74h] [bp-10h]
  float v54; // [sp+78h] [bp-Ch]
  float v55; // [sp+7Ch] [bp-8h]

  v2 = dword_F9BDD0;
  if ( dword_F9BDD0 == dword_F9BDD4 )
    v2 = *(_DWORD *)(dword_F9BDDC - 4) + 512;
  v3 = (float *)(v2 - 64);
  v4 = dword_F9BD80;
  if ( dword_F9BD80 == dword_F9BD84 )
    v4 = *(_DWORD *)(dword_F9BD8C - 4) + 512;
  glm::detail::operator*<float>(&v40, v3, (float *)(v4 - 64));
  v39[5] = v45;
  v39[0] = v40;
  v39[1] = v41;
  v39[2] = v42;
  v39[3] = v43;
  v39[4] = v44;
  v39[12] = v52;
  v39[13] = v53;
  v39[14] = v54;
  v39[15] = v55;
  v39[6] = v46;
  v39[7] = v47;
  v39[8] = v48;
  v39[9] = v49;
  v39[10] = v50;
  v39[11] = v51;
  v5 = dword_F9BDA8;
  if ( dword_F9BDA8 == dword_F9BDAC )
    v5 = *(_DWORD *)(dword_F9BDB4 - 4) + 512;
  glm::detail::operator*<float>(&v40, v39, (float *)(v5 - 64));
  v6 = v43 - v40;
  v7 = v43 + v40;
  v8 = v47 - v44;
  v9 = v47 + v44;
  v10 = v43 + v41;
  v11 = v43 - v41;
  v12 = v47 + v45;
  v13 = v51 - v48;
  v14 = v47 - v45;
  v15 = v51 + v48;
  v16 = v43 - v42;
  v17 = v43 + v42;
  v18 = v47 - v46;
  v19 = v51 + v49;
  v20 = v47 + v46;
  v21 = v51 - v49;
  LODWORD(result) = 1597463007
                  - (COERCE_INT((float)((float)(v10 * v10) + (float)(v12 * v12)) + (float)(v19 * v19)) >> 1);
  v23 = v51 - v50;
  v24 = v51 + v50;
  *(float *)&v25 = (float)((float)(v17 * v17) + (float)(v20 * v20)) + (float)(v24 * v24);
  v26 = (float)(1.5
              - (float)((float)((float)((float)((float)((float)(v6 * v6) + (float)(v8 * v8)) + (float)(v13 * v13)) * 0.5)
                              * COERCE_FLOAT(
                                  1597463007
                                - (COERCE_INT((float)((float)(v6 * v6) + (float)(v8 * v8)) + (float)(v13 * v13)) >> 1)))
                      * COERCE_FLOAT(
                          1597463007
                        - (COERCE_INT((float)((float)(v6 * v6) + (float)(v8 * v8)) + (float)(v13 * v13)) >> 1))))
      * COERCE_FLOAT(1597463007 - (COERCE_INT((float)((float)(v6 * v6) + (float)(v8 * v8)) + (float)(v13 * v13)) >> 1));
  v27 = (float)(1.5
              - (float)((float)((float)((float)((float)((float)(v7 * v7) + (float)(v9 * v9)) + (float)(v15 * v15)) * 0.5)
                              * COERCE_FLOAT(
                                  1597463007
                                - (COERCE_INT((float)((float)(v7 * v7) + (float)(v9 * v9)) + (float)(v15 * v15)) >> 1)))
                      * COERCE_FLOAT(
                          1597463007
                        - (COERCE_INT((float)((float)(v7 * v7) + (float)(v9 * v9)) + (float)(v15 * v15)) >> 1))))
      * COERCE_FLOAT(1597463007 - (COERCE_INT((float)((float)(v7 * v7) + (float)(v9 * v9)) + (float)(v15 * v15)) >> 1));
  v28 = (float)(1.5
              - (float)((float)((float)((float)((float)((float)(v10 * v10) + (float)(v12 * v12)) + (float)(v19 * v19))
                                      * 0.5)
                              * result)
                      * result))
      * result;
  v29 = (float)(1.5
              - (float)((float)((float)((float)((float)((float)(v11 * v11) + (float)(v14 * v14)) + (float)(v21 * v21))
                                      * 0.5)
                              * COERCE_FLOAT(
                                  1597463007
                                - (COERCE_INT((float)((float)(v11 * v11) + (float)(v14 * v14)) + (float)(v21 * v21)) >> 1)))
                      * COERCE_FLOAT(
                          1597463007
                        - (COERCE_INT((float)((float)(v11 * v11) + (float)(v14 * v14)) + (float)(v21 * v21)) >> 1))))
      * COERCE_FLOAT(1597463007 - (COERCE_INT((float)((float)(v11 * v11) + (float)(v14 * v14)) + (float)(v21 * v21)) >> 1));
  v30 = (float)(1.5
              - (float)((float)((float)((float)((float)((float)(v16 * v16) + (float)(v18 * v18)) + (float)(v23 * v23))
                                      * 0.5)
                              * COERCE_FLOAT(
                                  1597463007
                                - (COERCE_INT((float)((float)(v16 * v16) + (float)(v18 * v18)) + (float)(v23 * v23)) >> 1)))
                      * COERCE_FLOAT(
                          1597463007
                        - (COERCE_INT((float)((float)(v16 * v16) + (float)(v18 * v18)) + (float)(v23 * v23)) >> 1))))
      * COERCE_FLOAT(1597463007 - (COERCE_INT((float)((float)(v16 * v16) + (float)(v18 * v18)) + (float)(v23 * v23)) >> 1));
  v31 = (float)(1.5
              - (float)((float)((float)(*(float *)&v25 * 0.5) * COERCE_FLOAT(1597463007 - (v25 >> 1)))
                      * COERCE_FLOAT(1597463007 - (v25 >> 1))))
      * COERCE_FLOAT(1597463007 - (v25 >> 1));
  v32 = v55 - v52;
  v33 = v55 + v53;
  v34 = v55 + v52;
  v35 = v55 - v53;
  v36 = v55 - v54;
  v37 = v55 + v54;
  v38 = v26 * (float)(v47 - v44);
  *(float *)this = v26 * (float)(v43 - v40);
  *((float *)this + 1) = v38;
  *((float *)this + 2) = v26 * v13;
  *((float *)this + 16) = v27 * v7;
  *((float *)this + 17) = v27 * v9;
  *((float *)this + 18) = v27 * v15;
  *((float *)this + 32) = v28 * v10;
  *((float *)this + 33) = v28 * v12;
  *((float *)this + 34) = v28 * v19;
  *((float *)this + 48) = v29 * v11;
  *((float *)this + 49) = v29 * v14;
  *((float *)this + 50) = v29 * v21;
  *((float *)this + 64) = v30 * v16;
  *((float *)this + 3) = v26 * v32;
  *((float *)this + 19) = v27 * v34;
  *((float *)this + 35) = v28 * v33;
  *((float *)this + 51) = v29 * v35;
  *((float *)this + 65) = v30 * v18;
  *((float *)this + 66) = v30 * v23;
  *((float *)this + 80) = v31 * v17;
  *((float *)this + 81) = v31 * v20;
  *((float *)this + 82) = v31 * v24;
  *((float *)this + 67) = v30 * v36;
  *((float *)this + 83) = v31 * v37;
  return result;
}


// ===== DATA _ZN7Frustum7frustumE_ptr @ 0x4827b4 =====
// hex: ec31fa00f8fd3e00b0064800c00648009072430078754300a875430058def900
// ===== DATA _ZN7Frustum7frustumE @ 0xfa31ec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
