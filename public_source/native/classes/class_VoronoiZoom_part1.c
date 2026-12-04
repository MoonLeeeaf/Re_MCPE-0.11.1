// ===== _ZN11VoronoiZoom8fillAreaER9LayerDataiiii @ 0x288e4c =====
void *__fastcall VoronoiZoom::fillArea(Layer *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r3
  void *result; // r0
  int v9; // r3
  int v10; // r10
  int v11; // r6
  int v12; // r7
  int v13; // r3
  int v14; // r8
  int v15; // r12
  int v16; // r9
  __int64 v17; // r4
  __int64 v18; // r6
  int v19; // r4
  float v20; // s19
  int Random; // s6
  float v22; // s25
  float v23; // s18
  int v24; // s6
  float v25; // s24
  float v26; // s17
  float v27; // s23
  float v28; // s16
  int v29; // r0
  int v30; // r1
  int v31; // r4
  _DWORD *v32; // r6
  int v33; // r5
  int v34; // r8
  int v35; // r7
  float v36; // s7
  _DWORD *v37; // r2
  int i; // r3
  float v39; // s14
  float v40; // s13
  float v41; // s12
  _BOOL4 v42; // r0
  float v43; // s6
  _BOOL4 v44; // r0
  _BOOL4 v45; // r0
  int v46; // r5
  int v47; // r4
  size_t v48; // r7
  int v49; // r6
  _DWORD *v50; // r5
  const void *v51; // r1
  int v52; // r3
  __int64 v53; // [sp+0h] [bp-10C0h]
  int v54; // [sp+8h] [bp-10B8h]
  void *v55; // [sp+Ch] [bp-10B4h]
  __int64 v56; // [sp+10h] [bp-10B0h]
  __int64 v57; // [sp+18h] [bp-10A8h]
  int v58; // [sp+20h] [bp-10A0h]
  int v59; // [sp+24h] [bp-109Ch]
  int *v60; // [sp+28h] [bp-1098h]
  int v61; // [sp+2Ch] [bp-1094h]
  void *v62; // [sp+30h] [bp-1090h]
  int v63; // [sp+3Ch] [bp-1084h]
  int v64; // [sp+40h] [bp-1080h]
  int v65; // [sp+44h] [bp-107Ch]
  int v66; // [sp+48h] [bp-1078h]
  int v67; // [sp+50h] [bp-1070h]
  char n; // [sp+60h] [bp-1060h]
  char v70; // [sp+64h] [bp-105Ch]
  _DWORD v71[1025]; // [sp+68h] [bp-1058h] BYREF

  v7 = a4 - 2;
  v66 = v7 >> 2;
  n = a3 - 2;
  v59 = (a3 - 2) >> 2;
  v70 = v7;
  v65 = (a5 >> 2) + 2;
  result = (void *)(*(int (__fastcall **)(_DWORD *, int, int, int, int, int))(**((_DWORD **)a1 + 10) + 12))(
                     *((_DWORD **)a1 + 10),
                     a2,
                     v59,
                     v7 >> 2,
                     v65,
                     (a6 >> 2) + 2);
  v9 = (a5 >> 2) + 1;
  v67 = 4 * v9;
  if ( a6 >> 2 == -1 )
  {
    v60 = (int *)(a2 + 4608);
  }
  else
  {
    v63 = 0;
    v10 = 16 * v9;
    v60 = (int *)(a2 + 4608);
    v11 = v59 + v9;
    v12 = *(_DWORD *)(a2 + 4608);
    v13 = 0;
    v62 = (void *)v11;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v12 + 4 * v63);
      v64 = v13 + 1;
      v58 = *(_DWORD *)(v12 + 4 * (v65 + v63));
      if ( a5 >> 2 >= 0 )
      {
        v15 = v59;
        v16 = 4 * v63 + 4;
        v56 = 4 * (v66 + v13);
        v57 = 4 * (v13 + 1 + v66);
        v17 = v56;
        v61 = 4 * v13 * v67;
        while ( 1 )
        {
          v53 = v17;
          v18 = 4 * v15;
          v54 = v15;
          v19 = 4 * (v15 + 1);
          v55 = (void *)(v15 + 1);
          Layer::initRandom((int)a1, (int)v18, v53);
          v20 = (float)((float)((float)Layer::nextRandom(a1, 1024) * 0.00097656) + -0.5) * 3.6;
          Random = Layer::nextRandom(a1, 1024);
          Layer::initRandom((int)a1, v19, v56);
          v22 = (float)((float)((float)Random * 0.00097656) + -0.5) * 3.6;
          v23 = (float)((float)((float)((float)Layer::nextRandom(a1, 1024) * 0.00097656) + -0.5) * 3.6) + 4.0;
          v24 = Layer::nextRandom(a1, 1024);
          Layer::initRandom((int)a1, v18, v57);
          v25 = (float)((float)((float)v24 * 0.00097656) + -0.5) * 3.6;
          v26 = (float)((float)((float)Layer::nextRandom(a1, 1024) * 0.00097656) + -0.5) * 3.6;
          v27 = (float)((float)((float)((float)Layer::nextRandom(a1, 1024) * 0.00097656) + -0.5) * 3.6) + 4.0;
          Layer::initRandom((int)a1, v19, v57);
          v28 = (float)((float)((float)((float)Layer::nextRandom(a1, 1024) * 0.00097656) + -0.5) * 3.6) + 4.0;
          v29 = Layer::nextRandom(a1, 1024);
          v30 = 0;
          v31 = *(unsigned __int8 *)(*v60 + v16 + 4 * v65);
          v32 = &v71[4 * (v54 - v59) + v61];
          v33 = v14;
          v34 = *v60;
          v35 = *(unsigned __int8 *)(*v60 + v16);
          v36 = (float)((float)((float)((float)v29 * 0.00097656) + -0.5) * 3.6) + 4.0;
          do
          {
            v37 = v32;
            for ( i = 0; i != 4; ++i )
            {
              v39 = (float)((float)((float)v30 - v22) * (float)((float)v30 - v22))
                  + (float)((float)((float)i - v20) * (float)((float)i - v20));
              v40 = (float)((float)((float)v30 - v25) * (float)((float)v30 - v25))
                  + (float)((float)((float)i - v23) * (float)((float)i - v23));
              v41 = (float)((float)((float)v30 - v27) * (float)((float)v30 - v27))
                  + (float)((float)((float)i - v26) * (float)((float)i - v26));
              v42 = v39 < v41 && v39 < v40;
              v43 = (float)((float)((float)v30 - v36) * (float)((float)v30 - v36))
                  + (float)((float)((float)i - v28) * (float)((float)i - v28));
              if ( v42 && v39 < v43 )
              {
                *v37 = v33;
              }
              else
              {
                v44 = v40 < v41 && v40 < v39;
                if ( v44 && v40 < v43 )
                {
                  *v37 = v35;
                }
                else
                {
                  v45 = v41 < v40 && v41 < v39;
                  if ( v45 && v41 < v43 )
                    *v37 = v58;
                  else
                    *v37 = v31;
                }
              }
              ++v37;
            }
            ++v30;
            v32 = (_DWORD *)((char *)v32 + v10);
          }
          while ( v30 != 4 );
          v46 = v35;
          result = v55;
          v12 = v34;
          v16 += 4;
          if ( v62 == v55 )
            break;
          v58 = v31;
          v14 = v46;
          v15 = (int)v55;
          v17 = v56;
        }
      }
      v63 += v65;
      if ( (a6 >> 2) + 1 == v64 )
        break;
      v13 = v64;
    }
  }
  if ( a6 )
  {
    v47 = 0;
    v48 = 4 * a5;
    v49 = 0;
    v50 = &v71[(n & 3) + (v70 & 3) * v67];
    do
    {
      v51 = v50;
      ++v49;
      v50 += 4 * (a5 >> 2) + 4;
      result = memcpy((void *)(*(_DWORD *)(a2 + 4612) + v47), v51, v48);
      v47 += v48;
    }
    while ( a6 != v49 );
  }
  v52 = *v60;
  *v60 = v60[1];
  v60[1] = v52;
  return result;
}


