// ===== _ZN14EntityRenderer15renderWaterHoleER6EntityRK4Vec3RK4Vec2f @ 0x15cbb8 =====
void EntityRenderer::renderWaterHole()
{
  ;
}


// ===== _ZN14EntityRendererD2Ev @ 0x199eb4 =====
// Alternative name is '_ZN14EntityRendererD1Ev'
void __fastcall EntityRenderer::~EntityRenderer(EntityRenderer *this)
{
  *(_DWORD *)this = &off_42AAF0;
  MaterialPtr::~MaterialPtr((EntityRenderer *)((char *)this + 56));
  *(_DWORD *)this = &off_43E568;
  MaterialPtr::~MaterialPtr((EntityRenderer *)((char *)this + 28));
  MaterialPtr::~MaterialPtr((EntityRenderer *)((char *)this + 16));
  MaterialPtr::~MaterialPtr((EntityRenderer *)((char *)this + 4));
}


// ===== _ZN14EntityRendererD0Ev @ 0x199ef8 =====
void __fastcall EntityRenderer::~EntityRenderer(EntityRenderer *this)
{
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN14EntityRendererC2Eb @ 0x1a62dc =====
// Alternative name is '_ZN14EntityRendererC1Eb'
void __fastcall EntityRenderer::EntityRenderer(EntityRenderer *this, bool a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  EntityShaderManager::EntityShaderManager(this);
  *((_BYTE *)this + 52) = a2;
  *(_DWORD *)this = &off_42AAF0;
  sub_3AC20C(v8, "name_tag", v7);
  MaterialPtr::MaterialPtr((char *)this + 56, &RenderMaterialGroup::common, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN14EntityRenderer11bindTextureERKSsi @ 0x1a644c =====
int __fastcall EntityRenderer::bindTexture(int a1, const void **a2, int a3)
{
  return Textures::bindTexture(*(_DWORD *)(EntityRenderer::entityRenderDispatcher + 12), a2, a3, 1);
}


// ===== _ZN14EntityRenderer4initEP22EntityRenderDispatcher @ 0x1a6488 =====
void __fastcall EntityRenderer::init(int a1, int a2)
{
  EntityRenderer::entityRenderDispatcher = a2;
}


// ===== _ZN14EntityRenderer7getFontEv @ 0x1a649c =====
int __fastcall EntityRenderer::getFont(EntityRenderer *this)
{
  return EntityRenderDispatcher::getFont((EntityRenderDispatcher *)EntityRenderer::entityRenderDispatcher);
}


// ===== _ZN14EntityRenderer10_emitFlameER6Entityf @ 0x1a6520 =====
MobFlameParticle *__fastcall EntityRenderer::_emitFlame(EntityRenderer *this, Entity *a2, float a3)
{
  float v4; // s14
  float v5; // s13
  int v6; // r0
  int v7; // r6
  MobFlameParticle *result; // r0
  _BYTE v9[4]; // [sp+8h] [bp-18h] BYREF
  int v10; // [sp+Ch] [bp-14h]
  float v11[3]; // [sp+14h] [bp-Ch] BYREF

  Entity::getRandomPointInAABB((Entity *)v9, a2);
  v4 = *((float *)a2 + 20);
  v5 = *((float *)a2 + 18);
  v6 = *((_DWORD *)a2 + 14);
  v7 = *((_DWORD *)a2 + 37);
  v11[1] = 0.0;
  v10 = v7;
  v11[2] = v4 * 0.5;
  v11[0] = v5 * 0.5;
  result = (MobFlameParticle *)Level::addParticle(v6, 13, v9, v11, 0);
  if ( result )
    return (MobFlameParticle *)MobFlameParticle::setEntity(result, a2);
  return result;
}


// ===== _ZN14EntityRenderer10_emitSmokeER6Entityf @ 0x1a6574 =====
int __fastcall EntityRenderer::_emitSmoke(EntityRenderer *this, Entity *a2, float a3)
{
  float v4; // s9
  float v5; // s13
  float v6; // s11
  int v7; // r0
  int result; // r0
  _BYTE v9[4]; // [sp+8h] [bp-1Ch] BYREF
  float v10; // [sp+Ch] [bp-18h]
  float v11[4]; // [sp+14h] [bp-10h] BYREF

  Entity::getRandomPointInAABB((Entity *)v9, a2);
  v4 = *((float *)a2 + 7);
  v5 = 0.0;
  v11[1] = 0.0;
  v6 = *((float *)a2 + 18);
  v7 = *((_DWORD *)a2 + 14);
  if ( v10 < v4 )
    v5 = 1.0;
  v11[2] = *((float *)a2 + 20) * 0.5;
  v11[0] = v6 * 0.5;
  v10 = v5 + v10;
  result = Level::addParticle(v7, 3, v9, v11, 250);
  if ( result )
    *(int *)(result + 328) /= 2;
  return result;
}


// ===== _ZN14EntityRenderer10postRenderER6EntityRK4Vec3ff @ 0x1a65f4 =====
float __fastcall EntityRenderer::postRender(EntityRenderer *a1, Entity *a2, int a3, int a4, float a5)
{
  float result; // r0

  result = COERCE_FLOAT((*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 236))(a2));
  if ( result != 0.0 )
  {
    if ( eachNTicks(a2, 10) == 0.0 )
    {
      result = eachNTicks(a2, 2);
      if ( result != 0.0 )
        return COERCE_FLOAT(EntityRenderer::_emitSmoke(a1, a2, a5));
    }
    else
    {
      return COERCE_FLOAT(EntityRenderer::_emitFlame(a1, a2, a5));
    }
  }
  return result;
}


// ===== _ZN14EntityRenderer7isFancyEv @ 0x1a6654 =====
int __fastcall EntityRenderer::isFancy(EntityRenderer *this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions(*(MinecraftClient **)(EntityRenderer::entityRenderDispatcher
                                                                              + 20))
                            + 26);
}


// ===== _ZN14EntityRenderer10renderNameER6Entityf @ 0x1b2c50 =====
float __fastcall EntityRenderer::renderName(float this, Entity *a2, float a3)
{
  float v3; // r7
  float v6; // s19
  float v7; // s20
  float v8; // s18
  float v9; // s17
  float v10; // s16
  int v11; // r0
  int Font; // r10
  float v13; // s19
  float v14; // s14
  float v15; // s15
  int v16; // r1
  float v17; // r1
  int LineLength; // kr00_4
  int v19; // r0
  float v20; // [sp+Ch] [bp-20h]
  int v21; // [sp+10h] [bp-1Ch] BYREF
  MatrixStack *v22; // [sp+14h] [bp-18h] BYREF
  float *v23; // [sp+18h] [bp-14h]
  float v24; // [sp+1Ch] [bp-10h] BYREF
  float v25; // [sp+20h] [bp-Ch]
  float v26; // [sp+24h] [bp-8h]

  v3 = this;
  if ( *(Entity **)(EntityRenderer::entityRenderDispatcher + 24) != a2 )
  {
    this = COERCE_FLOAT((*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 132))(a2));
    if ( this != 0.0 )
    {
      this = COERCE_FLOAT((*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 136))(a2));
      if ( *(_DWORD *)(*(_DWORD *)LODWORD(this) - 12) )
      {
        this = COERCE_FLOAT(Entity::distanceToSqr(a2, *(Entity **)(EntityRenderer::entityRenderDispatcher + 24)));
        if ( this <= 2304.0 )
        {
          v6 = *((float *)a2 + 48);
          v7 = flt_F9C920;
          v8 = (float)(*((float *)a2 + 47) - EntityRenderDispatcher::off)
             + (float)(a3 * (float)(*((float *)a2 + 6) - *((float *)a2 + 47)));
          v9 = (float)(*((float *)a2 + 49) - flt_F9C924)
             + (float)(a3 * (float)(*((float *)a2 + 8) - *((float *)a2 + 49)));
          v10 = a3 * (float)(*((float *)a2 + 7) - v6);
          v11 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 136))(a2);
          sub_3AB8DC(&v21, v11);
          Font = EntityRenderer::getFont((EntityRenderer *)LODWORD(v3));
          MatrixStack::push((MatrixStack *)&v22, (int)&MatrixStack::World);
          v13 = v6 + *((float *)a2 + 40);
          v14 = *((float *)a2 + 37);
          v15 = *((float *)a2 + 42);
          v26 = v9;
          v24 = v8;
          v25 = (float)((float)((float)((float)(v13 + 0.7) - v7) - v14) - v15) + v10;
          Matrix::translate(v23, &v24);
          v16 = *(_DWORD *)(EntityRenderer::entityRenderDispatcher + 32);
          v24 = 0.0;
          v26 = 0.0;
          v25 = 1.0;
          Matrix::rotate(v23, COERCE_FLOAT(v16 ^ 0x80000000), &v24);
          v17 = *(float *)(EntityRenderer::entityRenderDispatcher + 28);
          v24 = 1.0;
          v25 = 0.0;
          v26 = 0.0;
          Matrix::rotate(v23, v17, &v24);
          v24 = -0.026667;
          v25 = -0.026667;
          v26 = 0.026667;
          Matrix::scale(v23, &v24);
          glColor = 0;
          dword_F9FA9C = 0;
          dword_F9FAA0 = 0;
          flt_F9FAA4 = 0.25;
          Tessellator::begin((Tessellator *)Tessellator::instance, 4);
          LineLength = Font::getLineLength(Font, &v21);
          v20 = -(float)((float)(LineLength / 2) + 1.0);
          Tessellator::vertex((Tessellator *)Tessellator::instance, v20, -1.0, 0.0);
          Tessellator::vertex((Tessellator *)Tessellator::instance, v20, 8.0, 0.0);
          Tessellator::vertex((Tessellator *)Tessellator::instance, (float)(LineLength / 2) + 1.0, 8.0, 0.0);
          Tessellator::vertex((Tessellator *)Tessellator::instance, (float)(LineLength / 2) + 1.0, -1.0, 0.0);
          Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(LODWORD(v3) + 56));
          v19 = Font::getLineLength(Font, &v21);
          Font::draw(Font, &v21, (float)v19 * -0.5, 0, &Color::WHITE);
          MatrixStack::Ref::~Ref(&v22);
          return COERCE_FLOAT(sub_3AA720(v21 - 12, &v24));
        }
      }
    }
  }
  return this;
}


// ===== DATA _ZTV14EntityRenderer @ 0x42aae8 =====
// hex: 0000000000000000b59e1900f99e190095042c007c6a3600f5651a00512c1b00
// ===== DATA _ZTV14EntityRenderer_ptr @ 0x481cc8 =====
// hex: e8aa420010ab420058b8420058ab420068a44200b8b1420020a54200ac1ffa00
// ===== DATA _ZN14EntityRenderer22entityRenderDispatcherE_ptr @ 0x481db0 =====
// hex: 4cbbf50078c6420098c6420004cbf90030a9420018c9f900795d1a0058c84200
// ===== DATA _ZN14EntityRenderer22entityRenderDispatcherE @ 0xf5bb4c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
