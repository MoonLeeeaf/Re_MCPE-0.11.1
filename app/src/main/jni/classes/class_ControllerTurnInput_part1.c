// ===== _ZN19ControllerTurnInputD2Ev @ 0x1c31b4 =====
// Alternative name is '_ZN19ControllerTurnInputD1Ev'
void __fastcall ControllerTurnInput::~ControllerTurnInput(ControllerTurnInput *this)
{
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN19ControllerTurnInputD0Ev @ 0x1c393c =====
void __fastcall ControllerTurnInput::~ControllerTurnInput(ControllerTurnInput *this)
{
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== _ZN19ControllerTurnInput12getTurnDeltaEv @ 0x1ef918 =====
ControllerTurnInput *__fastcall ControllerTurnInput::getTurnDelta(ControllerTurnInput *this, int a2)
{
  Controller *isTouched; // r0
  int v5; // r1
  int v6; // r3
  Controller *v7; // r6
  float v8; // s14
  float v9; // s15
  float v11; // s16
  int v12; // r1
  float v13; // r0
  float v14; // s13
  float v15; // s15
  float v16; // s14
  double v17; // d6
  __int64 v18; // r0
  double v19; // r0
  double v20; // d6
  float v21; // s17
  float v22; // s15
  float v23; // s14
  bool v24; // fcf
  bool v25; // fzf
  float v26; // s11
  float v27; // s14
  __int64 v28; // r0
  double v29; // r0
  int v30; // r1

  isTouched = (Controller *)Controller::isTouched(*(Controller **)(a2 + 20), a2);
  v6 = *(_DWORD *)(a2 + 16);
  v7 = isTouched;
  if ( v6 == 1 )
  {
    if ( Controller::isReset(isTouched) )
    {
      if ( *(double *)(a2 + 8) == -1.0 )
      {
        LODWORD(v28) = getTimeS();
        *(_QWORD *)(a2 + 8) = v28;
      }
      LODWORD(v29) = getTimeS();
      *(double *)(a2 + 8) = v29;
      v17 = v29;
    }
    else
    {
      v17 = *(double *)(a2 + 8);
    }
    if ( v17 == -1.0 )
    {
      LODWORD(v18) = getTimeS();
      *(_QWORD *)(a2 + 8) = v18;
    }
    LODWORD(v19) = getTimeS();
    v20 = *(double *)(a2 + 8);
    *(double *)(a2 + 8) = v19;
    v21 = v19 - v20;
    if ( v7 )
    {
      v11 = COERCE_FLOAT(Controller::getX(*(Controller **)(a2 + 20), SHIDWORD(v19)));
      v14 = COERCE_FLOAT(Controller::getY(*(Controller **)(a2 + 20), v30));
    }
    else
    {
      v11 = *(float *)(a2 + 24) * 0.7;
      v14 = *(float *)(a2 + 28) * 0.7;
    }
    v22 = -0.1;
    v23 = fabsf(v11);
    v25 = v23 == 0.1;
    v24 = v23 >= 0.1;
    if ( v11 >= 0.0 )
      v22 = 0.1;
    if ( v23 > 0.1 )
      v23 = 250.0;
    if ( !v25 && v24 )
    {
      v23 = v21 * v23;
      v9 = v11 - v22;
    }
    else
    {
      v9 = 0.0;
    }
    v26 = fabsf(v14);
    if ( !v25 && v24 )
      v9 = v23 * v9;
    v27 = -0.1;
    if ( v14 >= 0.0 )
      v27 = 0.1;
    if ( v26 > 0.1 )
    {
      v8 = -(float)((float)(v14 - v27) * (float)(v21 * 200.0));
      goto LABEL_15;
    }
LABEL_35:
    v8 = -0.0;
    goto LABEL_15;
  }
  if ( v6 == 2 && (*(_BYTE *)(a2 + 32) || isTouched) )
  {
    v11 = COERCE_FLOAT(Controller::getX(*(Controller **)(a2 + 20), v5));
    v13 = COERCE_FLOAT(Controller::getY(*(Controller **)(a2 + 20), v12));
    v14 = v13;
    if ( !*(_BYTE *)(a2 + 32) )
    {
      *(float *)(a2 + 24) = v11;
      *(float *)(a2 + 28) = v13;
    }
    if ( v7 )
    {
      v15 = v11 - *(float *)(a2 + 24);
      if ( fabsf(v15) <= 0.0 )
        v9 = 0.0;
      else
        v9 = v15 * 100.0;
      v16 = v13 - *(float *)(a2 + 28);
      if ( fabsf(v16) > 0.0 )
      {
        v8 = -(float)(100.0 * v16);
LABEL_15:
        *(float *)(a2 + 24) = v11;
        *(float *)(a2 + 28) = v14;
        goto LABEL_4;
      }
      goto LABEL_35;
    }
  }
  v8 = -0.0;
  v9 = 0.0;
LABEL_4:
  *(float *)this = v9;
  *((float *)this + 1) = v8;
  *(_BYTE *)(a2 + 32) = (_BYTE)v7;
  return this;
}


// ===== DATA _ZTV19ControllerTurnInput @ 0x42fa00 =====
// hex: 0000000000000000b5311c003d391c00ddc3150019f91e000000000000000000
// ===== DATA _ZTV19ControllerTurnInput_ptr @ 0x482240 =====
// hex: 00fa4200fc21fa00c021fa00a821fa00b421fa00cc21fa00b831430010194300
