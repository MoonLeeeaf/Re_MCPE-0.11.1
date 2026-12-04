// ===== _ZN25MinimumCoveringRectangles13getRectanglesEPbii @ 0x27370c =====
MinimumCoveringRectangles *__fastcall MinimumCoveringRectangles::getRectangles(
        MinimumCoveringRectangles *this,
        bool *a2,
        int a3,
        int a4)
{
  int v4; // r11
  int v5; // r9
  int v6; // r8
  int v7; // r10
  int v8; // r11
  int v9; // r6
  int v10; // r4
  bool *v11; // r0
  int v12; // r5
  bool *v13; // r3
  bool v15; // cc
  _DWORD *v16; // r6
  int v17; // r1
  int v18; // r2
  size_t v19; // r3
  int v20; // r1
  int v21; // r4
  int v22; // r6
  size_t v23; // r7
  bool *v24; // r5
  bool *v25; // r0
  int v27; // [sp+4h] [bp-90h]
  int v29; // [sp+Ch] [bp-88h]
  int v30; // [sp+10h] [bp-84h]
  int v31; // [sp+18h] [bp-7Ch]
  int v32; // [sp+1Ch] [bp-78h]
  int v33; // [sp+20h] [bp-74h]
  int v34; // [sp+24h] [bp-70h]
  int v36; // [sp+30h] [bp-64h]
  int v37; // [sp+34h] [bp-60h]
  size_t v38; // [sp+38h] [bp-5Ch]
  int v39; // [sp+3Ch] [bp-58h]
  int v40; // [sp+40h] [bp-54h]
  int v41; // [sp+44h] [bp-50h]
  int v43; // [sp+4Ch] [bp-48h]
  int v44; // [sp+5Ch] [bp-38h]
  int v46; // [sp+64h] [bp-30h]
  bool *v47; // [sp+68h] [bp-2Ch]
  int v48; // [sp+70h] [bp-24h]
  int v49; // [sp+74h] [bp-20h]
  int v50; // [sp+78h] [bp-1Ch] BYREF
  int v51; // [sp+7Ch] [bp-18h]
  int v52; // [sp+80h] [bp-14h]
  size_t v53; // [sp+84h] [bp-10h]
  int v54; // [sp+88h] [bp-Ch]
  int v55; // [sp+8Ch] [bp-8h]

  v4 = 0;
  *(_DWORD *)this = 0;
  v29 = 0;
  *((_DWORD *)this + 1) = 0;
  v48 = a4 - 1;
  *((_DWORD *)this + 2) = 0;
  v49 = 1 - a4;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  while ( 1 )
  {
    while ( a3 != v4 )
    {
      if ( a4 )
      {
        v41 = v4 - 1;
        v44 = v4 - a3;
        v5 = 0;
        v36 = v50;
        v40 = v51;
        v43 = (a3 - v4) * a4;
        v39 = v52;
        v37 = v54;
        v46 = v48 * (a3 - v4) + (v4 - a3) * a4;
        v33 = a4;
        v38 = v53;
        v47 = &a2[v4 * a4];
        v34 = v55;
        do
        {
          if ( a3 != v41 )
          {
            v6 = a3;
            v7 = v4;
            v32 = v43 + v46;
            v30 = v44;
            v31 = v43;
            do
            {
              if ( a4 != v5 - 1 )
              {
                v8 = v33;
                v27 = v31;
                if ( v31 >= v29 )
                {
                  v9 = v32;
                  v10 = v33;
                  do
                  {
                    if ( v7 != v6 )
                    {
                      v11 = &v47[v5];
                      v12 = v7;
                      do
                      {
                        if ( v5 != v10 + v5 )
                        {
                          if ( !*v11 )
                            goto LABEL_19;
                          v13 = v11;
                          while ( v13 != &v11[v10 - 1] )
                          {
                            if ( !*++v13 )
                              goto LABEL_19;
                          }
                        }
                        ++v12;
                        v11 += a4;
                      }
                      while ( v12 != v6 );
                    }
                    v34 = 0;
                    v38 = v8;
                    v29 = v27;
                    v37 = 0;
                    v39 = v6 - v7;
                    v40 = v5;
                    v36 = v7;
LABEL_19:
                    if ( !v10 )
                      break;
                    v27 = v9;
                    v8 = --v10;
                    v15 = v9 < v29;
                    v9 += v30;
                  }
                  while ( !v15 );
                }
              }
              --v6;
              v31 += v5 - a4;
              v32 += v49 + v5;
              ++v30;
            }
            while ( v6 != v41 );
            v4 = v7;
          }
          ++v5;
          v43 += v44;
          --v33;
        }
        while ( v5 != a4 );
        v50 = v36;
        v51 = v40;
        v52 = v39;
        v53 = v38;
        v54 = v37;
        v55 = v34;
      }
      ++v4;
    }
    if ( !v29 )
      return this;
    v16 = (_DWORD *)*((_DWORD *)this + 1);
    if ( v16 == *((_DWORD **)this + 2) )
    {
      std::vector<Rect2D>::_M_emplace_back_aux<Rect2D const&>((void **)this, &v50);
    }
    else
    {
      if ( v16 )
      {
        v17 = v51;
        v18 = v52;
        v19 = v53;
        *v16 = v50;
        v16[1] = v17;
        v16[2] = v18;
        v16[3] = v19;
        v20 = v55;
        v16[4] = v54;
        v16[5] = v20;
      }
      *((_DWORD *)this + 1) = v16 + 6;
    }
    v21 = v50;
    v22 = v52 + v50;
    if ( v50 != v52 + v50 )
    {
      v23 = v53;
      v24 = &a2[v51 + v50 * a4];
      if ( v51 == v53 + v51 )
      {
        do
          ++v21;
        while ( v22 != v21 );
      }
      else
      {
        do
        {
          v25 = v24;
          ++v21;
          v24 += a4;
          memset(v25, 0, v23);
        }
        while ( v22 != v21 );
      }
    }
    v29 = 0;
    v4 = 0;
  }
}