// ===== _ZN11VoronoiZoomD2Ev @ 0x28bae8 =====
// Alternative name is '_ZN11VoronoiZoomD1Ev'
void __fastcall VoronoiZoom::~VoronoiZoom(VoronoiZoom *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v5 )
  {
    v6 = v5 + 2;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
  }
}


// ===== _ZN11VoronoiZoomD0Ev @ 0x28beb8 =====
void __fastcall VoronoiZoom::~VoronoiZoom(VoronoiZoom *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v5 )
    goto LABEL_9;
  v6 = v5 + 2;
  __dmb(0xFu);
  do
    v7 = __ldrex(v6);
  while ( __strex(v7 - 1, v6) );
  __dmb(0xFu);
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    operator delete(this);
  }
  else
  {
LABEL_9:
    operator delete(this);
  }
}


// ===== _ZN11VoronoiZoomC1ElRSt10shared_ptrI5LayerE @ 0x297360 =====
// Alternative name is '_ZN11VoronoiZoomC2ElRSt10shared_ptrI5LayerE'
Layer *__fastcall VoronoiZoom::VoronoiZoom(Layer *a1, unsigned int a2, int *a3)
{
  int v5; // r2
  unsigned int *v6; // r6
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r0
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v13; // r3
  unsigned int v14; // r2

  Layer::Layer(a1, a2);
  v5 = *a3;
  v6 = (unsigned int *)a3[1];
  v7 = (unsigned int *)*((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 10) = v5;
  *(_DWORD *)a1 = &off_43BDB0;
  if ( v6 != v7 )
  {
    if ( v6 )
    {
      v8 = v6 + 1;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 + 1, v8) );
      __dmb(0xFu);
      v7 = (unsigned int *)*((_DWORD *)a1 + 11);
    }
    if ( v7 )
    {
      v10 = v7 + 1;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
        v13 = v7 + 2;
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
      }
    }
    *((_DWORD *)a1 + 11) = v6;
  }
  return a1;
}


// ===== DATA _ZTV11VoronoiZoom @ 0x43bda8 =====
// hex: 0000000000000000e9ba2800b9be2800b1ca15004d8e2800e5e5160000000000
// ===== DATA _ZTV11VoronoiZoom_ptr @ 0x483210 =====
// hex: a8bd4300c8bd430068be430018f83e008c22fa0048aa430068c74300a0c74300
