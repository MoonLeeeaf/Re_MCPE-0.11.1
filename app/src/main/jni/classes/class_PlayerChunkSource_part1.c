// ===== _ZN17PlayerChunkSourceD2Ev @ 0x23bad0 =====
// Alternative name is '_ZN17PlayerChunkSourceD1Ev'
void __fastcall PlayerChunkSource::~PlayerChunkSource(PlayerChunkSource *this)
{
  char *v2; // r6
  int v3; // r0
  int v4; // r0
  _DWORD *v5; // r5
  _DWORD *v6; // r8
  _DWORD *v7; // r1
  int v8; // r2

  v2 = (char *)this + 24;
  v3 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &off_437718;
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 36))(v3);
  v5 = (_DWORD *)*((_DWORD *)this + 34);
  if ( *((_DWORD *)this + 8) )
  {
    v6 = (_DWORD *)*((_DWORD *)this + 35);
    if ( v5 != v6 )
    {
      do
      {
        v7 = v5++;
        if ( *v7 )
        {
          if ( !*((_DWORD *)this + 8) )
            sub_3ACD68(v4);
          v4 = (*((int (__fastcall **)(char *))this + 9))(v2);
        }
      }
      while ( v6 != v5 );
      v5 = (_DWORD *)*((_DWORD *)this + 34);
    }
  }
  v8 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 35) = v5;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 40))(v8);
  *(_DWORD *)this = &off_43B0D0;
  GridArea<LevelChunk *>::~GridArea((int)v2);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN17PlayerChunkSourceD0Ev @ 0x23bb74 =====
void __fastcall PlayerChunkSource::~PlayerChunkSource(PlayerChunkSource *this)
{
  PlayerChunkSource::~PlayerChunkSource(this);
  operator delete(this);
}


// ===== _ZN17PlayerChunkSource8centerAtERK4Vec3f @ 0x2489b4 =====
float *__fastcall PlayerChunkSource::centerAt(float *result, float *a2, float a3)
{
  float v3; // s16
  float *v4; // r4
  float v5; // s17
  int *v6; // r0
  int v7; // r3
  int v8; // r7
  void (__fastcall *v9)(int *); // r7
  int *v10; // r11
  int v11; // r10
  int v12; // r9
  float **v13; // r0
  int View; // r0
  _DWORD *v15; // r3
  _DWORD *v16; // r11
  _DWORD *v17; // r8
  _DWORD *v18; // r1
  _DWORD v19[2]; // [sp+14h] [bp-D8h] BYREF
  int v20; // [sp+1Ch] [bp-D0h]
  _DWORD v21[3]; // [sp+20h] [bp-CCh] BYREF
  _DWORD v22[3]; // [sp+2Ch] [bp-C0h] BYREF
  void *v23[2]; // [sp+38h] [bp-B4h] BYREF
  int (__fastcall *v24)(void **, void **, int); // [sp+40h] [bp-ACh]
  int *(__fastcall *v25)(int *, _DWORD *); // [sp+44h] [bp-A8h]
  _BYTE v26[8]; // [sp+48h] [bp-A4h] BYREF
  int (__fastcall *v27)(_BYTE *, _BYTE *, int); // [sp+50h] [bp-9Ch]
  _BYTE v28[140]; // [sp+58h] [bp-94h] BYREF

  v3 = *a2;
  v4 = result;
  v5 = a2[2];
  if ( a3 <= 0.0
    || (float)(a3 * a3) <= (float)((float)((float)((float)(result[45] - v5) * (float)(result[45] - v5))
                                         + (float)((float)(result[43] - v3) * (float)(result[43] - v3)))
                                 + (float)(result[44] * result[44])) )
  {
    TilePos::TilePos(v19, a2);
    if ( *((_DWORD *)v4 + 34) != *((_DWORD *)v4 + 35) )
    {
      v6 = (int *)*((_DWORD *)v4 + 3);
      v7 = *((_DWORD *)v4 + 42);
      v8 = *v6;
      v21[0] = v7 + v19[0];
      v22[0] = v19[0] - v7;
      v22[1] = 0;
      v22[2] = v20 - v7;
      v21[1] = 0;
      v9 = *(void (__fastcall **)(int *))(v8 + 36);
      v21[2] = v7 + v20;
      v9(v6);
      GridArea<LevelChunk *>::move((int)(v4 + 6), (const TilePos *)v22, (const TilePos *)v21);
      result = (float *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 + 3) + 40))(*((_DWORD *)v4 + 3));
LABEL_5:
      v4[43] = v3;
      v4[45] = v5;
      v4[44] = 0.0;
      return result;
    }
    v10 = (int *)*((_DWORD *)v4 + 3);
    v11 = *((_DWORD *)v4 + 42);
    v12 = *((_DWORD *)v4 + 5);
    v24 = 0;
    v13 = (float **)operator new(4u);
    *v13 = v4;
    v27 = 0;
    v23[0] = v13;
    v25 = sub_210490;
    v24 = sub_210784;
    View = ChunkSource::getView((int)v28, v10, v19, v11, v12, 1u, (int)v23);
    if ( *((_DWORD *)v4 + 8) )
    {
      v15 = (_DWORD *)*((_DWORD *)v4 + 34);
      v16 = (_DWORD *)*((_DWORD *)v4 + 35);
      if ( v15 == v16 )
      {
LABEL_15:
        *((_DWORD *)v4 + 35) = v15;
        v4[22] = 0.0;
        v4[23] = 0.0;
        v4[24] = 0.0;
        v4[25] = 0.0;
        v4[26] = 0.0;
        v4[27] = 0.0;
        v4[28] = 0.0;
        v4[29] = 0.0;
        v4[30] = 0.0;
        v4[31] = 0.0;
        v4[32] = 0.0;
        v4[33] = 0.0;
        GridArea<LevelChunk *>::_move((int)(v4 + 6), (int)v28);
        result = (float *)GridArea<LevelChunk *>::~GridArea((int)v28);
        if ( v27 )
          result = (float *)v27(v26, v26, 3);
        if ( v24 )
          result = (float *)v24(v23, v23, 3);
        goto LABEL_5;
      }
      v17 = (_DWORD *)*((_DWORD *)v4 + 34);
      do
      {
        v18 = v17++;
        if ( *v18 )
        {
          if ( !*((_DWORD *)v4 + 8) )
            sub_3ACD68(View);
          View = (*((int (__fastcall **)(float *))v4 + 9))(v4 + 6);
        }
      }
      while ( v16 != v17 );
    }
    v15 = (_DWORD *)*((_DWORD *)v4 + 34);
    goto LABEL_15;
  }
  return result;
}


