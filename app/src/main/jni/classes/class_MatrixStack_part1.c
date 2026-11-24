// ===== _ZN11MatrixStackD2Ev @ 0x19a62c =====
// Alternative name is '_ZN11MatrixStackD1Ev'
void __fastcall MatrixStack::~MatrixStack(MatrixStack *this)
{
  void *v2; // r0
  void **v3; // r4
  unsigned int v4; // r5
  void *v5; // t1

  v2 = *(void **)this;
  if ( v2 )
  {
    v3 = (void **)*((_DWORD *)this + 5);
    v4 = *((_DWORD *)this + 9) + 4;
    if ( (unsigned int)v3 < v4 )
    {
      do
      {
        v5 = *v3++;
        operator delete(v5);
      }
      while ( v4 > (unsigned int)v3 );
      v2 = *(void **)this;
    }
    operator delete(v2);
  }
}


// ===== _ZN11MatrixStack3popEv @ 0x19e330 =====
void __fastcall MatrixStack::pop(MatrixStack *this)
{
  char *v2; // r3
  char *v3; // r0
  int v4; // r3
  int v5; // r3

  v2 = (char *)*((_DWORD *)this + 7);
  v3 = (char *)*((_DWORD *)this + 6);
  if ( v3 == v2 )
  {
    operator delete(v3);
    v4 = *((_DWORD *)this + 9);
    *((_DWORD *)this + 9) = v4 - 4;
    v5 = *(_DWORD *)(v4 - 4);
    *((_DWORD *)this + 7) = v5;
    *((_DWORD *)this + 8) = v5 + 512;
    *((_DWORD *)this + 6) = v5 + 448;
  }
  else
  {
    *((_DWORD *)this + 6) = v3 - 64;
  }
}


// ===== _ZN11MatrixStack6getTopEv @ 0x19e360 =====
int __fastcall MatrixStack::getTop(MatrixStack *this)
{
  int v1; // r3

  v1 = *((_DWORD *)this + 6);
  if ( v1 == *((_DWORD *)this + 7) )
    v1 = *(_DWORD *)(*((_DWORD *)this + 9) - 4) + 512;
  return v1 - 64;
}


// ===== _ZN11MatrixStack3Ref5_moveERS0_ @ 0x19e378 =====
_DWORD *__fastcall MatrixStack::Ref::_move(_DWORD *result, _DWORD *a2)
{
  int v2; // r2

  if ( result != a2 )
  {
    v2 = a2[1];
    *result = *a2;
    result[1] = v2;
    *a2 = 0;
  }
  return result;
}


