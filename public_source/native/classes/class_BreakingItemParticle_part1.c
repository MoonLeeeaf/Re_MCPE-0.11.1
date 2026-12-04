// ===== _ZN20BreakingItemParticle4initERK4Vec3S2_i @ 0x1c2810 =====
int __fastcall BreakingItemParticle::init(int a1, int a2, int a3, int a4)
{
  int v5; // r0
  _DWORD *v6; // r0
  float v7; // s15
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _DWORD *v11; // r5
  int result; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3

  v5 = *(_DWORD *)(a1 + 420);
  if ( !v5 )
  {
    v5 = Item::items[a4 >> 16];
    *(_DWORD *)(a1 + 420) = v5;
  }
  v6 = (_DWORD *)(*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 20))(v5, (__int16)a4, 0, 0);
  v7 = *(float *)(a1 + 376) * 0.5;
  v8 = v6[1];
  v9 = v6[2];
  v10 = v6[3];
  v11 = v6 + 4;
  *(_DWORD *)(a1 + 332) = *v6;
  *(_DWORD *)(a1 + 336) = v8;
  *(_DWORD *)(a1 + 340) = v9;
  *(_DWORD *)(a1 + 344) = v10;
  result = v6[4];
  v13 = v11[1];
  v14 = v11[2];
  v15 = v11[3];
  *(_DWORD *)(a1 + 348) = *v11;
  *(_DWORD *)(a1 + 352) = v13;
  *(_DWORD *)(a1 + 356) = v14;
  *(_DWORD *)(a1 + 360) = v15;
  *(float *)(a1 + 376) = v7;
  *(_DWORD *)(a1 + 392) = 1065353216;
  *(_DWORD *)(a1 + 388) = 1065353216;
  *(_DWORD *)(a1 + 384) = 1065353216;
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(Tile::snow + 104);
  return result;
}


// ===== _ZN20BreakingItemParticleD2Ev @ 0x1c5adc =====
// Alternative name is '_ZN20BreakingItemParticleD1Ev'
void __fastcall BreakingItemParticle::~BreakingItemParticle(BreakingItemParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN20BreakingItemParticleD0Ev @ 0x1c5afc =====
void __fastcall BreakingItemParticle::~BreakingItemParticle(BreakingItemParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN20BreakingItemParticle6renderER11Tessellatorffffff @ 0x1c6ae0 =====
int __fastcall BreakingItemParticle::render(
        BreakingItemParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v9; // s22
  float v10; // s21
  float v12; // s16
  float v13; // s19
  float v14; // s20
  float v15; // s18
  float v16; // s29
  float v17; // s27
  float v18; // s24
  float v19; // s12
  float v20; // s14
  float v21; // s10
  float v22; // s17
  float v23; // s28
  float v24; // s30
  float v25; // s16
  float v26; // s23
  float v27; // r2
  float v28; // s20
  float v29; // r1
  float v30; // s19
  float v31; // s18
  float v33[4]; // [sp+8h] [bp-20h] BYREF
  float v34[4]; // [sp+18h] [bp-10h] BYREF

  v9 = *((float *)this + 85);
  v10 = *((float *)this + 86);
  v12 = *((float *)this + 94) * 0.1;
  v13 = (float)(*((float *)this + 15) - Particle::off)
      + (float)(a3 * (float)(*((float *)this + 6) - *((float *)this + 15)));
  v14 = (float)(*((float *)this + 16) - flt_FA5BBC)
      + (float)(a3 * (float)(*((float *)this + 7) - *((float *)this + 16)));
  v15 = (float)(*((float *)this + 17) - flt_FA5BC0)
      + (float)(a3 * (float)(*((float *)this + 8) - *((float *)this + 17)));
  v16 = a4 * v12;
  v17 = *((float *)this + 83) + (float)((float)(*((float *)this + 91) * 0.25) * (float)(v9 - *((float *)this + 83)));
  v18 = *((float *)this + 84) + (float)((float)(*((float *)this + 92) * 0.25) * (float)(v10 - *((float *)this + 84)));
  (*(void (__fastcall **)(float *, BreakingItemParticle *, _DWORD))(*(_DWORD *)this + 416))(v33, this, LODWORD(a3));
  v19 = *((float *)this + 98);
  v20 = *((float *)this + 99);
  v21 = v33[1] * *((float *)this + 97);
  v34[0] = v33[0] * *((float *)this + 96);
  v34[1] = v21;
  v34[2] = v33[2] * v19;
  v22 = a7 * v12;
  v34[3] = v33[3] * v20;
  Tessellator::color(a2, (const Color *)v34);
  v23 = a6 * v12;
  v24 = a5 * v12;
  v25 = a8 * v12;
  v26 = v14 - v24;
  v27 = v14 - v24;
  v28 = v14 + v24;
  Tessellator::vertexUV(a2, (float)(v13 - v16) - v22, v27, (float)(v15 - v23) - v25, v17, v10);
  v29 = (float)(v13 - v16) + v22;
  v30 = v13 + v16;
  Tessellator::vertexUV(a2, v29, v28, (float)(v15 - v23) + v25, v17, v18);
  v31 = v15 + v23;
  Tessellator::vertexUV(a2, v30 + v22, v28, v31 + v25, v9, v18);
  return Tessellator::vertexUV(a2, v30 - v22, v26, v31 - v25, v9, v10);
}


// ===== DATA _ZTV20BreakingItemParticle @ 0x430c40 =====
// hex: 0000000000000000dd5a1c00fd5a1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV20BreakingItemParticle_ptr @ 0x4822ac =====
// hex: 400c4300e00843003007430080054300d0034300900a43002002430070004300
