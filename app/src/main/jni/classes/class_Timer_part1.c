// ===== _ZN5Timer11advanceTimeEv @ 0x2f3c18 =====
int __fastcall Timer::advanceTime(Timer *this)
{
  int v1; // s13
  float v2; // s14
  int result; // r0
  int v5; // r3
  int v6; // r2
  float v7; // s11
  int v8; // r2
  float v9; // s11
  float v10; // s8
  float v11; // s9
  float v12; // s15
  float v13; // s12
  float v14; // s13
  float v15; // s13
  float v16; // s14
  float v17; // s15
  int v18; // r3
  float v19; // s15

  result = getTimeMs();
  v5 = result - *((_DWORD *)this + 6);
  if ( v5 <= 1000 )
  {
    if ( v5 < 0 )
    {
      *((_DWORD *)this + 6) = result;
      v9 = *((float *)this + 8);
      *((_DWORD *)this + 7) = result;
    }
    else
    {
      v9 = *((float *)this + 8);
    }
  }
  else
  {
    v6 = *((_DWORD *)this + 7);
    v7 = *((float *)this + 8);
    *((_DWORD *)this + 6) = result;
    v8 = result - v6;
    *((_DWORD *)this + 7) = result;
    if ( v8 )
      v1 = v5;
    else
      v2 = 1.0;
    if ( v8 )
      v2 = (float)v1 / (float)v8;
    v9 = v7 + (float)((float)(v2 - v7) * 0.2);
    *((float *)this + 8) = v9;
  }
  v10 = *(float *)this;
  v11 = *((float *)this + 3);
  v12 = *((float *)this + 4);
  v13 = (float)result * 0.001;
  v14 = v13 - *((float *)this + 5);
  *((float *)this + 5) = v13;
  v15 = v9 * v14;
  v16 = 1.0;
  if ( v15 < 0.0 )
    v15 = 0.0;
  if ( v15 <= 1.0 )
    v16 = v15;
  v17 = v12 + (float)((float)(v10 * v11) * v16);
  v18 = (int)v17;
  *((_DWORD *)this + 1) = (int)v17;
  v19 = v17 - (float)(int)v17;
  *((float *)this + 4) = v19;
  *((float *)this + 2) = v19;
  if ( v18 > 10 )
    *((_DWORD *)this + 1) = 10;
  return result;
}


