// ===== _ZN14SpiderRenderer14getFlipDegreesER3Mob @ 0x1c2318 =====
int __fastcall SpiderRenderer::getFlipDegrees(SpiderRenderer *this, Mob *a2)
{
  return 1127481344;
}


// ===== _ZN14SpiderRendererD2Ev @ 0x1c57bc =====
// Alternative name is '_ZN14SpiderRendererD1Ev'
void __fastcall SpiderRenderer::~SpiderRenderer(SpiderRenderer *this)
{
  *(_DWORD *)this = &off_42FD68;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN14SpiderRendererD0Ev @ 0x1c57dc =====
void __fastcall SpiderRenderer::~SpiderRenderer(SpiderRenderer *this)
{
  *(_DWORD *)this = &off_42FD68;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN14SpiderRenderer5scaleER3MobR6Matrixf @ 0x1c9624 =====
float __fastcall SpiderRenderer::scale(SpiderRenderer *this, Mob *a2, Matrix *a3, float a4)
{
  float result; // r0
  float v6; // s5
  float v7; // s6
  float v8; // s7
  float v9; // s8
  float v10; // s9
  float v11; // s10
  float v12; // s11
  float v13; // s12
  float v14; // s14
  float v15; // s13
  float v16; // s4

  result = (*(float (__fastcall **)(Mob *))(*(_DWORD *)a2 + 732))(a2);
  v6 = *((float *)a3 + 2);
  v7 = *((float *)a3 + 3);
  v8 = *((float *)a3 + 4);
  v9 = *((float *)a3 + 5);
  v10 = *((float *)a3 + 6);
  v11 = *((float *)a3 + 7);
  v12 = *((float *)a3 + 8);
  v13 = *((float *)a3 + 9);
  v14 = *((float *)a3 + 10);
  v15 = *((float *)a3 + 11);
  v16 = result * *((float *)a3 + 1);
  *(float *)a3 = *(float *)a3 * result;
  *((float *)a3 + 1) = v16;
  *((float *)a3 + 2) = result * v6;
  *((float *)a3 + 3) = result * v7;
  *((float *)a3 + 4) = result * v8;
  *((float *)a3 + 5) = result * v9;
  *((float *)a3 + 6) = result * v10;
  *((float *)a3 + 7) = result * v11;
  *((float *)a3 + 8) = result * v12;
  *((float *)a3 + 9) = result * v13;
  *((float *)a3 + 10) = result * v14;
  *((float *)a3 + 11) = result * v15;
  return result;
}


// ===== DATA _ZTV14SpiderRenderer @ 0x42fd60 =====
// hex: 0000000000000000bd571c00dd571c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV14SpiderRenderer_ptr @ 0x4820fc =====
// hex: 60fd4200a8fd420078fe4200c0354300b85bfa00703243000828430060234300
