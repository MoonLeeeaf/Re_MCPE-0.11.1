// ===== _ZN17EnableScissorTestD1Ev @ 0x1dfafc =====
// Alternative name is '_ZN17EnableScissorTestD2Ev'
void __fastcall EnableScissorTest::~EnableScissorTest(EnableScissorTest *this)
{
  int v1; // r3

  v1 = dword_F9C92C;
  dword_F9C92C -= 24;
  if ( dword_F9C92C == EnableScissorTest::mScissorStack )
    glDisable(0xC11u);
  else
    glScissor(*(_DWORD *)(v1 - 48), *(_DWORD *)(v1 - 44), *(_DWORD *)(v1 - 40), *(_DWORD *)(v1 - 36));
}


// ===== _ZN17EnableScissorTestC1Eiiii @ 0x1f5f84 =====
// Alternative name is '_ZN17EnableScissorTestC2Eiiii'
void __fastcall EnableScissorTest::EnableScissorTest(
        EnableScissorTest *this,
        GLint a2,
        GLint a3,
        GLsizei a4,
        GLsizei a5)
{
  GLint v5; // lr
  GLint *v6; // r7
  int v7; // r3
  GLint v8; // r0
  int v9; // r4
  int v10; // r12
  int v11; // r3
  int v12; // r3
  int v13; // r1
  int v14; // r1
  GLint v15; // r1
  GLsizei v16; // r2
  GLsizei v17; // r3
  GLint v18; // r1
  GLint v19; // [sp+0h] [bp-18h] BYREF
  GLint v20; // [sp+4h] [bp-14h]
  GLsizei v21; // [sp+8h] [bp-10h]
  GLsizei v22; // [sp+Ch] [bp-Ch]
  GLint v23; // [sp+10h] [bp-8h]
  GLint v24; // [sp+14h] [bp-4h]

  v23 = 0;
  v24 = 0;
  v19 = a2;
  v20 = a3;
  v21 = a4;
  v22 = a5;
  if ( EnableScissorTest::mScissorStack == dword_F9C92C )
  {
    glEnable(0xC11u);
    v6 = (GLint *)dword_F9C92C;
  }
  else
  {
    v5 = *(_DWORD *)(dword_F9C92C - 24);
    v6 = (GLint *)dword_F9C92C;
    v7 = a4 + a2;
    v8 = *(_DWORD *)(dword_F9C92C - 20);
    v9 = *(_DWORD *)(dword_F9C92C - 12);
    v10 = *(_DWORD *)(dword_F9C92C - 16) + v5;
    if ( v7 > v10 )
      v11 = v10 - a2;
    else
      v11 = v7 - a2;
    if ( a2 < v5 )
      v19 = *(_DWORD *)(dword_F9C92C - 24);
    else
      v19 = a2;
    v12 = v11 & ~(v11 >> 31);
    if ( a5 + a3 > v8 + v9 )
      v13 = v8 + v9 - a3;
    else
      v13 = a5;
    v21 = v12;
    v14 = v13 & ~(v13 >> 31);
    if ( a3 < v8 )
      v20 = v8;
    else
      v20 = a3;
    v22 = v14;
  }
  if ( v6 == (GLint *)dword_F9C930 )
  {
    std::vector<Rect2D>::_M_emplace_back_aux<Rect2D const&>((void **)&EnableScissorTest::mScissorStack, &v19);
  }
  else
  {
    if ( v6 )
    {
      v15 = v20;
      v16 = v21;
      v17 = v22;
      *v6 = v19;
      v6[1] = v15;
      v6[2] = v16;
      v6[3] = v17;
      v18 = v24;
      v6[4] = v23;
      v6[5] = v18;
    }
    dword_F9C92C = (int)(v6 + 6);
  }
  glScissor(v19, v20, v21, v22);
}


// ===== DATA _ZN17EnableScissorTest13mScissorStackE_ptr @ 0x482268 =====
// hex: 28c9f90010fc4200d0fb4200f0f24300a0a44300b8254300a85bfa00a00f4300
// ===== DATA _ZN17EnableScissorTest13mScissorStackE @ 0xf9c928 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
