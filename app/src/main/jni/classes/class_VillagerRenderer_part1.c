// ===== _ZN16VillagerRendererD2Ev @ 0x1c5804 =====
// Alternative name is '_ZN16VillagerRendererD1Ev'
void __fastcall VillagerRenderer::~VillagerRenderer(VillagerRenderer *this)
{
  *(_DWORD *)this = &off_42FDB0;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN16VillagerRendererD0Ev @ 0x1c5824 =====
void __fastcall VillagerRenderer::~VillagerRenderer(VillagerRenderer *this)
{
  *(_DWORD *)this = &off_42FDB0;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN16VillagerRenderer5scaleER3MobR6Matrixf @ 0x1c96c8 =====
int __fastcall VillagerRenderer::scale(VillagerRenderer *this, Mob *a2, Matrix *a3, float a4)
{
  int result; // r0
  float v6; // s4
  float v7; // s5
  float v8; // s6
  float v9; // s7
  float v10; // s8
  float v11; // s9
  float v12; // s10
  float v13; // s11
  float v14; // s12
  float v15; // s14
  float v16; // s13
  float v17; // s15

  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 544))(a2);
  v6 = *((float *)a3 + 1);
  v7 = *((float *)a3 + 2);
  v8 = *((float *)a3 + 3);
  v9 = *((float *)a3 + 4);
  v10 = *((float *)a3 + 5);
  v11 = *((float *)a3 + 6);
  v12 = *((float *)a3 + 7);
  v13 = *((float *)a3 + 8);
  v14 = *((float *)a3 + 9);
  v15 = *((float *)a3 + 10);
  v16 = *((float *)a3 + 11);
  v17 = 0.9375;
  if ( result )
    v17 = 0.46875;
  *(float *)a3 = *(float *)a3 * v17;
  *((float *)a3 + 1) = v17 * v6;
  *((float *)a3 + 2) = v17 * v7;
  *((float *)a3 + 3) = v17 * v8;
  *((float *)a3 + 4) = v17 * v9;
  *((float *)a3 + 5) = v17 * v10;
  *((float *)a3 + 6) = v17 * v11;
  *((float *)a3 + 7) = v17 * v12;
  *((float *)a3 + 8) = v17 * v13;
  *((float *)a3 + 9) = v17 * v14;
  *((float *)a3 + 10) = v17 * v15;
  *((float *)a3 + 11) = v17 * v16;
  return result;
}


// ===== DATA _ZTV16VillagerRenderer @ 0x42fda8 =====
// hex: 000000000000000005581c0025581c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV16VillagerRenderer_ptr @ 0x482100 =====
// hex: a8fd420078fe4200c0354300b85bfa0070324300082843006023430008d14200
