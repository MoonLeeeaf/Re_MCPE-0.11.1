// ===== _ZN21TakeAnimationParticle10normalTickEv @ 0x2db5fc =====
int __fastcall TakeAnimationParticle::normalTick(int this)
{
  ++*(_DWORD *)(this + 388);
  return this;
}


// ===== _ZN21TakeAnimationParticle6renderE4Vec3f @ 0x2dd7ac =====
float *__fastcall TakeAnimationParticle::render(int a1, float a2, float a3, float a4, int a5)
{
  float v6; // s17
  float *result; // r0
  float v8; // s8
  float v9; // s9
  float v10; // s11
  float v11; // s13
  float v12; // s2
  float v13; // s14
  float v14; // s3
  float v15; // s15
  int v16; // r3
  float v20[4]; // [sp+1Ch] [bp+10h] BYREF

  v6 = (float)((float)(*(float *)&a5 + (float)*(int *)(a1 + 388)) / (float)*(int *)(a1 + 392))
     * (float)((float)(*(float *)&a5 + (float)*(int *)(a1 + 388)) / (float)*(int *)(a1 + 392));
  result = (float *)Level::getEntity(*(_DWORD **)(a1 + 4), *(_QWORD *)(a1 + 368), 0);
  if ( result )
  {
    v8 = result[48];
    v9 = result[49];
    v10 = *(float *)(a1 + 380);
    v11 = *(float *)(a1 + 384);
    v12 = result[7];
    v13 = *(float *)(a1 + 36);
    v14 = result[8];
    v15 = *(float *)(a1 + 40);
    v16 = *(_DWORD *)(a1 + 92);
    v20[0] = (float)(*(float *)(a1 + 32) - a2)
           + (float)(v6
                   * (float)((float)((float)(result[47] + *(float *)(a1 + 376)) - *(float *)(a1 + 32))
                           + (float)((float)(result[6] - result[47]) * *(float *)&a5)));
    v20[1] = (float)(v13 - a3)
           + (float)(v6 * (float)((float)((float)(v8 + v10) - v13) + (float)((float)(v12 - v8) * *(float *)&a5)));
    v20[2] = (float)(v15 - a4)
           + (float)(v6 * (float)((float)((float)(v9 + v11) - v15) + (float)((float)(v14 - v9) * *(float *)&a5)));
    return (float *)EntityRenderDispatcher::render(
                      (EntityRenderDispatcher *)EntityRenderDispatcher::instance,
                      (Entity *)(a1 + 8),
                      (int)v20,
                      v16,
                      a5);
  }
  return result;
}


// ===== _ZN21TakeAnimationParticleC1ER5LevelRK10ItemEntityR6Entity4Vec3 @ 0x2f7eec =====
// Alternative name is '_ZN21TakeAnimationParticleC2ER5LevelRK10ItemEntityR6Entity4Vec3'
int __fastcall TakeAnimationParticle::TakeAnimationParticle(
        int a1,
        Level *this,
        float *a3,
        Entity *a4,
        int a5,
        int a6,
        int a7)
{
  const ItemInstance *v10; // r5
  int LocalPlayer; // r0

  *(_DWORD *)(a1 + 4) = this;
  v10 = (const ItemInstance *)(a3 + 81);
  *(_DWORD *)a1 = &off_4417A0;
  LocalPlayer = Level::getLocalPlayer(this);
  ItemEntity::ItemEntity((ItemEntity *)(a1 + 8), *(TileSource **)(LocalPlayer + 48), a3[6], a3[7], a3[8], v10);
  *(_QWORD *)(a1 + 368) = *(_QWORD *)Entity::getUniqueID(a4);
  *(_DWORD *)(a1 + 376) = a5;
  *(_DWORD *)(a1 + 380) = a6;
  *(_DWORD *)(a1 + 384) = a7;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 392) = 3;
  ItemInstance::set((_BYTE *)(a1 + 332), *((_BYTE *)a3 + 324));
  return a1;
}


// ===== _ZN21TakeAnimationParticleD2Ev @ 0x31aaf8 =====
// Alternative name is '_ZN21TakeAnimationParticleD1Ev'
void __fastcall TakeAnimationParticle::~TakeAnimationParticle(TakeAnimationParticle *this)
{
  *(_DWORD *)this = &off_4417A0;
  ItemEntity::~ItemEntity((TakeAnimationParticle *)((char *)this + 8));
  *(_DWORD *)this = &off_440348;
}


// ===== _ZN21TakeAnimationParticleD0Ev @ 0x31ab28 =====
void __fastcall TakeAnimationParticle::~TakeAnimationParticle(TakeAnimationParticle *this)
{
  *(_DWORD *)this = &off_4417A0;
  ItemEntity::~ItemEntity((TakeAnimationParticle *)((char *)this + 8));
  *(_DWORD *)this = &off_440348;
  operator delete(this);
}


// ===== DATA _ZTV21TakeAnimationParticle @ 0x441798 =====
// hex: 0000000000000000f9aa310029ab3100fdb52d00add72d0009b62d0000000000
// ===== DATA _ZTV21TakeAnimationParticle_ptr @ 0x483520 =====
// hex: 98174400b817440078194400281b4400d81c44005c57fa00f01d4400101e4400