// ===== _ZN17PlayerChunkSource6centerEf @ 0x248b80 =====
float *__fastcall PlayerChunkSource::center(PlayerChunkSource *this, float a2)
{
  float v5[3]; // [sp+4h] [bp-Ch] BYREF

  (*(void (__fastcall **)(float *, _DWORD))(**((_DWORD **)this + 41) + 24))(v5, *((_DWORD *)this + 41));
  return PlayerChunkSource::centerAt((float *)this, v5, a2);
}


// ===== _ZN17PlayerChunkSourceC2ER6PlayerR11ChunkSourcei @ 0x248ba8 =====
// Alternative name is '_ZN17PlayerChunkSourceC1ER6PlayerR11ChunkSourcei'
void __fastcall PlayerChunkSource::PlayerChunkSource(PlayerChunkSource *this, Player *a2, ChunkSource *a3, int a4)
{
  ChunkViewSource::ChunkViewSource(this, a3, 1);
  *((_DWORD *)this + 43) = -8388609;
  *((_DWORD *)this + 41) = a2;
  *((_DWORD *)this + 44) = -8388609;
  *((_DWORD *)this + 42) = a4;
  *(_DWORD *)this = &off_437718;
  *((_DWORD *)this + 45) = -8388609;
  PlayerChunkSource::center(this, 16.0);
}


// ===== _ZN17PlayerChunkSource9setRadiusEi @ 0x248bf4 =====
float *__fastcall PlayerChunkSource::setRadius(PlayerChunkSource *this, int a2)
{
  *((_DWORD *)this + 42) = a2;
  return PlayerChunkSource::center(this, 0.0);
}


// ===== DATA _ZTV17PlayerChunkSource @ 0x437710 =====
// hex: 0000000000000000d1ba230075bb230061ae280041cf150051cf150061cf1500
// ===== DATA _ZTV17PlayerChunkSource_ptr @ 0x4827d4 =====
// hex: 10774300c8b04300a8504300704c4300557a210038c84300a835430060684300