// ===== _ZN11MatrixStack3RefC2Ev @ 0x19e390 =====
// Alternative name is '_ZN11MatrixStack3RefC1Ev'
_DWORD *__fastcall MatrixStack::Ref::Ref(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN11MatrixStack3RefC2ERS_R6Matrix @ 0x19e398 =====
// Alternative name is '_ZN11MatrixStack3RefC1ERS_R6Matrix'
_DWORD *__fastcall MatrixStack::Ref::Ref(_DWORD *this, MatrixStack *a2, Matrix *a3)
{
  *this = a2;
  *(this + 1) = a3;
  return this;
}


// ===== _ZN11MatrixStack3RefC2EOS0_ @ 0x19e3a0 =====
// Alternative name is '_ZN11MatrixStack3RefC1EOS0_'
_DWORD *__fastcall MatrixStack::Ref::Ref(_DWORD *a1, _DWORD *a2)
{
  MatrixStack::Ref::_move(a1, a2);
  return a1;
}


// ===== _ZN11MatrixStack3Ref7releaseEv @ 0x19e3ac =====
void __fastcall MatrixStack::Ref::release(MatrixStack **this)
{
  MatrixStack *v2; // r0

  v2 = *this;
  if ( v2 )
    MatrixStack::pop(v2);
  *(this + 1) = 0;
  *this = 0;
}


// ===== _ZN11MatrixStack3RefD1Ev @ 0x19e3c0 =====
// Alternative name is '_ZN11MatrixStack3RefD2Ev'
void __fastcall MatrixStack::Ref::~Ref(MatrixStack **this)
{
  MatrixStack::Ref::release(this);
}


// ===== _ZN11MatrixStack3RefaSEOS0_ @ 0x19e3cc =====
_DWORD *__fastcall MatrixStack::Ref::operator=(_DWORD *a1, _DWORD *a2)
{
  MatrixStack::Ref::_move(a1, a2);
  return a1;
}


// ===== _ZN11MatrixStack3RefaSERK6Matrix @ 0x19e3d8 =====
int __fastcall MatrixStack::Ref::operator=(int result, _DWORD *a2)
{
  int v2; // r2
  _DWORD *v3; // r3
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r2
  int v9; // r2
  int v10; // r2

  v2 = a2[1];
  v3 = *(_DWORD **)(result + 4);
  *v3 = *a2;
  v3[1] = v2;
  v4 = a2[3];
  v3[2] = a2[2];
  v3[3] = v4;
  v5 = a2[5];
  v3[4] = a2[4];
  v3[5] = v5;
  v6 = a2[7];
  v3[6] = a2[6];
  v3[7] = v6;
  v7 = a2[9];
  v3[8] = a2[8];
  v3[9] = v7;
  v8 = a2[11];
  v3[10] = a2[10];
  v3[11] = v8;
  v9 = a2[13];
  v3[12] = a2[12];
  v3[13] = v9;
  v10 = a2[15];
  v3[14] = a2[14];
  v3[15] = v10;
  return result;
}


// ===== _ZN11MatrixStack4pushEv @ 0x1b2288 =====
MatrixStack *__fastcall MatrixStack::push(MatrixStack *this, int a2)
{
  _DWORD *v3; // r2
  _DWORD *v5; // r1
  int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // lr
  int v10; // r4
  int v11; // r7
  int v12; // r4
  int v13; // r7
  int v14; // lr
  int v15; // r4
  int v16; // r7
  int v17; // r7
  int v18; // lr
  int v19; // r4
  int v20; // r7
  int v21; // r4
  int v22; // r3
  int v23; // r2

  v3 = *(_DWORD **)(a2 + 24);
  v5 = *(_DWORD **)(a2 + 28);
  v6 = *(_DWORD *)(a2 + 36);
  if ( v3 == v5 )
    v7 = *(_DWORD *)(v6 - 4) + 512;
  else
    v7 = (int)v3;
  if ( v3 == (_DWORD *)(*(_DWORD *)(a2 + 32) - 64) )
  {
    std::deque<Matrix>::_M_push_back_aux<Matrix&>((void **)a2, (int *)(v7 - 64));
    v5 = *(_DWORD **)(a2 + 28);
    v6 = *(_DWORD *)(a2 + 36);
    v23 = *(_DWORD *)(a2 + 24);
  }
  else
  {
    if ( v3 )
    {
      *v3 = 0;
      v3[4] = 0;
      v3[8] = 0;
      v3[12] = 0;
      v8 = *(_DWORD *)(v7 - 64);
      v3[2] = 0;
      v3[3] = 0;
      v3[6] = 0;
      v3[7] = 0;
      v3[1] = 0;
      v3[5] = 0;
      v3[10] = 0;
      v3[11] = 0;
      v3[14] = 0;
      v3[15] = 0;
      v9 = *(_DWORD *)(v7 - 56);
      v3[9] = 0;
      v3[13] = 0;
      v10 = *(_DWORD *)(v7 - 60);
      *v3 = v8;
      v11 = *(_DWORD *)(v7 - 48);
      v3[1] = v10;
      v12 = *(_DWORD *)(v7 - 52);
      v3[2] = v9;
      v3[4] = v11;
      v13 = *(_DWORD *)(v7 - 40);
      v14 = *(_DWORD *)(v7 - 44);
      v3[3] = v12;
      v15 = *(_DWORD *)(v7 - 32);
      v3[6] = v13;
      v16 = *(_DWORD *)(v7 - 36);
      v3[5] = v14;
      v3[7] = v16;
      v3[8] = v15;
      v17 = *(_DWORD *)(v7 - 28);
      v18 = *(_DWORD *)(v7 - 20);
      v3[10] = *(_DWORD *)(v7 - 24);
      v19 = *(_DWORD *)(v7 - 16);
      v3[9] = v17;
      v20 = *(_DWORD *)(v7 - 12);
      v3[11] = v18;
      v3[12] = v19;
      v21 = *(_DWORD *)(v7 - 8);
      v22 = *(_DWORD *)(v7 - 4);
      v3[13] = v20;
      v3[14] = v21;
      v3[15] = v22;
    }
    v23 = (int)(v3 + 16);
    *(_DWORD *)(a2 + 24) = v23;
  }
  if ( (_DWORD *)v23 == v5 )
    v23 = *(_DWORD *)(v6 - 4) + 512;
  MatrixStack::Ref::Ref(this, (MatrixStack *)a2, (Matrix *)(v23 - 64));
  return this;
}


// ===== _ZN11MatrixStack12pushIdentityEv @ 0x1b41b8 =====
MatrixStack *__fastcall MatrixStack::pushIdentity(MatrixStack *this, int a2)
{
  _DWORD *v2; // r2
  int v4; // r2
  int v6; // [sp+4h] [bp-8h]

  v2 = *(_DWORD **)(a2 + 24);
  if ( v2 == (_DWORD *)(*(_DWORD *)(a2 + 32) - 64) )
  {
    v6 = a2;
    std::deque<Matrix>::_M_push_back_aux<>((void **)a2);
    a2 = v6;
    v4 = *(_DWORD *)(v6 + 24);
  }
  else
  {
    if ( v2 )
    {
      v2[1] = 0;
      v2[2] = 0;
      v2[3] = 0;
      v2[4] = 0;
      v2[6] = 0;
      v2[7] = 0;
      v2[8] = 0;
      v2[9] = 0;
      v2[11] = 0;
      v2[12] = 0;
      v2[13] = 0;
      v2[14] = 0;
      *v2 = 1065353216;
      v2[5] = 1065353216;
      v2[10] = 1065353216;
      v2[15] = 1065353216;
    }
    v4 = (int)(v2 + 16);
    *(_DWORD *)(a2 + 24) = v4;
  }
  if ( *(_DWORD *)(a2 + 28) == v4 )
    v4 = *(_DWORD *)(*(_DWORD *)(a2 + 36) - 4) + 512;
  MatrixStack::Ref::Ref(this, (MatrixStack *)a2, (Matrix *)(v4 - 64));
  return this;
}


// ===== _ZN11MatrixStackC2Ev @ 0x1b7b30 =====
// Alternative name is '_ZN11MatrixStackC1Ev'
void __fastcall MatrixStack::MatrixStack(MatrixStack *this)
{
  int v2; // r0
  int v3; // r9
  int v4; // r6
  int *v5; // r8
  _DWORD *v6; // r11
  int v7; // r0
  unsigned int v8; // r7
  int v9; // r5
  int *v10; // r0
  int **v11; // r3
  int *v12; // r2
  int *v13; // r3
  _DWORD *v14; // r2
  void *v15; // r3
  int v16; // r1
  int v17; // r1
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r1
  int v24; // r2
  int v25; // r1
  int v26; // r2
  int v27; // r1
  int v28; // r2
  void *v29; // [sp+4h] [bp-48h]
  int v30; // [sp+8h] [bp-44h] BYREF
  int v31; // [sp+Ch] [bp-40h]
  int v32; // [sp+10h] [bp-3Ch]
  int v33; // [sp+14h] [bp-38h]
  int v34; // [sp+18h] [bp-34h]
  int v35; // [sp+1Ch] [bp-30h]
  int v36; // [sp+20h] [bp-2Ch]
  int v37; // [sp+24h] [bp-28h]
  int v38; // [sp+28h] [bp-24h]
  int v39; // [sp+2Ch] [bp-20h]
  int v40; // [sp+30h] [bp-1Ch]
  int v41; // [sp+34h] [bp-18h]
  int v42; // [sp+38h] [bp-14h]
  int v43; // [sp+3Ch] [bp-10h]
  int v44; // [sp+40h] [bp-Ch]
  int v45; // [sp+44h] [bp-8h]

  v2 = operator new(0x20u);
  v3 = v2 + 12;
  v4 = v2;
  if ( v2 + 12 >= (unsigned int)(v2 + 16) )
  {
    v5 = *(int **)(v2 + 12);
  }
  else
  {
    v5 = (int *)operator new(0x200u);
    *(_DWORD *)(v4 + 12) = v5;
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  v6 = v5 + 128;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 1) = 8;
  v7 = operator new(0x20u);
  v8 = (unsigned int)(*((_DWORD *)this + 1) - 1) >> 1;
  v9 = v7;
  *(_DWORD *)this = v7;
  v10 = (int *)operator new(0x200u);
  v11 = (int **)(v9 + 4 * v8);
  *v11 = v10;
  *((_DWORD *)this + 5) = v11;
  v12 = *v11;
  *((_DWORD *)this + 9) = v11;
  *((_DWORD *)this + 4) = v12 + 128;
  *((_DWORD *)this + 3) = v12;
  v13 = *v11;
  *((_DWORD *)this + 2) = v12;
  v14 = v13 + 128;
  *((_DWORD *)this + 8) = v13 + 128;
  *((_DWORD *)this + 7) = v13;
  *((_DWORD *)this + 6) = v13;
  if ( v4 )
  {
    v15 = *(void **)this;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v5;
    *((_DWORD *)this + 4) = v6;
    *((_DWORD *)this + 5) = v3;
    *((_DWORD *)this + 6) = v5;
    *((_DWORD *)this + 7) = v5;
    *((_DWORD *)this + 8) = v6;
    *((_DWORD *)this + 9) = v3;
    *(_DWORD *)this = v4;
    *((_DWORD *)this + 1) = 8;
    if ( v15 )
    {
      v29 = v15;
      operator delete(*(void **)(v9 + 4 * v8));
      operator delete(v29);
      v13 = (int *)*((_DWORD *)this + 6);
      v14 = (_DWORD *)*((_DWORD *)this + 8);
    }
    else
    {
      v14 = v5 + 128;
      v13 = v5;
    }
  }
  v30 = 1065353216;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v35 = 1065353216;
  v40 = 1065353216;
  v45 = 1065353216;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  if ( v13 == v14 - 16 )
  {
    std::deque<Matrix>::_M_push_back_aux<Matrix>((void **)this, &v30);
  }
  else
  {
    if ( v13 )
    {
      *v13 = 0;
      v16 = v30;
      v13[1] = 0;
      v13[4] = 0;
      *v13 = v16;
      v17 = v31;
      v18 = v34;
      v13[3] = 0;
      v13[1] = v17;
      v19 = v33;
      v13[2] = 0;
      v13[5] = 0;
      v13[4] = v18;
      v20 = v32;
      v13[3] = v19;
      v21 = v35;
      v13[6] = 0;
      v13[8] = 0;
      v13[2] = v20;
      v13[7] = 0;
      v13[9] = 0;
      v13[10] = 0;
      v13[11] = 0;
      v13[12] = 0;
      v13[13] = 0;
      v13[14] = 0;
      v13[15] = 0;
      v22 = v38;
      v13[5] = v21;
      v13[6] = v36;
      v13[7] = v37;
      v13[8] = v22;
      v23 = v39;
      v13[10] = v40;
      v24 = v41;
      v13[9] = v23;
      v25 = v43;
      v13[11] = v24;
      v26 = v44;
      v13[13] = v25;
      v27 = v45;
      v13[14] = v26;
      v28 = v42;
      v13[15] = v27;
      v13[12] = v28;
    }
    *((_DWORD *)this + 6) = v13 + 16;
  }
}


// ===== DATA _ZN11MatrixStack5WorldE_ptr @ 0x4817b0 =====
// hex: 90bdf900e8faf900d022fa0004aef500d4adf500ecadf50078cbf900c8864200
// ===== DATA _ZN11MatrixStack10ProjectionE_ptr @ 0x481e70 =====
// hex: b8bdf90068bdf900c022fa0098baf50038cbf9003cccf90088caf90000cbf900
// ===== DATA _ZN11MatrixStack4ViewE_ptr @ 0x481e74 =====
// hex: 68bdf900c022fa0098baf50038cbf9003cccf90088caf90000cbf90068caf900
// ===== DATA _ZN11MatrixStackD2Ev_ptr @ 0x481f98 =====
// hex: 2da6190028bdf90021ab1900f0bcf900e0bcf900d0bcf900c0bcf90015b31900
// ===== DATA _ZN11MatrixStack4ViewE @ 0xf9bd68 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11MatrixStack5WorldE @ 0xf9bd90 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11MatrixStack10ProjectionE @ 0xf9bdb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
